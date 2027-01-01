/* unit_088471D8: 0x088471D8-0x08847418 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_equip.h"
#include "unk_types_boot.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} Rect;

extern Unk089391A8 D_089391A8[];
extern char D_0893AA5C[];
extern Unk0899D198 D_0899D198[];
extern Unk089CC438 *D_089CC438;

extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882AF70(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_0882BE60(Unk089CBBEC *, u16, u16, u16, u16, s32, s32, s32, s32);
extern Unk089CC438_390 *func_08856884(Unk089CC438 *, s32);

void func_088471D8(Unk089CBBEC *arg0, u16 x, u16 y, u16 w, u16 h, u8 idx) {
    Rect *l = (Rect *)&D_089391A8[38];
    Rect *r = (Rect *)&D_089391A8[40];
    s32 color;

    if (idx == 0xFF) {
        color = 0xFF808080;
    } else {
        color = *(u32 *) &D_0893AA5C[D_0899D198[func_08856884(D_089CC438, idx)->unk0].unk6 * 4];
    }
    func_0882AF70(arg0, x + l->unk4, y, w - l->unk4 - r->unk4, h, 0x27);
    func_0882AF70(arg0, x + w - r->unk4, y, r->unk4, h, 0x28);
    if (arg0->unk530->unk1E8 != 10) {
        func_0882BE60(arg0, x, y, l->unk4, h, ((u8 *) &color)[0], ((u8 *) &color)[1], ((u8 *) &color)[2], 0x26);
    } else {
        func_0882AF70(arg0, x, y, l->unk4, h, 0x25);
        if (idx != 0xFF && func_08856884(D_089CC438, idx)->unk0 != 0x80) {
            func_0882BE60(arg0, x + 1, y, 0x10, h, ((u8 *) &color)[0], ((u8 *) &color)[1], ((u8 *) &color)[2], 0x19C);
            if (idx == arg0->unk530->unk5F6) {
                func_0882A9DC(arg0, x + 3, y, 0x17F);
                func_0882A9DC(arg0, x + 0xC, y, 0x180);
            }
        }
    }
}
