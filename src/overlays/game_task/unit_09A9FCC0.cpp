#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09A9FCC0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9FCC0_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* VObj: placeholder class; the method at vtable offset 0x68 is called. */
struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68(s32);
    char pad4[0x1D5 - 4];
    u8 b1D5;
    char pad1D6[0x1E6 - 0x1D6];
    u16 h1E6;
    char pad1E8[0x324 - 0x1E8];
    u16 h324;
};

#define W(o, k) (*(s32 *)((char *)(o) + (k)))
#define UW(o, k) (*(u32 *)((char *)(o) + (k)))
#define H(o, k) (*(s16 *)((char *)(o) + (k)))
#define UH(o, k) (*(u16 *)((char *)(o) + (k)))
#define B(o, k) (*(u8 *)((char *)(o) + (k)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

extern void func_09A6F4C0_game_task(VObj *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(VObj *, s32, s32, s32);
extern void func_09C60CA0(VObj *, s32, s32, s32, s32, f32);
extern void func_09A67778_game_task(VObj *, u16, s32, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C60E48(VObj *, s32, u8, Vec *, f32);
void func_09A9FCC0_game_task(VObj *o);
}

void func_09A9FCC0_game_task(VObj *o)
{
    Vec v;

    H(o, 0x2BA) = 2;
    UW(o, 0x410) &= ~1;
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        B(o, 0x1D6) = 0;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        W(o, 0x3F4) = 0;
        W(o, 0x414) = 0x78;
        func_088D5C74(o, 0x1AB, 0, 0);
        func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
        return;
    case 1:
        break;
    }
    if (--W(o, 0x414) <= 0) {
        if ((s32)(o->h1E6 == D_089CC438->unk28) == 1) {
            func_09A67778_game_task(o, 0, 0x35, 0);
            return;
        }
    }
    if (o->h324 == 0x1AB) {
        if ((func_088900C4(D_08A631A0, 1) & 0x7F) == 0) {
            func_088D5C74(o, 0x1AC, 4, 0);
            goto next;
        }
    }
    if (o->h324 == 0x1AC) {
        if ((UH(o, 0xBC) & 1) == 0) {
            func_088D5C74(o, 0x1AB, 4, 0);
        }
    }
next:
    *(s32 *)&v.x = 0;
    v.y = 20.0f;
    *(s32 *)&v.z = 0;
    switch (D_089CC438->unk1C % 60) {
    case 0:
    case 10:
    case 20:
        func_09C60E48(o, 4, 20, &v, 0.8f);
        break;
    }
    o->vfunc_68(2);
}
