/* unit_09AAB890: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAB890_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_save.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09A44C60 *D_09A44C60;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_088D64E0(UnkObj_A *, s32);
extern void func_088BA760(Unk09A44C60 *, s32, char *);
extern void func_088BA860(Unk09A44C60 *);
extern s32 func_088BF26C(Unk09A44C60 *);
extern void func_09A7B870_lobby_task(Unk09B22D70 *);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09AAEE70_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09AAEEA8_lobby_task(UnkObj_A *, s32, s32);
extern void func_09AB13A8_lobby_task(UnkObj_A *);
extern s32 func_09AB13C0_lobby_task(UnkObj_A *);

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09AAB890_lobby_task(UnkObj_A *p) {
    s32 r;

    if (D_089CC438->unk28 != p->unk1E6) {
        func_09AAEEA8_lobby_task(p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
    default:
        func_088BA760(D_09A44C60, 1, 0);
        p->unk1D5 += 1;
    case 1:
        r = func_088BF26C(D_09A44C60);
        if (r == 1) {
            vec_copy((Vec *)((char *)p + 0x1100), (Vec *)((char *)p + 0x650));
            *(u16 *)((char *)p + 0x320) = *(u16 *)((char *)p + 0x1110);
            func_088D64E0(p, 0x14);
            *(s32 *)D_09B22D70_lobby_task = 0xF;
            func_08865ADC(p, 0, 0, 0);
            p->unk3F4 = 0;
            func_088D5C74(p, 0x1AA, 6, 0);
            p->unk1D5 += 1;
            func_088BA860(D_09A44C60);
            func_09AB13A8_lobby_task(p);
            p->unk414 = 0x3C;
        } else if (r == 2) {
            func_088BA860(D_09A44C60);
            *(s32 *)D_09B22D70_lobby_task = 0;
            func_09AAF0B0_lobby_task(p, 0, 6, 0);
        } else if (r == 3) {
            func_088BA860(D_09A44C60);
            func_09A7B870_lobby_task(D_09B22D70_lobby_task);
            p->unk1D5 = 3;
            vec_copy((Vec *)((char *)p + 0x1100), (Vec *)((char *)p + 0x650));
            *(u16 *)((char *)p + 0x320) = *(u16 *)((char *)p + 0x1110);
            func_088D64E0(p, 0x14);
            func_08865ADC(p, 0, 0, 0);
            p->unk3F4 = 0;
            func_088D5C74(p, 0x1AA, 6, 0);
        }
        break;
    case 2:
        if (p->unk414 > 0) {
            p->unk414 -= 1;
        } else {
            func_09AB13C0_lobby_task(p);
        }
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AAEE70_lobby_task(p, 0, 0xA, 0);
        }
        break;
    case 3:
        break;
    }
}
