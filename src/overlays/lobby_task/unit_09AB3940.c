/* unit_09AB3940: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB3940_lobby_task.
 */
#include "unk_objects.h"

/* State byte at +0x1D5; the word at D_09CFBBF0 + 8 is the step shared by the scene. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_09CFBBF0;
extern char *D_09B23938_lobby_task;
extern char *D_08A62D8C;
extern char *D_09A4F060;
extern char *D_089CBBE4;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, char *, s32);
extern void func_088140E4(char *, Vec *);
extern void func_08812F18(char *, s32, Vec *);
extern void func_088C5FE4(char *, s32, s32, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(char *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_08882E24(char *, s32, s32, s32);

#define W(o, k) (*(s32 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))
#define SB(o, k) (*(s8 *)((o) + (k)))

void func_09AB3940_lobby_task(char *p) {
    Vec v;

    if (W(D_09CFBBF0, 8) == 2) {
        func_088D5C74((UnkObj_A *)p, 0x737, 0, 0x118);
        B(p, 0x1D5) = 4;
    }
    switch (B(p, 0x1D5)) {
    case 0:
        func_088D5C74((UnkObj_A *)p, 0x734, 6, 0);
        B(p, 0x1D5)++;
        break;
    case 1:
        if ((u8)func_08864348(52.0f, p + 0x80, 0) == 1) {
            func_088140E4(D_089CBBE4, &v);
            func_08812F18(D_089CBBE4, 3, &v);
            func_088C5FE4(D_09A4F060, 0, B(D_09B23938_lobby_task, 4), -1);
            func_088C5FE4(D_09A4F060, 1, 2, -1);
            func_088C5FE4(D_09A4F060, 2, 2, -1);
            func_088C5FE4(D_09A4F060, 5, 2, -1);
            func_08883B54(D_08A62D8C, 3, 0x1A, 0, func_08866284((UnkObj_A *)p), 0, (Vec *)(p + 0x200), W(p, 0x408), W(p, 0x40C), 0, 0);
            W(D_09CFBBF0, 8) = 1;
        }
        if (!(UH(p, 0xBC) & 1)) {
            func_088D5C74((UnkObj_A *)p, 0x735, 4, 0);
            B(p, 0x1D5)++;
        }
        break;
    case 2:
        if ((u8)func_08864348(46.0f, p + 0x80, 0) == 1) {
            if (SB(D_09B23938_lobby_task, 4) == 2) {
                func_08882E24(D_08A62D8C, 1, 0x18F7, 0x64);
            } else {
                func_08882E24(D_08A62D8C, 1, 0x18F6, 0x64);
            }
        }
        if (!(UH(p, 0xBC) & 1)) {
            func_088D5C74((UnkObj_A *)p, 0x737, 4, 0);
            B(p, 0x1D5)++;
        }
        break;
    case 3:
        if (!(UH(p, 0xBC) & 1)) {
            W(D_09CFBBF0, 8) = 3;
            B(p, 0x1D5)++;
        }
        break;
    case 4:
        break;
    }
}
