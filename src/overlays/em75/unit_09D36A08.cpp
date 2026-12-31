/* unit_09D36A08: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D36A08_em75.
 * Same code as func_09D2A508_em01 (src/overlays/em01/unit_09D2A508.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* func_09D36A08_em75 (em01.ovl, ULES01213) */

typedef int s32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808_game_sub[];

extern void func_09D33EA0_em75(Unk089BB69C *self);
extern void func_09D340F8_em75(Unk089BB69C *self);
extern void func_09D34390_em75(Unk089BB69C *self);
extern void func_09D34528_em75(Unk089BB69C *self);
extern void func_09D34F08_em75(Unk089BB69C *self);
extern void func_09D35140_em75(Unk089BB69C *self);
extern void func_09D351E0_em75(Unk089BB69C *self);
extern void func_09D352F0_em75(Unk089BB69C *self);
void func_09D36A08_em75(Unk089BB69C *self);
}

void func_09D36A08_em75(Unk089BB69C *self) {
    self->unk460 = self->unk298;
    self->unk461 = self->unk299;
    if (self->unk298 == 2 && self->unk299 == 13) {
        u8 idx = D_089CC438->unk6AF10;
        u16 k = D_09CE4808_game_sub[idx];
        k = (k != 0xFFFF) ? k : idx;
        switch (k) {
        case 14:
        case 15:
            self->unk4B4 = 5;
            self->unk35E = 5;
            break;
        }
    }
    switch (self->unk298) {
    case 0:
        func_09D33EA0_em75(self);
        break;
    case 1:
        func_09D340F8_em75(self);
        break;
    case 2:
        func_09D34390_em75(self);
        break;
    case 3:
        func_09D34528_em75(self);
        break;
    case 4:
        func_09D34F08_em75(self);
        break;
    case 5:
        func_09D35140_em75(self);
        break;
    case 6:
        func_09D351E0_em75(self);
        break;
    case 7:
        func_09D352F0_em75(self);
        break;
    }
}
