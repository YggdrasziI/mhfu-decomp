/* unit_09AAF628: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF628_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern u16 func_088900C4(char *, s32);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09C60E48(char *, s32, u8, Vec *, f32);

void func_09AAF628_lobby_task(char *p, s32 a1) {
    Vec v = {0.0f, 20.0f, 0.0f, 0.0f};

    if (a1 & 2) {
        if (*(u16 *)(p + 0x324) == 0x1AB && (func_088900C4(D_08A631A0, 1) & 0x7F) == 0) {
            func_088D5C74(p, 0x1AC, 0, 0);
        } else if (*(u16 *)(p + 0x324) == 0x1AC && (*(u16 *)(p + 0xBC) & 1) == 0) {
            func_088D5C74(p, 0x1AB, 0, 0);
        }
    } else if ((*(u16 *)(p + 0xBC) & 1) == 0) {
        func_088D5C74(p, 0x1AB, 0, 0);
    }
    if (a1 & 1) {
        switch (D_089CC438->unk1C % 60) {
        case 0:
        case 10:
        case 20:
            func_09C60E48(p, 4, 0x14, &v, 0.6f);
            break;
        }
    }
}
