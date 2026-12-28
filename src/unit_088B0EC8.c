/* unit_088B0EC8: 0x088B0EC8-0x088B0EFC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B0E2C and unit_088B0EFC.
 *
 * Copies the 0xC8-byte record D_09A28AD0 to arg0. Returns 0.
 */
#include "unk_types_boot.h"

typedef int s32;

typedef struct {
    s32 unk0;
    char unk4[0xC4];
} Rec;

extern Unk09A2851C D_09A2851C;

s32 func_088B0EC8(Rec *arg0) {
    *arg0 = *(Rec *)&D_09A2851C.unk5B4;
    return 0;
}
