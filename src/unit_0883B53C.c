/* unit_0883B53C: 0x0883B53C-0x0883B870 (ULES01213) */
#include "unk_text.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09A0B544 *D_09A0B544;
extern Unk0893AF74 D_0893AF74[];
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;

extern s32 func_0889DFAC(Unk09A0B544 *, s32);
extern u8 func_0889E1BC(Unk09A0B544 *, s32);
extern void func_0882B624(Unk089CBBEC *, u16, u16, u8, u8, u8, s32, s32);
extern char *func_0889D7E8(Unk09A0B544 *, Unk09A0B544_57C *);
extern char *func_0889D848(Unk09A0B544 *, Unk09A0B544_57C *);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_088912BC(Unk08A631A8 *, s16, s16, u8 *);

void func_0883B53C(Unk089CBBEC *p, s16 x, s16 y, s32 idx, s32 mode) {
    s16 tx;
    s16 ty;
    s32 col;
    Unk0893AF74 *c;

    tx = x + 0x48;
    ty = y - 1;
    col = 0;
    if (mode == 0) {
        if (D_09A0B544->unk57C[(u8)idx].unk8.unkB7 == 5) {
            col = 10;
        } else if ((u8)func_0889DFAC(D_09A0B544, idx) == 1) {
            col = 6;
        }
        switch (D_09A0B544->unk57C[(u8)idx].unk8.unkB7) {
        case 3:
            c = &D_0893AF74[func_0889E1BC(D_09A0B544, idx)];
            if ((s32)(D_09A0B544->unk57C[(u8)idx].unk8.unkB6 != 0) == 1) {
                func_0882B624(p, tx, ty, c->unk0[0], c->unk0[1], c->unk0[2], 0x8C, 0);
            } else {
                func_0882B624(p, tx + 7, ty, c->unk0[0], c->unk0[1], c->unk0[2], 0x8B, 0);
            }
            break;
        case 4:
            c = &D_0893AF74[func_0889E1BC(D_09A0B544, idx)];
            if ((s32)(D_09A0B544->unk57C[(u8)idx].unk8.unkB6 != 0) == 1) {
                func_0882B624(p, tx, ty, c->unk0[0], c->unk0[1], c->unk0[2], 0x8C, 0);
            } else if (D_08A631A0->unkF7A554 & 0x10) {
                func_0882B624(p, tx + 7, ty, c->unk0[0], c->unk0[1], c->unk0[2], 0x8B, 0);
            }
            break;
        }
    } else {
        if (func_0889D7E8(D_09A0B544, &D_09A0B544->unk57C[(u8)idx]) != 0) {
            func_0882A9DC(p, tx, ty, 0x1B);
        } else if (func_0889D848(D_09A0B544, &D_09A0B544->unk57C[(u8)idx]) != 0) {
            func_0882A9DC(p, tx, ty, 0x1EE);
        } else {
            col = 10;
        }
    }
    func_08890DE8(D_08A631A8, 0x10, 0xE);
    func_08890E38(D_08A631A8, col);
    func_088912BC(D_08A631A8, x, y, (u8 *)&D_09A0B544->unk57C[(u8)idx].unk8);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
}
