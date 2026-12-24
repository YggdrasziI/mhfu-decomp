/* unit_08847B74: 0x08847B74-0x08847CB0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_08847B74 (ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A1DAEC *D_09A1DAEC;

void func_0884860C(Unk089CBBEC *arg0, char *arg1);
void func_088AB6D0(Unk09A1DAEC *, s32, void *);
s32 func_088D72A4(UnkObj_A *, u16, s16, u8);
void func_0884853C(Unk089CBBEC *, s32, s32);

void func_08847B74(Unk089CBBEC *arg0, char *arg1) {
    Unk089CC438 *g = D_089CC438;
    u8 buf[12];
    s32 idx;

    arg1[0x55E] = 0x1E;
    func_0884860C(arg0, arg1);
    if ((bool)(D_08A631A0->unkF7A57C & 1) != 0) {
        *(s16 *)(arg1 + 0x5EC) = 0x708;
        *(u32 *)(arg1 + 0x614) |= 0x10000;
        buf[1] = *(u8 *)(arg1 + 0x55D);
        func_088AB6D0(D_09A1DAEC, 1, buf);
        *(u8 *)(arg1 + 0x5EE) = D_089CC438->unk420;
    } else {
        *(s16 *)(arg1 + 0x5EC) = 0;
        *(u32 *)(arg1 + 0x614) &= ~0x10000;
        func_088D72A4((UnkObj_A *)arg1, g->unk390[*(u8 *)(arg1 + 0x55D)].unk0,
                      g->unk390[*(u8 *)(arg1 + 0x55D)].unk2, 0);
        idx = *(u8 *)(arg1 + 0x55D);
        g->unk410[(u32)(u8)idx >> 5] |= 1 << (idx % 32);
        func_0884853C(arg0, g->unk390[*(u8 *)(arg1 + 0x55D)].unk0, *(u8 *)(arg1 + 0x55D));
    }
}
}
