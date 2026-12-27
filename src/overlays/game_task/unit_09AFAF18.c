#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_mtx.h"
/* unit_09AFAF18: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFAF18_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_08865E64(UnkObj_A *);
extern s32 func_08865DD4(Unk09A652A0 *, s16);
extern void func_08865E94(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8630_game_task(UnkObj_A *, u16, u16);

void func_09AFAF18_game_task(Unk09AC46B0 *p) {
    Unk089BC464_790_10 *q = &((Unk089BC464_790 *)p->unk790)->unk10;
    Vec a;
    Vec out;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_09AC5228_game_task((UnkObj_A *)p, 3, 0, 0);
        p->unk280 = 2;
        q->unk26 = 0;
        break;
    case 1:
        if (func_08864348(14.0f, &p->unk80, 0)) {
            p->unk1D5++;
            a.x = 0.0f;
            a.y = 0.0f;
            a.z = 4.0f;
            a.w = 0.0f;
            vec_xform((Mtx *)&p->unk10, &a, &out);
            p->unk240.x = out.x;
            p->unk240.y = 6.0f;
            p->unk240.z = out.z;
            func_08865E64((UnkObj_A *)p);
            func_08865DD4((Unk09A652A0 *)p, 0xC);
        }
        break;
    case 2:
        func_08865E94((UnkObj_A *)p);
        if (p->unk240.y <= 0.0f && p->unk200.y <= p->unk2CC) {
            p->unk1D5++;
            p->unk280 = 0;
            p->unk200.y = p->unk2CC;
            func_09AC5228_game_task((UnkObj_A *)p, 4, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AC5228_game_task((UnkObj_A *)p, 1, 6, 0);
            func_09AC8630_game_task((UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
