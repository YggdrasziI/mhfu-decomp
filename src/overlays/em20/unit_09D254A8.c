#include "unk_empty.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62C50 *D_08A62C50;
extern Unk089CBBEC *D_089CBBEC;
extern u16 D_09D32600_em20[];

extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void *func_08856884(Unk089CC438 *, s32);
extern char *func_0885C580(Unk08A62C50 *, s32);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);

void func_09D254A8_em20(Unk09AC46B0 *o, char *p) {
    s32 buf[24];
    s32 i;
    s32 n;
    s32 j;
    s16 id;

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
    for (i = 0; i < 24; i++) {
        if (*(u16 *)func_08856884(D_089CC438, i) != 0) {
            for (j = 0; j < 9; j++) {
                if (D_09D32600_em20[j] == *(u16 *)func_08856884(D_089CC438, i)) {
                    buf[n++] = i;
                }
            }
        }
    }
    if (n == 0) {
        for (i = 0; i < 24; i++) {
            if (*(u16 *)func_08856884(D_089CC438, i) != 0) {
                if (*(u8 *)func_0885C580(D_08A62C50, i) == 0 &&
                    *(u8 *)(func_0885C580(D_08A62C50, i) + 2) < 4) {
                    buf[n++] = i;
                }
            }
        }
        if (n == 0) {
            return;
        }
    }
    id = *(s16 *)func_08856884(D_089CC438, buf[o->unk322 % n]);
    func_088D72A4((UnkObj_A *)p, id, -1, 0);
    if (*(u16 *)(p + 0x1E6) == D_089CC438->unk28) {
        func_08830728(D_089CBBEC, 1, 6, id);
    }
}
