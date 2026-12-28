#include "unk_types_boot.h"
/* unit_088AFB48: 0x088AFB48-0x088AFBC0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AFAD0 and unit_088AFBC0.
 *
 * Returns 0 when a slot at D_09A1FDE0 + 0xB8 that func_088B0514 refuses
 * against the key arg0 has its +0xC7 flag clear, 1 otherwise.
 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern Unk09A1FDE0 D_09A1FDE0;

extern s32 func_088B0514(Unk09A2887C *, char *);

s32 func_088AFB48(char *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (!func_088B0514(&D_09A1FDE0.unkB8[i], arg0)) {
            if (D_09A1FDE0.unkB8[i].unkC7 == 0) {
                return 0;
            }
        }
    }
    return 1;
}
