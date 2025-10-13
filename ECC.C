#include <stdio.h>
#include <gmp.h>
#include <time.h>

int main() {
    mpz_t x1, y1, gx, gy, xp, yp, a, p, n, d;
    mpz_t x2, y2, tx, ty, l, x3, y3;
    mpz_inits(x1, y1, gx, gy, xp, yp, a, p, n, d, x2, y2, tx, ty, l, x3, y3, NULL);

    // NIST P-256 parameters
    mpz_set_str(p, "ffffffff00000001000000000000000000000000ffffffffffffffffffffffff", 16);
    mpz_set_str(a, "ffffffff00000001000000000000000000000000fffffffffffffffffffffffc", 16);
    mpz_set_str(gx, "6b17d1f2e12c4247f8bce6e563a440f277037d812deb33a0f4a13945d898c296", 16);
    mpz_set_str(gy, "4fe342e2fe1a7f9b8ee7eb4a7c0f9e162bce33576b315ececbb6406837bf51f5", 16);
    mpz_set_str(n, "ffffffff00000000ffffffffffffffffbce6faada7179e84f3b9cac2fc632551", 16);

    // Initialize RNG and private key d
    gmp_randstate_t state;
    gmp_randinit_mt(state);
    gmp_randseed_ui(state, time(NULL));

    do {
        mpz_urandomm(d, state, n);
    } while (mpz_cmp_ui(d, 0) == 0);

    // Q = G
    mpz_set(xp, gx);
    mpz_set(yp, gy);

    int bits = mpz_sizeinbase(d, 2);

    // Double-and-add method (without infinity)
    for (int i = bits - 2; i >= 0; i--) {
        // ----- POINT DOUBLING -----
        mpz_pow_ui(tx, xp, 2);
        mpz_mul_ui(tx, tx, 3);
        mpz_add(tx, tx, a);
        mpz_mul_ui(ty, yp, 2);
        mpz_invert(ty, ty, p);
        mpz_mul(l, tx, ty);
        mpz_mod(l, l, p);

        mpz_pow_ui(tx, l, 2);
        mpz_mul_ui(ty, xp, 2);
        mpz_sub(x3, tx, ty);
        mpz_mod(x3, x3, p);

        mpz_sub(ty, xp, x3);
        mpz_mul(ty, l, ty);
        mpz_sub(y3, ty, yp);
        mpz_mod(y3, y3, p);

        mpz_set(xp, x3);
        mpz_set(yp, y3);

        // ----- POINT ADDITION -----
        if (mpz_tstbit(d, i)) {
            mpz_set(x1, gx);
            mpz_set(y1, gy);
            mpz_set(x2, xp);
            mpz_set(y2, yp);

            mpz_sub(ty, y2, y1);
            mpz_mod(ty, ty, p);
            mpz_sub(tx, x2, x1);
            mpz_mod(tx, tx, p);
            mpz_invert(tx, tx, p);
            mpz_mul(l, ty, tx);
            mpz_mod(l, l, p);

            mpz_pow_ui(tx, l, 2);
            mpz_sub(x3, tx, x1);
            mpz_sub(x3, x3, x2);
            mpz_mod(x3, x3, p);

            mpz_sub(ty, x1, x3);
            mpz_mul(ty, l, ty);
            mpz_sub(y3, ty, y1);
            mpz_mod(y3, y3, p);

            mpz_set(xp, x3);
            mpz_set(yp, y3);
        }
    }

    // Output keys
    gmp_printf("\nPrivate Key (d): %Zd\n", d);
    gmp_printf("Public Key (x, y):\n(%Zd,\n%Zd)\n", xp, yp);

    mpz_clears(x1, y1, gx, gy, xp, yp, a, p, n, d, x2, y2, tx, ty, l, x3, y3, NULL);
    gmp_randclear(state);
    return 0;
}
