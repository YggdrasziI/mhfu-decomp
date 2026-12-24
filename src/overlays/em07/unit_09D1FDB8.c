#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C7C;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(char *, s32, f32);
extern void func_08869564(s32);
extern void func_09D21440_em07(char *);
extern void func_09D1EC00_em07(UnkObj_A *);

void func_09D1FDB8_em07(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        p[0x280] = 1;
        func_09AC5228((UnkObj_A *)p, 0xA, 0, 0);
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 210.0f)) {
            func_09D21440_em07(p);
            if (*(u8 *)(p + 0x6DB) != 0 && *(s8 *)(q + 1) < 10) {
                (*(s8 *)(q + 1))++;
                if (*(s8 *)(q + 1) >= 10) {
                    func_08869564(D_08A62C7C);
                }
                D_089CC438->unk38F = *(s8 *)(q + 1);
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EC00_em07((UnkObj_A *)p);
        }
        break;
    }
}
