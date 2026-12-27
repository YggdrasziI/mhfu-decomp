/* unit_08889CAC: 0x08889CAC-0x0888A164 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_objects.h"

/* func_08889CAC: VFPU asm blocks (notes/COMPILER.md, "VFPU in asm blocks"). */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern f32 D_08933C20;
extern f32 D_08933C24;
extern f32 D_08933C28;

extern u8 func_0888D888(void);
extern s32 func_09A8B888(UnkObj_A *);
extern s32 func_088D27CC(UnkObj_A *);
extern s32 func_08830F74(Unk089CBBEC *);
extern s32 func_09A8B8F8(UnkObj_A *);
extern s32 func_09A8B998(UnkObj_A *);
extern void *func_08865F68(UnkObj_A *arg0, s32 arg1);
extern void func_0888D958(Unk089CBBE4_B0 *, Mtx *, s32, s32, Vec *);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
}

static inline void copy_q(char *src, char *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void copy_m(char *src, char *dst) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mul_m(char *b, char *a, char *dst) {
    asm {
        lv.q C100, 0(b)
        lv.q C110, 0x10(b)
        lv.q C120, 0x20(b)
        lv.q C130, 0x30(b)
        lv.q C200, 0(a)
        lv.q C210, 0x10(a)
        lv.q C220, 0x20(a)
        lv.q C230, 0x30(a)
        vmmul.q E000, E200, E100
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void xform3(char *mtx, char *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void Unk089CBBE4_B0::func_08889CAC() {
    Vec t;
    Vec pos;
    Unk089CBBE4 *g;
    Unk089CBBE4_B0_A0_3 *s;
    Unk09A652A0 *p;
    char *r;
    f32 *v;
    u16 k;

    g = D_089CBBE4;
    p = (Unk09A652A0 *)(g->unkA84);
    s = &this->unkA0.view3;
    this->unk91 = 0;
    if ((s32)((p->unk614 & 0x1000) != 0) == 0) {
        *(s32 *)&this->unk98 = 0;
        return;
    }
    s->unk68 = func_0888D888();
    switch (this->unk98) {
    case 0:
        s->unk6A = 0;
        switch (s->unk68) {
        case 0:
            if ((u8)func_09A8B888(p) == 1) {
                return;
            }
            s->unk69 = 1;
            if ((u8)func_088D27CC(p) == 1) {
                s->unk6A = 1;
                s->unk50 = 0.34906587f;
                s->unk54 = 0.959931076f;
                s->unk58 = 1.63702226f;
            }
            break;
        case 1:
            s->unk69 = 0;
            s->unk6A = 1;
            s->unk50 = 0.52359879f;
            s->unk54 = 0.959931076f;
            s->unk58 = 2.29183125f;
            break;
        case 2:
        case 3:
            s->unk69 = 0x11;
            this->unk88 = 0.785398185f;
            break;
        }
        this->unk98++;
        break;
    case 1:
        break;
    default:
        goto tail;
    }
    if (s->unk6A != 0) {
        if ((u8)func_08830F74(D_089CBBEC) == 0) {
            k = g->unkA70;
            if ((k & 0x20) || (k & 0x80)) {
                v = (f32 *)(s->unk68 == 0 ? &s->unk5C : &s->unk60);
                if (k & 0x80) {
                    *v -= 0.0223402139f;
                    if (*v < s->unk50) {
                        *v = s->unk50;
                    }
                }
                if (g->unkA70 & 0x20) {
                    *v += 0.0223402139f;
                    if (*v > s->unk54) {
                        *v = s->unk54;
                    }
                }
            }
        }
    }
    switch (s->unk68) {
    case 0:
        if ((u8)func_09A8B8F8(p) == 0) {
            copy_q((char *)&p->unk200, (char *)&s->unk40);
            copy_m((char *)func_08865F68(p, 0xE), (char *)&s->unk0);
            s->unk0.m[13] += 20.0f;
        } else {
            copy_q((char *)&p->unk200, (char *)&s->unk40);
            r = (char *)func_09A8B998(p);
            mul_m((char *)func_08865F68(p, 0), r, (char *)&s->unk0);
            s->unk0.m[13] += 20.0f;
        }
        this->unk88 = s->unk5C;
        break;
    case 1:
        func_0888D958(this, &s->unk0, p->unk680, (s16)(p->unk1F4 + 0x8000), &p->unk200);
        this->unk88 = s->unk60;
        break;
    case 2:
    case 3:
        func_0888D958(this, &s->unk0, p->unk680, (s16)(p->unk1F4 + 0x8000), &p->unk200);
        break;
    }
tail:
    pos.x = s->unk0.m[12];
    pos.y = s->unk0.m[13];
    pos.z = s->unk0.m[14];
    t.x = *(f32 *)((char *)&D_08933C20 + s->unk68 * 32);
    t.y = 0.0f;
    t.z = *(f32 *)((char *)&D_08933C28 + s->unk68 * 32);
    xform3((char *)&s->unk0, (char *)&t, &t);
    func_08897BD8(&this->unk0, &pos, &t);
    this->unk0.y += *(f32 *)((char *)&D_08933C24 + s->unk68 * 32);
    xform3((char *)&s->unk0, (char *)&D_08933C20 + s->unk68 * 32 + 0x10, &t);
    func_08897BD8(&this->unk10, &pos, &t);
    this->unk10.y += *(f32 *)((char *)&D_08933C24 + s->unk68 * 32);
    this->unk91 = 1;
}
