/* unit_09D1E090: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E090_em59.
 */
#include "unk_empty.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09D1E090_em59: for the local player only, picks one of the 24 item slots
 * that can be taken (slots accepted by func_09A6EE40 first, then the others),
 * removes one item of it and shows the message. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62C50 *D_08A62C50;
extern Unk089CBBEC *D_089CBBEC;

extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern char *func_08856884(Unk089CC438 *, s32);
extern char *func_0885C580(Unk08A62C50 *, s32);
extern s32 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern u8 func_09A6EE40(char *, u16);

void func_09D1E090_em59(char *o, char *p) {
    s32 first[24];
    s32 other[24];
    s32 i;
    s32 n;
    s32 m;
    s16 id;
    s16 delta;

    if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 0) {
        return;
    }
    if (func_0886A30C(D_08A62C7C, 1) != 0) {
        return;
    }
    if ((u8)func_088D6A1C((UnkObj_A *)p, 0x5C) == 1 || (u8)func_088D6A1C((UnkObj_A *)p, 0xD6) == 1) {
        return;
    }
    n = 0;
    m = 0;
    for (i = 0; i < 24; i++) {
        if (*(u16 *)func_08856884(D_089CC438, i) != 0) {
            if (*(u8 *)func_0885C580(D_08A62C50, i) == 0 &&
                *(u8 *)(func_0885C580(D_08A62C50, i) + 2) < 4) {
                if (func_09A6EE40(p, *(u16 *)func_08856884(D_089CC438, i)) == 1) {
                    first[n++] = i;
                } else {
                    other[m++] = i;
                }
            }
        }
    }
    if (n > 0) {
        id = *(s16 *)func_08856884(D_089CC438, first[*(u16 *)(o + 0x322) % n]);
        delta = -1;
    } else if (m > 0) {
        id = *(s16 *)func_08856884(D_089CC438, other[*(u16 *)(o + 0x322) % m]);
        delta = -1;
    } else {
        return;
    }
    func_088D72A4((UnkObj_A *)p, id, delta, 0);
    if (*(u16 *)(p + 0x1E6) == D_089CC438->unk28) {
        func_08830728(D_089CBBEC, 1, 6, id);
    }
}
