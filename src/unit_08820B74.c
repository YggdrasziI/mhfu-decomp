/* unit_08820B74: 0x08820B74-0x08820DBC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_equip.h"
#include "unk_tables.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk08A62C54 *D_08A62C54;

extern UnkRec28 *func_0885CA50(Unk08A62C54 *, Unk089CC438_4C0 *);
extern void func_08821890(Unk089CBBEC *, void *);
extern void func_08821A10(Unk089CBBEC *, void *, Unk089CC438_4C0 *);
extern u8 func_088D6AC8(UnkObj_A *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_08821924(Unk089CBBEC *, void *);

u16 func_08820B74(Unk089CBBEC *arg0, Unk089CC438_4C0 *arg1, u8 *arg2, u8 *arg3) {
    Unk088CE05C *s1 = arg0->unk530;
    u16 r = 0;
    UnkRec28 *e = func_0885CA50(D_08A62C54, arg1);
    u8 v;

    func_08821890((Unk089CBBEC *)arg0, s1);
    func_08821A10(arg0, s1, arg1);
    *arg2 = e->unk13 + 3;
    v = func_088D6AC8((UnkObj_A *)s1, 0x14);
    if (v != 0) {
        switch (v) {
        case 0x2F: *arg2 += 1; break;
        case 0x30: *arg2 += 2; break;
        case 0x31: *arg2 += 3; break;
        case 0x32: *arg2 -= 1; break;
        case 0x33: *arg2 -= 2; break;
        case 0x34: *arg2 -= 3; break;
        }
        if (*arg2 > 9) {
            *arg2 = 9;
        }
        r |= 1;
    }
    if (func_088D6A1C((UnkObj_A *)s1, 0xD9) == 1) {
        *arg3 = 1;
        r |= 4;
    } else {
        *arg3 = e->unkB;
        if (arg1->unk4 & 0x10) {
            *arg3 += 1;
        }
        if (func_088D6A1C((UnkObj_A *)s1, 0x36) == 1) {
            *arg3 += 4;
            if (*arg3 > 6) {
                *arg3 = 6;
            }
            r |= 2;
        } else if (func_088D6A1C((UnkObj_A *)s1, 0x35) == 1) {
            *arg3 += 2;
            if (*arg3 > 6) {
                *arg3 = 6;
            }
            r |= 2;
        }
    }
    func_08821924(arg0, s1);
    return r;
}
