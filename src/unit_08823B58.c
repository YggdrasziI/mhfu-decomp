/* unit_08823B58: 0x08823B58-0x08823C84 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern void func_0885A934(Unk089CBBEC_E28 *, u8, s16, s16, u8);
extern void func_0885A95C(Unk089CBBEC_E28 *, char *, u8, s32);

void func_08823B58(Unk089CBBEC *arg0) {
    s32 i;
    char *p;
    Unk089CBBEC_E28 *e;
    u8 kind;

    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) != 0 ||
        D_089CC438->unk422 != 1) {
        i = 0;
        p = (char *)arg0;
        do {
            if ((((*(u8 *)(p + 0xE28) != 0)) ^ 1) == 0) {
                return;
            }
            i++;
            p += 0x24;
        } while (i < 0x14);
        if (arg0->unk10F8 > 0) {
            e = &arg0->unkE28[arg0->unk10F9];
            kind = e->unk1A;
            if (kind == 0xFF) {
                func_0885A95C(e, e->unk20, e->unk1B, 0);
            } else if (kind == 0xFE) {
                func_0885A95C(e, e->unk20, e->unk1B, 1);
            } else {
                func_0885A934(e, kind, e->unk1C, e->unk1E, e->unk1B);
            }
            if (++arg0->unk10F9 >= 0x14) {
                arg0->unk10F9 = 0;
            }
            arg0->unk10FA = 0x3C;
            arg0->unk10F8 -= 1;
        }
    }
}
