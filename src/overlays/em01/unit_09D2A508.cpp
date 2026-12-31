/* unit_09D2A508: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A508_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* func_09D2A508_em01 (em01.ovl, ULES01213) */

typedef int s32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808_game_sub[];

extern void func_09D28F58_em01(Unk089BBE7C *self);
extern void func_09D291C0_em01(Unk089BBE7C *self);
extern void func_09D29288_em01(Unk089BBE7C *self);
extern void func_09D29470_em01(Unk089BBE7C *self);
extern void func_09D29728_em01(Unk089BBE7C *self);
extern void func_09D298F0_em01(Unk089BBE7C *self);
extern void func_09D29978_em01(Unk089BBE7C *self);
extern void func_09D29A10_em01(Unk089BBE7C *self);
void func_09D2A508_em01(Unk089BBE7C *self);
}

void func_09D2A508_em01(Unk089BBE7C *self) {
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
        func_09D28F58_em01(self);
        break;
    case 1:
        func_09D291C0_em01(self);
        break;
    case 2:
        func_09D29288_em01(self);
        break;
    case 3:
        func_09D29470_em01(self);
        break;
    case 4:
        func_09D29728_em01(self);
        break;
    case 5:
        func_09D298F0_em01(self);
        break;
    case 6:
        func_09D29978_em01(self);
        break;
    case 7:
        func_09D29A10_em01(self);
        break;
    }
}
