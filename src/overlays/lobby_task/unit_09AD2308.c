/* unit_09AD2308: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD2308_lobby_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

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

extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABD158_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern u8 func_08864408(f32, char *, s32);
extern Unk089CC438 *D_089CC438;

void func_09AD2308_lobby_task(char *self) {
    switch (U8(0x1D5)) {
    case 0:
        U8(0x4EE) = 0;
        F32(0x200) = 5053.0f;
        F32(0x204) = 50.0f;
        F32(0x208) = 4860.0f;
        S32(0x1F4) = 0;
        U8(0x4FB) = 2;
        func_09ABD108_lobby_task((UnkObj_A *)self, 0x43E, 1, 0, 0);
        if (D_089CC438->unk4A0.unk69254.unk8[1].unk0 == 3) {
            U8(0x1D6) = 1;
            U8(0x1D5) = 1;
        } else {
            U8(0x1D6) = 0;
            U8(0x1D5) = 2;
        }
        break;
    case 1:
        if (func_08864408(230.0f, self + 0x80, 0)) {
            func_09ABD158_lobby_task((UnkObj_A *)self, 0x43E, 10, 0, 0);
        }
        break;
    case 2:
        break;
    }
}
