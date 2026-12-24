/* func_09D21328_em21 (em21.ovl, ULES01213) */
#include "unk_player.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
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
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);

    char pad004[0x1D5 - 0x4];
    u8 state;          /* 0x1D5 */
    char pad1D6[0x29A - 0x1D6];
    u16 h29A;          /* 0x29A */
    char pad29C[0x410 - 0x29C];
    s32 flags410;      /* 0x410 */
    s32 timer;         /* 0x414 */
    char pad418[0x4B9 - 0x418];
    u8 b4B9;           /* 0x4B9 */
    char pad4BA[0x523 - 0x4BA];
    u8 b523;           /* 0x523 */
    char pad524[0x542 - 0x524];
    u8 b542;           /* 0x542 */
    char pad543[0x636 - 0x543];
    u8 b636;           /* 0x636 */
    char pad637[0x638 - 0x637];
    s32 flags638;      /* 0x638 */
    char pad63C[0x6DB - 0x63C];
    u8 b6DB;           /* 0x6DB */
};

struct Tgt {
    char pad000[0x4];
    s32 flags;         /* 0x4 */
    char pad008[0x1E6 - 0x8];
    u16 h1E6;          /* 0x1E6 */
    char pad1E8[0x29A - 0x1E8];
    u16 h29A;          /* 0x29A */
    char pad29C[0x5F0 - 0x29C];
    u8 b5F0;           /* 0x5F0 */
};

#define B(o, k) (*(u8 *)((char *)(o) + (k)))
#define H(o, k) (*(u16 *)((char *)(o) + (k)))
#define W(o, k) (*(s32 *)((char *)(o) + (k)))

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08865CB8(Tgt *, s32, s32);
extern void func_09AC5228(VObj *, s32, s32, s32);
extern s32 func_09D21298_em21(VObj *, Tgt *);
extern u8 func_09D1E4C8_em21(VObj *, Tgt *);
extern void func_09D1E460_em21(VObj *, u8, u8);
extern void func_09D1E418_em21(VObj *);
void func_09D21328_em21(VObj *o);
}

static inline s32 is_local(Tgt *p)
{
    return p->h1E6 == D_089CC438->unk28;
}

static inline s32 is_active(Tgt *p)
{
    return (p->flags & 1) != 0;
}

void func_09D21328_em21(VObj *o)
{
    Tgt *p = (Tgt *)func_088DCEBC(D_09A4F0C4, o->b542);

    switch (o->state) {
    case 0:
        o->state++;
        o->flags410 &= ~2;
        func_09D1E460_em21(o, 4, 0);
        func_09AC5228(o, 100, 0, 0);
        o->flags638 &= ~0x40;
        o->timer = 0x78;
        o->b523 = 1;
        if (p != 0 && is_local(p) == 1 && (u8)func_09D21298_em21(o, p) == 1
            && func_09D1E4C8_em21(o, p) == 1) {
            p->b5F0 = o->timer;
        }
        break;
    case 1:
        if (o->b6DB != 0 && o->b4B9 == 0 && p != 0 && is_active(p)
            && is_local(p) == 1 && func_08865CB8(p, 0, 0x53)
            && p->h29A == o->h29A && func_09D21298_em21(o, p) != 0) {
            if (func_09D1E4C8_em21(o, p) != 0) {
                o->state++;
                o->flags638 |= 0x40;
                o->b636 = o->b542;
                o->vfunc_88(2, 0x12, 1);
                break;
            }
        } else {
            if (--o->timer > 0 && o->b4B9 != 1) {
                break;
            }
        }
        o->state++;
        func_09D1E418_em21(o);
        break;
    }
}
