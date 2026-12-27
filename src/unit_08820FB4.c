/* unit_08820FB4: 0x08820FB4-0x08821080 (ULES01213) */
#include "unk_equip.h"
#include "unk_empty.h"
#include "unk_ui.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef union {
    u32 w;
    u8 c[4];
} Rgb;

extern Unk08A62C54 *D_08A62C54;

extern s32 func_0885C83C(Unk08A62C54 *, u8, u16);
extern u32 func_08830354(Unk089CBBEC *, u8, u8, s32);
extern s32 func_0883029C(Unk089CBBEC *, Unk089CC438_4C0 *, s32);
extern void func_0882B624(Unk089CBBEC *, u16, u16, u8, u8, u8, s32, s32);

void func_08820FB4(Unk089CBBEC *p, Unk089CC438_4C0 *item, s32 x, s32 y, s32 flags) {
    Rgb c;
    u8 r;

    r = func_0885C83C(D_08A62C54, item->unk1, item->unk2);
    if (!((u8)flags & 8)) {
        c.w = func_08830354(p, r, 0xFF, 0);
    } else {
        c.w = 0xFF808080;
    }
    func_0882B624((Unk089CBBEC *)p, x, y, c.c[2], c.c[1], c.c[0], func_0883029C(p, item, 0), 0);
}
