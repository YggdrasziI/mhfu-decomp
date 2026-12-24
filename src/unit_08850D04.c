/* unit_08850D04: 0x08850D04-0x08850E58 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 unk0;
    u8 pad1[0x27];
} Entry;

extern Entry D_08963258[];
extern Entry D_08967678[];
extern Entry D_0896F850[];
extern Entry D_0896B818[];
extern Entry D_08973838[];

void func_08850D04(Unk089CC438 *arg0) {
    Unk089CC438_4A0 *p = &arg0->unk4A0;
    u8 mask = 0;
    u8 m;

    if (arg0->unk4A0.unk13 == 0) {
        mask |= 1;
    } else {
        mask |= 2;
    }
    if (p->unk20[0].unk1 == 6) {
        mask |= 8;
    } else {
        mask |= 4;
    }
    m = mask;
    if ((m & D_08963258[p->unk20[2].unk2].unk0) != m) {
        p->unk4020[2] = 0xFFFF;
    }
    if ((m & D_08967678[p->unk20[3].unk2].unk0) != m) {
        p->unk4020[3] = 0xFFFF;
    }
    if ((m & D_0896F850[p->unk20[5].unk2].unk0) != m) {
        p->unk4020[5] = 0xFFFF;
    }
    if ((m & D_0896B818[p->unk20[4].unk2].unk0) != m) {
        p->unk4020[4] = 0xFFFF;
    }
    if ((m & D_08973838[p->unk20[1].unk2].unk0) != m) {
        p->unk4020[1] = 0xFFFF;
    }
}
