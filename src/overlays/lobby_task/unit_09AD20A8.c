/* unit_09AD20A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD20A8_lobby_task.
 */
#include "unk_village.h"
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

extern u8 func_09C1C110(Unk09CFB898 *, s32);
extern void func_09C899B8(char *, s16, u8);
extern void func_09C6F068(f32, char *, s32, s32, s32, s32);
extern void func_09C75620(f32, char *, s32, Vec *);
extern void func_09AD2280_lobby_task(char *);
extern void func_09AD2308_lobby_task(char *);
extern void func_09AD23F8_lobby_task(char *);
extern void func_09AD2538_lobby_task(UnkObj_A *);
extern void func_09AD2640_lobby_task(UnkObj_A *);
extern void func_09AD27A0_lobby_task(UnkObj_A *);

extern Unk09CFB898 *D_09CFB898;
extern Unk089CC438 *D_089CC438;
extern const s32 D_09B089A0_lobby_task;

void func_09AD20A8_lobby_task(char *self) {
    if (D_089CC438->unk4A0.unk69254.unk8[U16(0x1E6)].unk0 == 3) {
        if (F32(0x488) == 1.0f && func_09C1C110(D_09CFB898, U16(0x1E6)) == 1) {
            F32(0x488) = 2.0f;
            if (U8(0x1D7) == 0) {
                func_09C899B8(self, 10, 2);
                func_09C6F068(0.4f, self, 2, 0x23, 0, 0);
                U8(0x1D7) = 1;
                S32(0x414) = 0;
            }
        }
        if (U8(0x1D7) != 0) {
            if (S32(0x414) > D_09B089A0_lobby_task && S32(0x414) % 20 == 0) {
                func_09C75620(3.0f, self, 15, (Vec *)(self + 0x200));
            }
            S32(0x414)++;
        }
        switch (U16(0x1E6)) {
        case 0:
            func_09AD2280_lobby_task(self);
            break;
        case 1:
            func_09AD23F8_lobby_task(self);
            break;
        case 2:
            func_09AD2308_lobby_task(self);
            break;
        case 3:
            func_09AD2538_lobby_task((UnkObj_A *)self);
            break;
        case 4:
            func_09AD2640_lobby_task((UnkObj_A *)self);
            break;
        }
    } else {
        func_09AD27A0_lobby_task((UnkObj_A *)self);
    }
}
