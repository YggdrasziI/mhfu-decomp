/* func_09D21328_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_player.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08865CB8(Unk088CE05C *, s32, s32);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern s32 func_09D21298_em21(Unk089BB990 *, Unk088CE05C *);
extern u8 func_09D1E4C8_em21(Unk089BB990 *, Unk088CE05C *);
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern void func_09D1E418_em21(Unk089BB990 *);
void func_09D21328_em21(Unk089BB990 *o);
}

static inline s32 is_local(Unk088CE05C *p)
{
    return p->unk1E6 == D_089CC438->unk28;
}

static inline s32 is_active(Unk088CE05C *p)
{
    return (p->unk4 & 1) != 0;
}

void func_09D21328_em21(Unk089BB990 *o)
{
    Unk088CE05C *p = (Unk088CE05C *)func_088DCEBC(D_09A4F0C4, o->unk542);

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        func_09D1E460_em21(o, 4, 0);
        func_09AC5228(o, 100, 0, 0);
        o->unk638 &= ~0x40;
        o->unk414 = 0x78;
        o->unk523 = 1;
        if (p != 0 && is_local(p) == 1 && (u8)func_09D21298_em21(o, p) == 1
            && func_09D1E4C8_em21(o, p) == 1) {
            p->unk5F0 = o->unk414;
        }
        break;
    case 1:
        if (o->unk6DB != 0 && o->unk4B9 == 0 && p != 0 && is_active(p)
            && is_local(p) == 1 && func_08865CB8(p, 0, 0x53)
            && p->unk29A == o->unk29A && func_09D21298_em21(o, p) != 0) {
            if (func_09D1E4C8_em21(o, p) != 0) {
                o->unk1D5++;
                o->unk638 |= 0x40;
                o->unk636 = o->unk542;
                o->vfunc_88(2, 0x12, 1);
                break;
            }
        } else {
            if (--o->unk414 > 0 && o->unk4B9 != 1) {
                break;
            }
        }
        o->unk1D5++;
        func_09D1E418_em21(o);
        break;
    }
}
