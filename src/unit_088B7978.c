/* unit_088B7978: 0x088B7978-0x088B7A10 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B7958 and unit_088B7A10.
 *
 * While hosting, clears the 0xC-byte peer record at D_09A2851C + 0xC6C
 * whose address is arg0.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk09A2851C D_09A2851C;

extern void memset(void *, s32, s32);
extern s32 func_088B0514(void *, void *);

void func_088B7978(Unk088AEF64_0 *arg0) {
    s32 i;

    if (D_09A2851C.unk35A != 0) {
        for (i = 0; i < 4; i++) {
            if (func_088B0514(&D_09A2851C.unkC6C[i], arg0) == 0) {
                memset(&D_09A2851C.unkC6C[i], 0, 0xC);
                return;
            }
        }
    }
}
