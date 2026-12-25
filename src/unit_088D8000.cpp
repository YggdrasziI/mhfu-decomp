/* unit_088D8000: 0x088D8000-0x088D81E4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088D7D6C and unit_088D81E4.
 *
 * For the object whose id is the global one, in state 6 (+0x4E9) with a
 * selected pair (+0x686): refreshes the level (+0x55C), the count (+0x646)
 * and the capacity (+0x67D) from the tables, clears +0x67C and, for kind
 * 10 (+0x1E8), picks the level through func_088D81E4 / func_088D81F0.
 *
 * C++: bool conversion, an inline test of the object id against the global
 * one.
 */
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Pair {
    u16 unk0;
    s16 unk2;
} Pair;

typedef struct Info {
    s16 unk0;
    char pad2[0x16];
} Info;

typedef struct Rec {
    u8 unk0;
    char pad1[0x1B];
} Rec;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Rec D_08960BAC[];
extern u8 D_089786F8[][0x20];
extern Info D_0899D1A0[];

extern Pair *func_08856884(Unk089CC438 *, s32);
extern char *func_0885C580(Unk08A62C50 *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_088D81E4(UnkObj_A *);
extern void func_088D81F0(UnkObj_A *);

static inline bool is_own(Unk09A652A0 *obj) {
    return obj->unk1E6 == D_089CC438->unk28;
}

void func_088D8000(Unk09A652A0 *arg0) {
    u16 id;

    if (is_own(arg0) == 0) {
        return;
    }
    if (arg0->unk4E9 != 6) {
        return;
    }
    if (arg0->unk686 == 0xFF) {
        return;
    }
    arg0->unk55C = *(s16 *)(func_0885C580(D_08A62C50, arg0->unk686) + 8);
    if (*(u8 *)(func_0885C580(D_08A62C50, arg0->unk686) + 3) == 0xFF) {
        arg0->unk646 = 0xFF;
    } else {
        arg0->unk646 = func_08856884(D_089CC438, arg0->unk686)->unk2;
    }
    arg0->unk67D = D_089786F8[D_08960BAC[arg0->unk4EA].unk0][arg0->unk55C];
    if (func_088D6A1C((UnkObj_A *)arg0, 0xAA) == 1) {
        arg0->unk67D += 1;
    }
    arg0->unk67C = 0;
    if (arg0->unk1E8 == 0xA) {
        if (func_088D6A1C((UnkObj_A *)arg0, 0xD9) == 1) {
            id = D_089CC438->unk6AEA6[arg0->unk686].unk0;
            if (id == 0x80 || id == 0) {
                func_088D81F0((UnkObj_A *)arg0);
            } else {
                func_088D81E4((UnkObj_A *)arg0);
                arg0->unk55C = D_0899D1A0[D_089CC438->unk6AEA6[arg0->unk5F6].unk0].unk0;
            }
        } else {
            func_088D81F0((UnkObj_A *)arg0);
        }
    }
}

}
