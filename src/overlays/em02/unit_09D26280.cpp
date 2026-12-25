/* func_09D26280_em02: unless the byte at +0x1E8 is 0x47, calls
 * func_09C8A430(p, 0x1A, func_088900C4(D_08A631A0, 1) & 1, 1.0f) when bit 0x20
 * of +0x638 is set and (u16 at D_089CC438 + 0x1C) & 3 is 0. */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C8A430(char *, s32, s32, f32);
void func_09D26280_em02(Unk089BE6B0 *p);
}

static inline s32 flag20(Unk09AC46B0 *p) {
    return (s32)((p->unk638 & 0x20) != 0);
}

void func_09D26280_em02(Unk089BE6B0 *p) {
    if (p->unk1E8 != 0x47) {
        if (flag20(p) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430((char *)p, 0x1a, func_088900C4(D_08A631A0, 1) & 0x1, 1.0f);
        }
    }
}
