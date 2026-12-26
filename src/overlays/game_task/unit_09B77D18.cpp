#include "unk_lists.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09B77D18: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B77D18_game_task.
 * Start of an effect object made of several parts (0x30 bytes each from
 * +0x130): position and velocity from the owner and the two angles, then the
 * parts and the draw node by kind (+0xD).
 * Owns the jump table 0x09C0FE10 (42 words) and ten pointers to virtual
 * members, 12 bytes each, 8-aligned, at 0x09C015F0-0x09C01680.
 * Names are hypotheses read from the code.
 *
 * NonMatching: registers only.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Mtx {
    Vec r[4];
} Mtx;

typedef struct F3 {
    f32 v, pad4, pad8;
} F3;

typedef void (Unk09C18FD0_502C::*PMF)();
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

extern "C" {

extern char *D_09C121B0_game_task;
extern char *D_09C18FD0_game_task;
extern char *D_09D1A060;
extern char *D_09A4F0C4;
extern char *D_08A631A0;
extern s8 D_089AA1C8[];
extern s32 D_09BFFE08_game_task[];
extern s16 D_09C00698_game_task[];
extern s16 D_09C006A0_game_task[];
extern f32 D_09C00CD0_game_task[];
extern s16 D_09C00D58_game_task[];
extern f32 D_09C00FC0_game_task[];
extern f32 D_09C01068_game_task[];
extern F3 D_09C01110_game_task[];
extern F3 D_09C01114_game_task[];
extern F3 D_09C01118_game_task[];
extern s16 D_09C01308_game_task[];
extern F3 D_09C014C8_game_task[];
extern F3 D_09C014CC_game_task[];
extern F3 D_09C014D0_game_task[];
extern f32 D_09C015E8_game_task[];
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern s32 func_08866284(UnkObj_A *);
extern u16 func_088900C4(char *, s32);
extern UnkObj_A *func_088DCEBC(void *, s32);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(char *);
extern s32 func_09B67638_game_task(Unk089BD428 *, s32);
extern void func_09B671B8_game_task(Unk089BD428 *);
extern void func_09B77C58_game_task(Unk089BD428 *, UnkObj_A *);
extern void func_09B7EA50_game_task(Unk089BD428 *);
extern void func_09B7EEF8_game_task(Unk089BD428 *);
extern f32 func_09C3DA00(char *, Vec *);
extern f32 func_09C3FB70(char *, Vec *, s32);

static inline UnkObj_A *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return ((UnkObj_A **)(base + 0x1220))[i];
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *v, Vec *a) {
    asm {
        lv.q C000, 0(v)
        lv.q C010, 0(a)
        vadd.t C000, C000, C010
        sv.q C000, 0(v)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void set_owner(Unk09C18FD0_50A0 *n, Unk089BD428 *o, PMFNode pm) {
    if (o != 0 && pm) {
        n->unk30 = o;
        n->unk34 = pm;
    }
}

static inline void set_pm(Unk089BD428 *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

static inline u16 to_ang(f32 a) {
    return (u16)(s32)(0.5f + 65536.0f * a / 360.0f);
}

static inline void play(UnkObj_A *w, s32 id, s32 arg, Vec *pos, s32 k) {
    func_09ACB3E0_game_task(w, id, D_089AA1C8[w->unk1E8], func_08866284(w), arg, pos, k);
}

#define NEW_NODE() \
    nd = func_09B66C68_game_task(D_09C18FD0_game_task); \
    this->unk114 = nd; \
    if (nd != 0) { \
        nd->unk10 = 1; \
        set_owner(this->unk114, this, &Unk09C18FD0_502C::vfunc_10); \
    }

void Unk089BD428::func_09B77D18_game_task() {
    Unk089BD428_130 *q_c;
    Vec off;
    UnkObj_A *own;
    UnkObj_A *t;
    Unk089BD428_130 *p;
    Unk089BD428_130 *q;
    Unk09C18FD0_50A0 *nd;
    Mtx *mtx;
    s16 i;
    s16 n;
    UnkObj_A *own2;

    p = this->unk130;
    own = get_entry(D_09C121B0_game_task, this->unk15);
    func_09B67638_game_task(this, 0x200);
    this->unk3C = 0;
    this->unk18 = own->unk29A;
    this->unk110 = 0;
    this->unk111 = 0;
    this->unk112 = 0;
    this->unk113 = 0;
    this->unk118 = this->unkC2;
    this->unk11A = 0;
    this->unkC2 = 0;
    this->unkA0.x = 0.0f;
    this->unkA0.y = 0.0f;
    this->unkA0.z = D_09C00FC0_game_task[this->unkD];
    if (this->unk89 != 1) {
        vec_set(&off, D_09C01110_game_task[this->unkD].v, D_09C01114_game_task[this->unkD].v,
                D_09C01118_game_task[this->unkD].v, 0.0f);
        mtx = func_08865F68(own, this->unk118);
        vec_xform(mtx, &off);
        vec_add(&this->unk40, &off);
        vec_copy(&this->unk50, &this->unk40);
    }
    vec_rot_x(&this->unkA0, ANG(this->unk90[0]));
    vec_rot_y(&this->unkA0, ANG(this->unk90[1]));
    vec_set(&this->unkB0, 0.0f, D_09C01068_game_task[this->unkD], 0.0f, 0.0f);
    this->unk89 = 0;
    switch (this->unkD) {
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
        break;
    default:
        nd = func_09B66C68_game_task(D_09C18FD0_game_task);
        this->unk84 = nd;
        if (nd != 0) {
            nd->unk10 = 0;
            set_owner(this->unk84, this, &Unk09C18FD0_502C::vfunc_10);
        }
        break;
    }
    this->unk114 = 0;
    n = D_09C00D58_game_task[this->unkD];
    for (i = 0; i < n; i++, p++) {
        p->unk10 = i;
        p->unk12 = 0;
        p->unk14 = 0;
        p->unk16 = 0;
        p->unk18 = 0;
        p->unk1A = 0;
        p->unk1C = 0;
        p->unk1E = 0;
        p->unk20 = 0;
        p->unk21 = 0;
        p->unk22 = 0;
        p->unk23 = 0;
        vec_set(&p->unk0, 1.0f, 1.0f, 1.0f, 0.0f);
    }
    own2 = own;
    q = this->unk130;
    switch (this->unkD) {
    case 12: {
        Vec t2;
        vec_set(&t2, D_09C014C8_game_task[this->unk8B].v, D_09C014CC_game_task[this->unk8B].v,
                D_09C014D0_game_task[this->unk8B].v, 0.0f);
        vec_copy(&off, &t2);
        vec_rot_y(&off, ANG(this->unk90[1]));
        vec_add(&this->unk40, &off);
        vec_copy(&this->unk50, &this->unk40);
    }
    case 0:
    case 11:
        NEW_NODE()
        for (i = 0; i < n; i++, q++) {
            if (i < 3) {
                if (i == 0) {
                    q->unk18 = RND();
                } else {
                    q->unk1A = D_09C00698_game_task[i - 1] + to_ang(0.1f * (f32)((RND() & 0x1F) - 0x10));
                    q->unk1C = D_09C006A0_game_task[i - 1] + to_ang(0.1f * (f32)((RND() & 0x1F) - 0x10));
                }
            } else {
                q->unk14 = 0xC000;
            }
        }
        break;
    case 1:
    case 18:
        this->unk111 = this->unk90[0] >> 8;
        this->unk123 = (this->unk90[1] - own2->unk1F4) >> 8;
        this->unk120 = this->unk10->unk324;
        func_09B7EA50_game_task(this);
        q->unk1E = 0x71C;
        break;
    case 22:
        play(this->unk10, 0x1C, 0, &this->unk40, 1);
        goto common;
    case 24:
        this->unkD4 = D_09C015E8_game_task[this->unk8B];
        if (this->unk8B != 1) {
            play(this->unk10, 0x18, 0, &this->unk40, 1);
        } else {
            play(this->unk10, 0x27, 0, &this->unk40, 1);
        }
    case 2:
    case 3:
    case 9:
    case 13:
    case 23:
    case 25:
    case 26:
    case 27:
    case 28:
    case 39:
    case 40:
    common:
        if ((this->unkD == 9 && this->unk8B >= 2) || (this->unkD == 0x17 && this->unk8B > 0) ||
            (this->unkD == 0x1C && this->unk8B > 0) || (this->unkD == 0x28 && this->unk8B > 0)) {
            this->unkA0.x *= 2.0f;
            this->unkA0.y *= 2.0f;
            this->unkA0.z *= 2.0f;
        } else if ((this->unkD == 3 || this->unkD == 0x1A || this->unkD == 0x1B) && this->unk8A > 0) {
            this->unkA0.x *= D_09C00CD0_game_task[this->unk8A];
            this->unkA0.y *= D_09C00CD0_game_task[this->unk8A];
            this->unkA0.z *= D_09C00CD0_game_task[this->unk8A];
        }
        NEW_NODE()
        for (i = 0; i < n; i++, q++) {
            q->unk10 = 0;
            q->unk12 = -i * 4;
            q->unk18 = RND();
            q->unk1E = 0x199A;
            if (this->unkD == 0x1E) {
                q->unk1E /= 2.0f;
            }
        }
        break;
    case 29: {
        Vec v;
        NEW_NODE()
        for (i = 0; i < n; i++, q++) {
            q->unk10 = 0;
            q->unk12 = -i * 4;
            q->unk18 = RND();
            q->unk1E = 0x199A;
        }
        vec_set(&v, 0.0f, 0.0f, 10.0f, 0.0f);
        vec_rot_y(&v, ANG(this->unk90[1]));
        vec_add(&this->unk40, &v);
        break;
    }
    case 36:
    case 37:
    case 38:
        NEW_NODE()
        for (i = 0; i < n; i++, q++) {
            q->unk10 = 0;
            q->unk12 = -i * 4;
            q->unk18 = RND();
            q->unk1E = 0x1111;
        }
        break;
    case 4:
    case 21:
        q_c = q;
        this->unk111 = this->unk90[0] >> 8;
        this->unk123 = (this->unk90[1] - this->unk10->unk1F4) >> 8;
        this->unk120 = this->unk10->unk324;
        func_09B7EA50_game_task(this);
        this->unk122 = this->unk8A;
        this->unk8A = 0;
        for (i = 0; i < n; i++, q_c++) {
            switch (q_c->unk10) {
            case 0:
                q_c->unk1E = 0x1000;
                break;
            }
        }
        break;
    case 6:
        this->unk40.y = own2->unk2CC;
        play(this->unk10, 0x37, this->unk8B, &this->unk40, 1);
        NEW_NODE()
        for (i = 0; i < n; i++, q++) {
            q->unk10 = i;
            if (i > 0) {
                if (i == 5) {
                    q->unk10 = 4;
                    q->unk12 = -5;
                }
                q->unk18 = RND();
            }
        }
        break;
    case 8:
        this->unk110 = D_09C01308_game_task[this->unk8B] + 1;
        vec_copy(&this->unkE0, &this->unk10->unk200);
        switch (this->unk8B) {
        case 12:
        case 13:
            t = func_088DCEBC(D_09A4F0C4, *(u8 *)((char *)this->unk10 + 0x542));
            if (t == 0) {
                this->unk14 = 0;
                this->unk1D = 0;
                set_pm(this, &Unk09C18FD0_502C::vfunc_28);
                return;
            }
            {
                Vec *dst = &this->unk40;
                vec_copy(dst, &t->unk200);
            }
            q->unk12 = -0xE;
            break;
        default:
            q->unk12 = -7;
            func_09B7EEF8_game_task(this);
            break;
        }
        break;
    case 10:
        this->unk40.y = func_09C3DA00(D_09D1A060, &this->unk40);
        break;
    case 14:
        for (i = 0; i < n; i++, q++) {
            q->unk0.x = q->unk0.y = q->unk0.z = 1.0f;
        }
        break;
    case 15:
        switch (this->unk8B) {
        case 1:
            this->unkA0.y *= 2.0f;
            break;
        case 2:
            this->unkA0.y *= 3.0f;
            break;
        }
    case 30:
    case 34:
        NEW_NODE()
        q->unk0.x = q->unk0.y = q->unk0.z = 3.0f;
        q->unk14 = RND();
        q->unk16 = this->unk90[1];
        q->unk18 = 0;
        q->unk1A = 0x71C;
        this->unk11C = func_09C3FB70(D_09D1A060, &this->unk40, 0);
        this->unk120 = this->unk10->unk324;
        break;
    case 32:
        NEW_NODE()
        vec_set(&q->unk0, 2.5f, 2.5f, 2.5f, 0.0f);
        q->unk14 = 0xC001;
        q->unk16 = 0x4000;
        q->unk18 = 0x4000;
        this->unk11C = func_09C3FB70(D_09D1A060, &this->unk40, 0);
        this->unk120 = this->unk10->unk324;
        break;
    case 31:
        if (this->unk8B == 1) {
            this->unkB0.y *= 0.5f;
        }
    case 16:
    case 33:
    case 35:
        vec_set(&q->unk0, 2.0f, 2.0f, 2.0f, 0.0f);
        q->unk14 = RND();
        q->unk16 = RND();
        q->unk18 = RND();
        q->unk1A = (RND() & 0xFF) - 0x80;
        q->unk1C = (RND() & 0xFF) - 0x80;
        q->unk1E = (RND() & 0xFF) - 0x80;
        break;
    case 19:
        vec_set(&q->unk0, 1.5f, 1.5f, 1.5f, 0.0f);
        q->unk14 = RND();
        q->unk16 = RND();
        q->unk18 = RND();
        q->unk1A = (RND() & 0xFF) - 0x80;
        q->unk1C = (RND() & 0xFF) - 0x80;
        q->unk1E = (RND() & 0xFF) - 0x80;
        break;
    case 20:
        q->unk0.x = q->unk0.y = q->unk0.z = 5.0f;
        q->unk14 = RND();
        q->unk16 = RND();
        q->unk18 = RND();
        q->unk1A = (RND() & 0xFF) - 0x80;
        q->unk1C = (RND() & 0xFF) - 0x80;
        q->unk1E = (RND() & 0xFF) - 0x80;
        break;
    case 41:
        vec_set(&q->unk0, 3.0f, 3.0f, 3.0f, 0.0f);
        q->unk14 = RND();
        q->unk16 = RND();
        q->unk18 = RND();
        q->unk1A = (RND() & 0xFF) - 0x80;
        q->unk1C = (RND() & 0xFF) - 0x80;
        q->unk1E = (RND() & 0xFF) - 0x80;
        break;
    }
    if (this->unkD != 8) {
        func_09B77C58_game_task(this, this->unk10);
    }
    this->unk34 = (int)D_09BFFE08_game_task[this->unk26];
    this->unk38 = 0;
    func_09B671B8_game_task(this);
    set_pm(this, &Unk09C18FD0_502C::vfunc_24);
}

}
