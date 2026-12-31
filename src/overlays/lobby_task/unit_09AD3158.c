/* unit_09AD3158: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD3158_lobby_task.
 */
#include "unk_village.h"
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk09CFB898 *D_09CFB898_game_sub;
extern void func_09C1C020(Unk09CFB898 *);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);

void func_09AD3158_lobby_task(Unk089BB034 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk4EE = 0;
        func_09ABD108_lobby_task(p, 0x448, -4, 0, 0);
        p->unk1D7 = 0;
        p->unk1D5 += 1;
        break;
    case 1:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD108_lobby_task(p, 0x3F7, 2, 0xA, 0);
            p->unk1F4 += 0x1555;
            p->unk1D6 = 0xA;
            p->unk1D7 = 0xA;
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if (p->unk1D6 > 0) {
            p->unk1D6 -= 1;
        }
        break;
    }
    if (p->unk1D7 > 0) {
        p->unk1D7 -= 1;
        if (p->unk1D7 == 0) {
            func_09C1C020(D_09CFB898_game_sub);
        }
    }
}
