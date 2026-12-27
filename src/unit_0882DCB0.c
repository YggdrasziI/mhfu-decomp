/* unit_0882DCB0: 0x0882DCB0-0x0882E0D0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Nine-piece frame drawn from the sprites idx..idx+8 of
 * D_089391A8; opaque (a == 0xFF) or tinted with alpha a.
 */
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089391A8 D_089391A8[];

extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882AC18(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_0882B94C(Unk089CBBEC *, u16, u16, u8, u8, u8, u8, s32);
extern void func_0882AD70(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8, u8, s32);

void func_0882DCB0(Unk089CBBEC *p, u16 x, u16 y, u16 w, u16 h, u8 a, s32 idx) {
    Unk089391A8 *s = &D_089391A8[idx];
    s32 x1;
    s32 xw;
    s32 y2;

    if (a == 0xFF) {
        x1 = x + s->unk4;
        func_0882A9DC(p, x, y, idx);
        func_0882AC18(p, x1, y, w - s->unk4 * 2, s->unk6, idx + 1);
        xw = x + w;
        func_0882A9DC(p, xw - s->unk4, y, idx + 2);
        func_0882AC18(p, x, y + s->unk6, s->unk4, h - s->unk6 * 2, idx + 3);
        func_0882AC18(p, xw - s->unk4, y + s->unk6, s->unk4, h - s->unk6 * 2, idx + 4);
        func_0882AC18(p, x1, y + s->unk6, w - s->unk4 * 2, h - s->unk6 * 2, idx + 8);
        y2 = y + h - s->unk6;
        func_0882A9DC(p, x, y2, idx + 5);
        func_0882AC18(p, x1, y2, w - s->unk4 * 2, s->unk6, idx + 6);
        func_0882A9DC(p, xw - s->unk4, y2, idx + 7);
    } else {
        x1 = x + s->unk4;
        func_0882B94C(p, x, y, 0xFF, 0xFF, 0xFF, a, idx);
        func_0882AD70(p, x1, y, w - s->unk4 * 2, s->unk6, 0xFF, 0xFF, 0xFF, a, idx + 1);
        xw = x + w;
        func_0882B94C(p, xw - s->unk4, y, 0xFF, 0xFF, 0xFF, a, idx + 2);
        func_0882AD70(p, x, y + s->unk6, s->unk4, h - s->unk6 * 2, 0xFF, 0xFF, 0xFF, a, idx + 3);
        func_0882AD70(p, xw - s->unk4, y + s->unk6, s->unk4, h - s->unk6 * 2, 0xFF, 0xFF, 0xFF, a, idx + 4);
        func_0882AD70(p, x1, y + s->unk6, w - s->unk4 * 2, h - s->unk6 * 2, 0xFF, 0xFF, 0xFF, a, idx + 8);
        y2 = y + h - s->unk6;
        func_0882B94C(p, x, y2, 0xFF, 0xFF, 0xFF, a, idx + 5);
        func_0882AD70(p, x1, y2, w - s->unk4 * 2, s->unk6, 0xFF, 0xFF, 0xFF, a, idx + 6);
        func_0882B94C(p, xw - s->unk4, y2, 0xFF, 0xFF, 0xFF, a, idx + 7);
    }
}
