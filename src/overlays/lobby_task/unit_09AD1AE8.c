/* unit_09AD1AE8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD1AE8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_stage.h"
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
extern void func_09ABD158_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABE3A8_lobby_task(UnkObj_A *);
extern char *func_09ADC408_lobby_task(Unk09B23A98 *, s32);
extern u8 func_08864348(f32, char *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09C752D0(f32, Vec *, s32);
extern void func_088C5E9C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32);
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern Unk09A4F060 *D_09A4F060;
extern const f32 D_09B08998_lobby_task;

void func_09AD1AE8_lobby_task(char *self) {
    Vec pos;
    UnkObj_A *other;

    if (U8(0x1E4) == 0) {
        other = (UnkObj_A *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, 1);
        switch (U8(0x1D5)) {
        case 0:
            func_09ABE3A8_lobby_task((UnkObj_A *)self);
            func_09ABD108_lobby_task((UnkObj_A *)self, 0x41A, 1, 0, 0);
            U8(0x1D5)++;
            break;
        case 1:
        case 4:
        case 7:
            if (func_08864348(196.0f, self + 0x80, 0)) {
                (other->unk1D5)++;
                F32(0x204) -= 500.0f;
                U8(0x1D5)++;
            }
            break;
        case 3:
        case 6:
            F32(0x204) += 500.0f;
            func_09ABD158_lobby_task((UnkObj_A *)self, 0x41A, 0, 0xC2, 0);
            U8(0x1D5)++;
            break;
        case 2:
        case 5:
        case 8:
            break;
        }
    } else {
        other = (UnkObj_A *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, 0);
        switch (U8(0x1D5)) {
        case 0:
            func_09ABE3A8_lobby_task((UnkObj_A *)self);
            F32(0x204) -= 500.0f;
            U8(0x1D5)++;
            break;
        case 2:
        case 5:
        case 8:
            func_08865F24((UnkObj_A *)self, &pos, 2);
            func_09C752D0(D_09B08998_lobby_task, &pos, 13);
            func_088C5E9C(D_09A4F060, 2, self, 3, 8, 0, 0);
            if (U8(0x1D5) == 2 || U8(0x1D5) == 5) {
                func_088C5E9C(D_09A4F060, 0, self, 9, 8, 0, 0);
            } else {
                func_088C5E9C(D_09A4F060, 0, self, 0x1C, 8, 0, 0);
                func_088C5E9C(D_09A4F060, 1, self, 0x3C, 8, 0, 0);
            }
            F32(0x204) += 500.0f;
            func_09ABD158_lobby_task((UnkObj_A *)self, 0x40B, 0, 10, 0);
            U8(0x1D5)++;
            break;
        case 3:
        case 6:
            if (func_08864348(28.0f, self + 0x80, 0)) {
                (other->unk1D5)++;
                F32(0x204) -= 500.0f;
                U8(0x1D5)++;
            }
            break;
        case 9:
            if (func_08864348(72.0f, self + 0x80, 0)) {
                (other->unk1D5)++;
                func_09ABD108_lobby_task((UnkObj_A *)self, 0x442, 4, 12, 0);
                U8(0x1D5)++;
            }
            break;
        case 10:
            if (!(U16(0xBC) & 1)) {
                U8(0x1D5)++;
            }
            break;
        case 1:
        case 4:
        case 7:
        case 11:
            break;
        }
    }
    F32(0x2CC) = F32(0x204);
}
