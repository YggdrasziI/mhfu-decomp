/* unit_09ACD670: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACD670_lobby_task.
 */
#include "unk_sound.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

#define U8(o) (*(u8 *)(self + (o)))
#define S16(o) (*(s16 *)(self + (o)))
#define U16(o) (*(u16 *)(self + (o)))
#define S32(o) (*(s32 *)(self + (o)))
#define F32(o) (*(f32 *)(self + (o)))

extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern Unk08A62D8C *D_08A62D8C;

void func_09ACD670_lobby_task(char *self) {
    switch (U8(0x1D6)) {
    case 0:
        func_08885494(D_08A62D8C, 3, 10, 0, 0);
        func_08883B54(D_08A62D8C, 3, 0x24, 0, 10, 0, (Vec *)(self + 0x200), 2, 0, 0, 0);
        U8(0x4EE) = 0;
        func_09ABD108_lobby_task(self, 0x441, 4, 0, 0);
        U8(0x1D6)++;
        break;
    case 1:
        func_08884748(D_08A62D8C, 3, 0, 10, 0, (Vec *)(self + 0x200), 2, 0, 0);
        break;
    }
}
