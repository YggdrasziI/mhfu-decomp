/* unit_09AFB9D0: 0x09AFB9D0-0x09AFBB80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFB9D0_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef short s16;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern s32 D_09A4F0C4;
extern char *D_08A631A0;
extern char *func_088DCEBC(s32, s32);
extern u16 func_088900C4(char *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern u8 func_09AF9DB0_game_task(UnkObj_A *);

void func_09AFB9D0_game_task(char *p) {
    char *t;
    char *g;
    s32 diff;
    s32 abs;
    s32 step;

    t = p + 0x7A0;
    g = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = (func_088900C4(D_08A631A0, 1) & 0x7F) + 0x78;
        if (*(u16 *)(p + 0x324) != 0x3F5) {
            func_09AC5228_game_task((UnkObj_A *)p, 0xD, 6, 0);
        }
        break;
    case 1:
        if (*(s32 *)(p + 0x414) > 0) {
            *(s32 *)(p + 0x414) -= 1;
        }
        if (*(s32 *)(p + 0x414) <= 0) {
            func_09AC8630_game_task((UnkObj_A *)p, 0, 0xB);
        } else {
            *(s32 *)(p + 0x464) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(t + 0x10));
            *(s32 *)(p + 0x464) = *(u16 *)(p + 0x464);
            diff = (u16)(*(s32 *)(p + 0x464) - *(s32 *)(p + 0x1F4));
            step = 0x80;
            if (diff >= 0x8000) {
                abs = (u16)-diff;
            } else {
                abs = diff;
            }
            if (abs < 0x80) {
                step = abs;
            }
            if (diff >= 0x8000) {
                *(s32 *)(p + 0x1F4) -= step;
            } else {
                *(s32 *)(p + 0x1F4) += step;
            }
            *(s16 *)(p + 0x320) = *(s32 *)(p + 0x1F4);
        }
        if ((u8)func_09AF9DB0_game_task((UnkObj_A *)p) == 1 && *(u8 *)(g + 0x552) != 0) {
            func_09AC8630_game_task((UnkObj_A *)p, 0, 3);
        }
        break;
    }
}
