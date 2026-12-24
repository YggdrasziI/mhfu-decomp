/* unit_09ACE5D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACE5D0_lobby_task.
 */
#include "unk_main.h"
#include "unk_objects.h"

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
extern void func_09ABEBF0_lobby_task(UnkObj_A *, s32);
extern u8 func_08864348(f32, char *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk08A631A0 *D_08A631A0;

void func_09ACE5D0_lobby_task(char *self) {
    switch (U8(0x1D5)) {
    case 0:
        func_09ABD108_lobby_task((UnkObj_A *)self, 0x40A, 4, 0, 0);
        U8(0x1D5)++;
        break;
    case 1:
        if (!(U16(0xBC) & 1)) {
            U8(0x1D5)++;
        }
        break;
    case 2:
        switch (func_088900C4(D_08A631A0, 1) % 3) {
        case 0:
            func_09ABD108_lobby_task((UnkObj_A *)self, 0x3EA, 4, 0, 0);
            break;
        case 1:
            func_09ABD108_lobby_task((UnkObj_A *)self, 0x3EB, 4, 0, 0);
            break;
        case 2:
            func_09ABD108_lobby_task((UnkObj_A *)self, 0x3EC, 4, 0, 0);
            break;
        }
        U8(0x1D5)++;
        break;
    case 3:
        if (!(U16(0xBC) & 1)) {
            U8(0x1D5)++;
        }
        break;
    case 4:
        U8(0x482) = 1;
        func_09ABD108_lobby_task((UnkObj_A *)self, 0x409, 4, 0, 0);
        U8(0x1D5)++;
        break;
    case 5:
        U8(0x482) = 1;
        if (func_08864348(46.0f, self + 0x80, 0)) {
            func_09ABEBF0_lobby_task((UnkObj_A *)self, 1);
        }
        break;
    }
}
