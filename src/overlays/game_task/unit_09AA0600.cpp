/* unit_09AA0600: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA0600_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

/* VObj: placeholder class; the method at vtable offset 0x6C is called. */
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
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
    char pad4[0x1D5 - 4];
    u8 b1D5;
    char pad1D6[0x1E6 - 0x1D6];
    u16 h1E6;
    char pad1E8[0x414 - 0x1E8];
    s32 w414;
};

#define W(o, k) (*(s32 *)((char *)(o) + (k)))
#define H(o, k) (*(s16 *)((char *)(o) + (k)))
#define B(o, k) (*(u8 *)((char *)(o) + (k)))

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_09A6F4C0_game_task(VObj *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(VObj *, s32);
extern void func_088D5C74(VObj *, s32, s32, s32);
extern void func_09AA9148_game_task(VObj *);
void func_09AA0600_game_task(VObj *o);
}

void func_09AA0600_game_task(VObj *o)
{
    u8 st;

    st = o->b1D5;
    switch (st) {
    case 0:
        o->b1D5 = st + 1;
        W(o, 0x3F4) = 0;
        func_088D5C74(o, 10, 8, 0);
        func_09A6F4C0_game_task(o, 1, 0, 0);
        W(o, 0x410) &= ~8;
        func_08865A64(o, 0x1000);
        W(o, 0x614) |= 4;
        o->w414 = 0xF;
        return;
    case 1:
    default:
        break;
    }

    if (o->w414 > 0) {
        o->w414--;
    }
    if ((s32)(o->h1E6 == D_089CC438->unk28) == 1) {
        if ((W(o, 0x484) & 0x4000) && H(o, 0x55A) >= 0x4B) {
            o->vfunc_6C(0, 0x2D, 4);
            return;
        }
        func_09AA9148_game_task(o);
    }
}
