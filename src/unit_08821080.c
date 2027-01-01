/* unit_08821080: 0x08821080-0x088213E4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Needs the speed setting (float constant 0.2f built with lui/ori).
 */
#include "unk_tables.h"
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_equip.h"
#include "unk_objects.h"
#include "unk_types_boot.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 r, g, b, a;
} Color;

typedef union {
    u32 w;
    Color c;
} ColorU;

extern Unk08A62C54 *D_08A62C54;
extern Unk08A631A8 *D_08A631A8;
extern u8 D_08978488[];
extern s16 *D_0897923C[];
extern u8 D_0893AC9C[];
extern Unk089391A8 D_089391A8[];
extern char D_089385D8[];

extern void *func_0885CA50(Unk08A62C54 *, Unk089CC438_4C0 *);
extern void func_08821890(Unk089CBBEC *, void *);
extern void func_08821A10(Unk089CBBEC *, Unk088CE05C *, Unk089CC438_4C0 *);
extern s32 func_088213E4(Unk089CBBEC *, Unk088CE05C *, s32);
extern void func_08821924(Unk089CBBEC *, Unk088CE05C *);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern void func_0882D6F0(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);
extern void func_0882B624(Unk089CBBEC *, u16, u16, u8, u8, u8, s32, s32);
extern void func_0882BE60(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8, s32);

void func_08821080(Unk089CBBEC *arg0, Unk088CE05C *arg1, Unk089CC438_4C0 *arg2, s16 arg3, s16 arg4) {
    UnkRec24 *e;
    s32 n;
    s32 r;
    ColorU col;
    s8 a;
    s32 b;
    s16 v;
    s16 x;
    s32 x0;
    s16 w;
    s16 *t;
    u8 *c;
    s16 *p;
    u16 y;
    s32 i;
    s16 j;
    u8 cg;
    u8 cb;
    u16 yy;

    if (arg2->unk1 == 5) {
        e = func_0885CA50(D_08A62C54, arg2);
        n = e->unk9;
        func_08821890((Unk089CBBEC *)arg0, arg1);
        func_08821A10(arg0, arg1, arg2);
        r = func_088213E4(arg0, arg1, n);
        func_08821924(arg0, arg1);
        if (r == n) {
            col.w = 0xFF968A63;
        } else {
            if (n < r) {
                col.w = 0xFF57FFFF;
                a = 4;
                b = 1;
            } else {
                col.w = 0xFFFF435D;
                a = 2;
                b = -1;
            }
            func_088915B0(D_08A631A8, arg3 + 100, arg4 + 1, a, D_089385D8, b);
        }
        c = D_0893AC9C;
        p = D_0897923C[D_08978488[*(u16 *)e]];
        p += e->unk8 * 7;
        x0 = arg3;
        x = x0 + 4;
        i = 7;
        y = (s16)(arg4 + 5);
        j = 0;
        for (; i > 0; i--) {
            v = *p * 0.2f;
            if (j < v) {
                func_0882D6F0(arg0, x + j, y, v - j, 6, c[2], c[1], c[0]);
                j = v;
            }
            p++;
            c += 4;
        }
        if (r < 6) {
            w = (r * 50 + 150) * 0.2f;
            func_0882D6F0(arg0, x + w, y, 90 - w, 6, 0, 0, 0);
        }
        yy = arg4;
        t = (s16 *)&D_089391A8[185];
        cg = col.c.g;
        cb = col.c.b;
        func_0882B624((Unk089CBBEC *)arg0, arg3, yy, cb, cg, col.c.r, 0xB7, 0);
        func_0882BE60(arg0, x0 + D_089391A8[183].unk4, yy, 98 - t[2] - D_089391A8[183].unk4, 16, cb, cg, col.c.r, 0xB8);
        func_0882B624((Unk089CBBEC *)arg0, x0 + 98 - t[2], yy, cb, cg, col.c.r, 0xB9, 0);
    }
}
