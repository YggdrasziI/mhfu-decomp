/* unit_09D36A08: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D36A08_em75.
 * Same code as func_09D2A508_em01 (src/overlays/em01/unit_09D2A508.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09D36A08_em75 (em01.ovl, ULES01213) */

typedef int s32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808[];

extern void func_09D33EA0_em75(UnkObj_A *self);
extern void func_09D340F8_em75(char *self);
extern void func_09D34390_em75(char *self);
extern void func_09D34528_em75(char *self);
extern void func_09D34F08_em75(char *self);
extern void func_09D35140_em75(char *self);
extern void func_09D351E0_em75(char *self);
extern void func_09D352F0_em75(char *self);

void func_09D36A08_em75(char *self) {
    *(u8 *)(self + 0x460) = *(u8 *)(self + 0x298);
    *(u8 *)(self + 0x461) = *(u8 *)(self + 0x299);
    if (*(u8 *)(self + 0x298) == 2 && *(u8 *)(self + 0x299) == 13) {
        u8 idx = D_089CC438->unk6AF10;
        u16 k = D_09CE4808[idx];
        k = (k != 0xFFFF) ? k : idx;
        switch (k) {
        case 14:
        case 15:
            *(u8 *)(self + 0x4B4) = 5;
            *(s16 *)(self + 0x35E) = 5;
            break;
        }
    }
    switch (*(u8 *)(self + 0x298)) {
    case 0:
        func_09D33EA0_em75((UnkObj_A *)self);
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
