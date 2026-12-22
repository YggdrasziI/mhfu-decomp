/* unit_0890BD68: 0x0890BD68-0x0890BE00 (ULES01213)
 *
 * Reorders the 256-colour table of a TIM2 file.
 * Bounds (hypothesis): 1 function between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3_o2"]).
 */

#include "unk_image.h"

/* Swaps the second and third quarters of each 32 colours (16 or 32 bits a colour). */
void func_0890BD68(u32 *p, int format, int n) {
    int i;
    if (n != 256) return;
    switch (format) {
    case 1:
        for (i = 0; i < 8; i++) {
            u32 *q = p;
            int j;
            for (j = 3; j >= 0; j--) {
                u32 t = q[4];
                u32 u = q[8];
                q[8] = t;
                q[4] = u;
                q++;
            }
            p += 16;
        }
        break;
    case 3:
        for (i = 0; i < 8; i++) {
            u32 *q = p;
            int j;
            for (j = 7; j >= 0; j--) {
                u32 t = q[8];
                u32 u = q[16];
                q[16] = t;
                q[8] = u;
                q++;
            }
            p += 32;
        }
        break;
    }
}
