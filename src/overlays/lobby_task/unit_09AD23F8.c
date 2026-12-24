/* unit_09AD23F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD23F8_lobby_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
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
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern Unk08A62D8C *D_08A62D8C;

void func_09AD23F8_lobby_task(char *self) {
    switch (U8(0x1D5)) {
    case 0:
        func_08883B54(D_08A62D8C, 3, 0x2E, 0, 10, U16(0x1E6), (Vec *)(self + 0x200), 2, 0, 0, 0);
        U8(0x4EE) = 2;
        F32(0x200) = 4960.0f;
        F32(0x204) = 62.0f;
        F32(0x208) = 4863.0f;
        S32(0x1F4) = 0;
        U8(0x4FB) = 2;
        func_09ABD108_lobby_task((UnkObj_A *)self, 0x43F, 1, 0, 0);
        U8(0x1D5)++;
        break;
    case 1:
        func_08884748(D_08A62D8C, 3, 0, 10, U16(0x1E6), (Vec *)(self + 0x200), 2, 0, 0);
        if (!(U16(0xBC) & 1)) {
            if (U16(0x324) == 0x43F) {
                func_09ABD108_lobby_task((UnkObj_A *)self, 0x440, 4, 0, 0);
            } else {
                func_09ABD108_lobby_task((UnkObj_A *)self, 0x43F, 4, 0, 0);
            }
        }
        break;
    }
}
