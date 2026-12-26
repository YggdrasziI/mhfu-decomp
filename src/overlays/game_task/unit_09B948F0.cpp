/* unit_09B948F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B948F0_game_task.
 * Update, by kind (+0xD), of an effect object: movement, then its parts (0x60
 * bytes each from +0xF0), then the position or the end of the object.
 * Owns the jump tables 0x09C105D0, 0x09C10580 and 0x09C10530 (19 words each,
 * then a zero word)
 * and the pointers to a virtual member from 0x09C0ABE0 to 0x09C0AC8F (12 bytes
 * each, 8-aligned).
 * Names are hypotheses read from the code.
 */
#include "unk_ground.h"
#include "unk_files.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09D1A060 *D_09D1A060;
extern Unk09D19760 *D_09D19760;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern s8 D_089AA1C8[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern Vec D_09C09860_game_task[];
extern Vec D_09C09890_game_task[];
extern Vec D_09C098D0_game_task[];
extern Vec D_09C09910_game_task[];
extern char D_09C09AB0_game_task[];
extern char D_09C09AE8_game_task[];
extern char D_09C09B10_game_task[];
extern char D_09C09B48_game_task[];
extern char *D_09C0A6E8_game_task[];
extern char *D_09C0A7A8_game_task[];
extern s16 D_09C0A8A8_game_task[];
extern s16 D_09C0A8D0_game_task[];
extern s16 D_09C0A8F8_game_task[];
extern s16 D_09C0A920_game_task[];
extern s16 *D_09C0A998_game_task[];
extern u8 D_09C0AAB0_game_task[];

extern void func_08852114(Unk089CC438 *, f32, char *, Vec *);
extern void func_08852200(Unk089CC438 *, f32, char *, Vec *);
extern void func_088522CC(Unk089CC438 *, char *, s32, Vec *);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern f32 func_088575C0(Unk089CC438 *, Vec *, Vec *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_08866284(UnkObj_A *);
extern void func_08884C9C(Unk08A62D8C *, f32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s8 func_088DE060(Unk09A4F0D0 *, s32);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern s32 func_09B943B0_game_task(Unk089BD83C *);
extern f32 func_09B97AB0_game_task(f32);
extern f32 func_09B97AD8_game_task(f32, f32);
extern void func_09B99608_game_task(Unk089BD83C *, s32, Vec *);
extern void func_09B99A60_game_task(Unk089BD83C *, Unk089BD83C_E0_2_10 *);
extern void func_09B99F28_game_task(Unk089BD83C *, Unk089BD83C_E0_2_10 *);
extern void func_09B9A170_game_task(Unk089BD83C *, Unk089BD83C_E0_2_10 *, s32);
extern void func_09B9A4E8_game_task(Unk089BD83C *, Unk089BD83C_E0_2_10 *);
extern void func_09B9A630_game_task(Unk089BD83C *, Unk089BD83C_E0_2_10 *);
extern void func_09B9A838_game_task(Unk089BD83C *, Unk089BD83C_E0_2_10 *);
extern void func_09B9A910_game_task(Unk089BD83C *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, s32);
extern void func_09C9BB28(Vec *, s32, f32, s32);
extern void func_09C9BC10(Vec *, Vec *, s32, f32, s32);
extern void func_09C9BE08(Vec *, u16, u16, s32, f32, s32);
extern s32 func_09CAE1F0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, Vec *, char *, char *);
extern s32 func_09CAF290(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, Vec *, char *, char *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy2(Vec *dst, Vec *src) {
    Vec *d = dst;
    Vec *s = src;
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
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

static inline void vec_add(Vec *a, Vec *v) {
    asm {
        lv.q C000, 0(v)
        lv.q C010, 0(a)
        vadd.t C000, C000, C010
        sv.q C000, 0(v)
    }
}

static inline void vec_add3(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub3(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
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

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void add16(u16 *d, s32 v) {
    *d += v;
}

static inline bool differ(s16 a, u16 b) {
    return a != b;
}

static inline void set_pm(Unk089BD83C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

static inline u16 my_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline u8 same_id(u16 a, u16 b) {
    return a == b;
}

static inline s32 is_on(UnkObj_A *w) {
    return (w->unk4 & 1) != 0;
}

static inline s32 is_plain(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 remap(u16 id) {
    u16 v;
    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return v != 0xFFFF ? v : id;
}

static inline u16 base_id(u16 id) {
    if ((u8)is_plain(id) == 1) {
        return id;
    }
    return remap(id);
}

static inline u16 get_id(Unk089BD83C *o) {
    u16 id = o->unk18;
    return id == 0xFFFF ? id : base_id(id);
}

static inline void play(UnkObj_A *w, s32 id, s32 arg, Vec *pos, s32 k) {
    func_09ACB3E0_game_task(w, id, D_089AA1C8[w->unk1E8], func_08866284(w), arg, pos, k);
}

static inline UnkObj_A_50 *get_a(Unk09D19760 *g, s32 i) {
    return &g->unk19040[i];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g, s32 i) {
    return &g->unk19460[i];
}

static inline UnkObj_A_50 *get_a2(Unk09D19760 *g, s32 i) {
    return &g->unk194A0[i];
}

static inline UnkObj_A_70 *get_b2(Unk09D19760 *g, s32 i) {
    return &g->unk19A20[i];
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define DEG(x) (6.2831855f * ((x) / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)
#define FRND() func_088526F8(D_089CC438)
#define SAME() (same_id(this->unk18, my_id(D_089CC438)) == 1)
#define FRAME() D_089CC438->unk1C

#define ROT(v) \
    vec_rot_x(v, ANG(this->unk90[0])); \
    vec_rot_y(v, ANG(this->unk90[1]))

#define END_PM() \
    this->unk14 = 0; \
    this->unk1D = 0; \
    set_pm(this, &Unk09C18FD0_502C::vfunc_28)

#define END_PM2() \
    this->unk1D = 0; \
    this->unk14 = 0; \
    set_pm(this, &Unk09C18FD0_502C::vfunc_28)

void Unk089BD83C::func_09B948F0_game_task() {
    Vec v;
    Vec hit;
    Vec w1;
    Vec w2;
    Vec at;
    Vec w3;
    Vec ang;
    Vec ang2;
    Vec scl;
    Unk089BD83C_E0_2 *st;
    Unk089BD83C_E0_2_10 *p;
    s16 n;
    UnkObj_A *owner;
    s16 end;
    s16 *tbl;
    s16 i;
    u8 flag;
    s32 t;
    s16 lim;
    s16 cnt;
    s16 a;
    s16 b;
    f32 f;
    f32 h;
    s8 k;
    Vec *tb;

    st = &this->unkE0_2;
    p = st->unk10;
    owner = this->unk10;
    n = D_09C0A8A8_game_task[this->unkD];
    end = D_09C0A8D0_game_task[this->unkD];
    tbl = D_09C0A998_game_task[this->unkD];
    this->unkC2++;
    if (end != 1000 && this->unkC2 > end) {
        END_PM2();
        return;
    }
    this->unk1D = 0x63;
    switch (this->unkD) {
    case 0:
    case 1:
    case 0x12:
    case 4:
    case 0xA:
    case 0xB:
    case 0x11:
        break;
    default:
        vec_copy2(&this->unk50, &this->unk40);
        break;
    case 8:
        if (this->unkC2 <= 0x8C) {
            return;
        }
        vec_copy(&this->unk40, &this->unk50);
        break;
    case 0xF:
    case 0x10:
        if ((u8)func_09B943B0_game_task(this) == 1) {
            END_PM2();
        }
        return;
    }
    switch (this->unkD) {
    case 0:
        if (!is_on(owner) || owner->unk1D4 == 3 || differ(st->unk0, owner->unk324)) {
            END_PM();
            return;
        }
        func_09B9A910_game_task(this);
        this->unk66 = this->unk90[1];
        break;
    case 1:
    case 0x12:
        switch (this->unk8A) {
        case 0:
            if (!is_on(owner) || owner->unk1D4 == 3 || differ(st->unk0, owner->unk324) ||
                func_08864408(&owner->unk80, 0, 235.0f)) {
                this->unk14 = 0;
                this->unk1D = 0;
                this->unk8A = 0xFF;
                cnt = 0;
                break;
            }
            func_09B9A910_game_task(this);
            this->unk66 = this->unk90[1];
            break;
        case 0xFF:
            cnt = 0;
            break;
        }
        break;
    case 2:
        this->func_09B67BB8_game_task();
        if (SAME() && this->unkC2 % 5 == 0) {
            func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &this->unkA0, &this->unk40));
            play(owner, 0xE, 0, &this->unk40, 0x11);
        }
        break;
    case 5:
        if (this->unkC2 <= 1) {
            break;
        }
    case 3:
        if (this->unkA0.y < 0.0f) {
            this->unkA0.x *= 0.985f;
            this->unkA0.z *= 0.985f;
        }
        this->func_09B67BB8_game_task();
        func_09B97AD8_game_task(this->unkA0.x, this->unkA0.z);
        func_09B97AD8_game_task(this->unkA0.y, func_09B97AB0_game_task(this->unkA0.x * this->unkA0.x + this->unkA0.z * this->unkA0.z));
        if (SAME()) {
            if (this->unkC2 < end - 5 && this->unkC2 >= 4 && this->unkC2 % 3 == 2) {
                func_09C9BE08(&this->unk40, this->unk90[0], this->unk90[1], 0x1B, 1.0f, this->unk10->unk1E8);
            }
            if (SAME() && this->unkC2 % 5 == 0 && (u8)func_08865BAC(owner) == 1) {
                func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &this->unkA0, &this->unk40));
                play(owner, 0x38, 0, &this->unk40, 0x11);
            }
        }
        break;
    case 4:
    case 0x11:
        if (this->unk10->unk298 == 4) {
            END_PM();
            return;
        }
        cnt = 0;
        if (this->unk8A != 0xFF) {
            if (this->unkC2 > 0x25 || !is_on(owner) || owner->unk1D4 == 3) {
                this->unk14 = 0;
                this->unk1D = 0;
                this->unk8A = 0xFF;
            } else {
                func_09B9A910_game_task(this);
            }
        }
        break;
    case 6:
        if (!is_on(owner) || owner->unk1D4 == 3) {
            END_PM();
            return;
        }
        if (this->unk8B == 2) {
            if (this->unkC2 >= 0x14) {
                this->unk14 = 0;
            }
        } else {
            if (this->unkC2 >= 0x24) {
                this->unk14 = 0;
            }
        }
        break;
    case 7:
        if (this->unkC2 >= 0x2A) {
            this->unk14 = 0;
        }
        break;
    case 8:
        this->func_09B67BB8_game_task();
        func_09B97AD8_game_task(this->unkA0.x, this->unkA0.z);
        func_09B97AD8_game_task(this->unkA0.y, func_09B97AB0_game_task(this->unkA0.x * this->unkA0.x + this->unkA0.z * this->unkA0.z));
        if (SAME()) {
            if (this->unkC2 < end - 5 && this->unkC2 >= 4 && this->unkC2 % 3 == 2) {
                func_09C9BE08(&this->unk40, this->unk90[0], this->unk90[1], 0x1B, 1.0f, this->unk10->unk1E8);
            }
        }
        break;
    case 9:
        this->func_09B67BB8_game_task();
        if (SAME()) {
            if (this->unkC2 > 0 && (this->unkC2 & 1) == 0) {
                func_09C9BB28(&this->unk40, 0x1F, 1.0f, this->unk10->unk1E8);
            }
        }
        break;
    case 0xA:
        if (this->unk8B == 1) {
            if (this->unkC2 > 0xA && this->unkC2 <= 0x40) {
                vec_set(&w2, 20.0f * FRND(), 20.0f * FRND(), 1980.0f, 0.0f);
                ROT(&w2);
                func_08865F24(this->unk10, &w1, D_09C0AAB0_game_task[this->unkD]);
                vec_add3(&w2, &w1, &st->unk10[1].unk10);
                vec_set(&st->unk10[1].unk30, ANG(this->unk90[0]), ANG(this->unk90[1]),
                        (f32)this->unkC2 * DEG(55.0f + 5.0f * func_088526B4(D_089CC438)), 0.0f);
            }
            if (this->unkC2 > 5 && this->unkC2 <= 0x36) {
                vec_set(&w3, (f32)((u16)RND() % 100) - 50.0f, (f32)((u16)RND() % 100) - 50.0f, 2050.0f, 0.0f);
                vec_rot_x(&w3, ANG((u32)p->unk4E));
                vec_rot_y(&w3, ANG((u32)p->unk50));
                func_08865F24(owner, &at, D_09C0AAB0_game_task[this->unkD]);
                vec_add(&w3, &at);
                if (FRAME() % 4 == 0) {
                    if (this->unkC2 <= 0x31) {
                        f = 0.01f * (f32)((u16)RND() % 40 + 80);
                        vec_set(&ang, 0.0f, 0.0f, ANG(RND()), 0.0f);
                        vec_set(&ang2, 0.0f, 0.0f, DEG(0.1f * (f32)((u16)RND() % 10 * 20) - 10.0f), 0.0f);
                        vec_set(&scl, f, f, f, 0.0f);
                        func_09CAE1F0(0x210D, (UnkObj_A_50 *)get_a(D_09D19760, 0), (UnkObj_A_70 *)get_b(D_09D19760, 0), 0x4D, 0x1A, &at, &ang,
                                      &scl, &ang2, D_09C09AB0_game_task, D_09C09AE8_game_task);
                    }
                    vec_set(&ang, 0.0f, 0.0f, ANG(RND()), 0.0f);
                    vec_set(&ang2, 0.0f, 0.0f, DEG(0.1f * (f32)((u16)RND() % 10 * 20) - 10.0f), 0.0f);
                    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
                    k = func_088DE060(D_09A4F0D0, owner->unk1E8);
                    func_09CAF290(0x210D, (char *)get_a2(D_09D19760, (u8)k), (char *)get_b2(D_09D19760, (u8)k), 7, 0x1A, &at, &ang,
                                  &scl, &ang2, D_09C09B10_game_task, D_09C09B48_game_task);
                }
                if (FRAME() % 7 == 0) {
                    play(owner, 0x30, 0, &at, 3);
                }
            }
        }
        switch (this->unk8A) {
        case 0:
            flag = 0;
            if (!is_on(owner) || owner->unk1D4 == 3 || differ(st->unk0, owner->unk324)) {
                flag = 1;
            } else if (st->unk6 < 0) {
                if (owner->unk299 == 0x16) {
                    if (func_08864408(&owner->unk80, 0, 168.0f)) {
                        flag = 1;
                    }
                } else {
                    if (func_08864408(&owner->unk80, 0, 334.0f)) {
                        flag = 1;
                    }
                }
            } else {
                if (--st->unk6 <= 0) {
                    flag = 1;
                }
            }
            if (flag != 0) {
                this->unk14 = 0;
                this->unk1D = 0;
                this->unk8A = 0xFF;
                cnt = 0;
                break;
            }
            func_09B9A910_game_task(this);
            this->unk66 = this->unk90[1];
            break;
        case 0xFF:
            cnt = 0;
            break;
        }
        break;
    case 0xB:
        switch (this->unk8A) {
        case 0:
            if (!is_on(owner) || owner->unk1D4 == 3 || differ(st->unk0, owner->unk324) || --st->unk6 <= 0) {
                this->unk14 = 0;
                this->unk1D = 0;
                this->unk8A = 0xFF;
                cnt = 0;
                break;
            }
            func_09B9A910_game_task(this);
            break;
        case 0xFF:
            cnt = 0;
            break;
        }
        break;
    case 0xD:
        this->func_09B67BB8_game_task();
        if (SAME() && this->unkC2 % 5 == 0) {
            func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &this->unkA0, &this->unk40));
            play(owner, 0x38, 0, &this->unk40, 0x11);
        }
        break;
    case 0xC:
    case 0xE:
        break;
    case 0xF:
    case 0x10:
    default:
        this->func_09B67BB8_game_task();
        break;
    }

    for (i = 0; i < n; i++, p++) {
        if (tbl != 0) {
            lim = tbl[p->unk0];
        }
        switch (this->unkD) {
        case 1:
        case 0x12:
            if (this->unk8A == 0xFF) {
                switch (p->unk0) {
                case 0:
                    cnt++;
                    continue;
                }
            }
            a = p->unk0 + D_09C0A8F8_game_task[this->unkD];
            b = p->unk0 + (D_09C0A920_game_task[this->unkD] + this->unk8B * 2);
            break;
        case 4:
        case 0x11:
            a = p->unk0 + D_09C0A8F8_game_task[this->unkD];
            b = p->unk0 + D_09C0A920_game_task[this->unkD];
            break;
        case 6:
            if (p->unk0 == 0xFF) {
                continue;
            }
            a = p->unk0 + D_09C0A8F8_game_task[this->unkD];
            b = p->unk0 + D_09C0A920_game_task[this->unkD];
            break;
        case 9:
            a = p->unk0 + D_09C0A8F8_game_task[this->unkD];
            b = this->unk8B + D_09C0A920_game_task[this->unkD];
            break;
        case 0xA:
            a = this->unk8B + D_09C0A8F8_game_task[this->unkD];
            b = p->unk0 + D_09C0A920_game_task[this->unkD];
            break;
        default:
            a = p->unk0 + D_09C0A8F8_game_task[this->unkD];
            b = p->unk0 + D_09C0A920_game_task[this->unkD];
            break;
        }
        if (++p->unk4C > lim) {
            switch (this->unkD) {
            case 0:
                switch (p->unk0) {
                case 2:
                    p->unk4C = -30;
                    break;
                default:
                    p->unk4C = 1;
                    break;
                }
                break;
            case 1:
            case 0x12:
                if (this->unk8A == 0xFF) {
                    p->unk4C = lim;
                    cnt++;
                    continue;
                }
                switch (p->unk0) {
                default:
                    p->unk4C = lim;
                    break;
                case 1:
                    p->unk4C = -5;
                    break;
                }
                break;
            case 2:
                p->unk4C = 1;
                switch (p->unk0) {
                case 1:
                    p->unk52 = RND();
                    break;
                }
                break;
            case 4:
            case 0x11:
                if (this->unk8A == 0xFF) {
                    p->unk4C = lim;
                    cnt++;
                    continue;
                }
                switch (p->unk0) {
                case 0:
                    break;
                case 1:
                    p->unk4C = -5;
                    break;
                case 2:
                case 3:
                case 4:
                    p->unk4C = -3;
                    break;
                }
                break;
            case 6:
                func_09B9A4E8_game_task(this, p);
                if (p->unk0 == 0xFF) {
                    continue;
                }
                if (tbl != 0) {
                    lim = tbl[p->unk0];
                }
                break;
            case 9:
                p->unk4C = 1;
                break;
            case 0xA:
                p->unk4C = lim;
                break;
            case 0xB:
                p->unk4C = lim;
                break;
            case 0xD:
                p->unk4C = 1;
                break;
            }
        }
        if (p->unk4C <= 0 || p->unk4C > lim) {
            switch (this->unkD) {
            case 1:
            case 0x12:
            case 4:
            case 6:
                if (this->unk8A == 0xFF) {
                    p->unk4C = lim;
                    cnt++;
                }
                break;
            }
            continue;
        }
        if (p->unk4C == 1) {
            switch (this->unkD) {
            case 0:
                func_09B99A60_game_task(this, p);
                break;
            case 1:
            case 0x12:
                if (this->unk8A == 0xFF) {
                    p->unk4C = lim;
                    cnt++;
                    continue;
                }
                func_09B99F28_game_task(this, p);
                break;
            case 4:
                func_09B9A170_game_task(this, p, 0);
                break;
            case 0x11:
                func_09B9A170_game_task(this, p, 1);
                break;
            case 6:
                func_09B9A630_game_task(this, p);
                break;
            case 9:
                func_09B9A838_game_task(this, p);
                break;
            case 0xD:
                switch (p->unk0) {
                case 3:
                    p->unk10.x = 40.0f * FRND();
                    p->unk10.y = 40.0f * FRND();
                    p->unk10.z = 40.0f * FRND();
                    p->unk52 = RND();
                    break;
                }
                break;
            }
        }
        switch (this->unkD) {
        case 0:
        case 2:
        case 0xD:
        default:
            t = p->unk4C;
            f = (f32)t;
            break;
        case 1:
        case 0x12:
            switch (p->unk0) {
            case 0:
                f = (f32)((this->unkC2 & 1) + 1);
                break;
            default:
                f = (f32)p->unk4C;
                break;
            }
            t = p->unk4C;
            break;
        case 3:
        case 5:
        case 8:
            switch (p->unk0) {
            case 2:
                t = p->unk4C;
                f = (f32)t;
                break;
            default:
                f = p->unk4C >= 8 ? 8.0f : (f32)p->unk4C;
                t = (p->unk4C + p->unk0) % 7;
                break;
            }
            break;
        case 4:
        case 0x11:
            switch (p->unk0) {
            case 0:
                if (this->unk8A == 0xFF) {
                    if (++p->unk5B >= 10) {
                        p->unk5B = 10;
                        cnt++;
                        continue;
                    }
                    f = 4.0f + (f32)(u32)p->unk5B;
                } else {
                    f = p->unk4C > 4 ? 4.0f : (f32)p->unk4C;
                }
                t = p->unk5B;
                break;
            case 1:
            default:
                t = p->unk4C;
                f = (f32)t;
                break;
            }
            break;
        case 0xA:
            if (this->unk8A == 0xFF) {
                if (++p->unk5B >= 10) {
                    p->unk5B = 10;
                    cnt++;
                    continue;
                }
                f = (f32)(p->unk5B + 10);
            } else {
                f = (f32)p->unk4C;
            }
            t = p->unk5B;
            break;
        case 0xB:
            if (this->unk8A == 0xFF) {
                if (++p->unk5B >= 20) {
                    p->unk5B = 20;
                    cnt++;
                    continue;
                }
                t = p->unk5B + 10;
                f = (f32)t;
            } else {
                t = p->unk4C;
                f = (f32)t;
            }
            break;
        }
        if (p->unk1 != 0) {
            func_08852200(D_089CC438, f, D_09C0A6E8_game_task[a], &p->unk30);
        } else {
            func_08852114(D_089CC438, f, D_09C0A6E8_game_task[a], &p->unk30);
        }
        func_088522CC(D_089CC438, D_09C0A7A8_game_task[b], t, &p->unk20);
        switch (this->unkD) {
        case 0:
            switch (p->unk0) {
            case 0:
            case 1:
                vec_copy(&this->unk40, &p->unk10);
                p->unk4E = this->unk90[0];
                p->unk50 = this->unk90[1];
                break;
            case 2:
            case 3:
            case 4:
                vec_sub3(&p->unk10, &this->unk40, &v);
                vec_scale(&v, 0.8f / (f32)(lim + 1 - p->unk4C));
                vec_add(&v, &p->unk10);
                break;
            }
            break;
        case 1:
        case 0x12:
            if (p->unk0 != 1) {
                vec_copy(&this->unk40, &p->unk10);
                p->unk4E = this->unk90[0];
                p->unk50 = this->unk90[1];
            } else {
                p->unk10.y += 2.0f;
            }
            break;
        case 2:
            vec_copy(&this->unk40, &p->unk10);
            break;
        case 3:
        case 5:
        case 8:
            switch (p->unk0) {
            case 2:
                break;
            default:
                vec_copy(&this->unk40, &p->unk10);
                p->unk4E = this->unk90[0];
                p->unk50 = this->unk90[1];
                break;
            }
            break;
        case 4:
        case 0x11:
            switch (p->unk0) {
            case 0:
                vec_copy(&this->unk50, &p->unk10);
                break;
            case 1:
                p->unk48 += -0.5f;
                p->unk10.y += p->unk48;
                break;
            case 2:
            case 3:
            case 4:
                p->unk10.y += p->unk48;
                break;
            }
            break;
        case 6:
            if (p->unk0 != 0) {
                p->unk48 *= 0.95f;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = p->unk48;
                vec_rot_y(&v, ANG((u32)p->unk50));
                p->unk10.x += v.x;
                p->unk10.y += 3.0f * p->unk40;
                p->unk10.z += v.z;
            }
            break;
        case 7:
            p->unk10.y += 5.0f * p->unk40;
            break;
        case 0xA:
        case 0xB:
            vec_copy(&this->unk50, &p->unk10);
            p->unk4E = this->unk90[0];
            p->unk50 = this->unk90[1];
            break;
        case 9:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x10:
            break;
        }
        add16(&p->unk4E, p->unk54);
        add16(&p->unk50, p->unk56);
        add16(&p->unk52, p->unk58);
        if (p->unk44 != 0) {
            switch (this->unkD) {
            default:
                vec_copy2(&p->unk44->unk20, &p->unk10);
                break;
            case 9:
                vec_add3(&p->unk10, &this->unk40, &p->unk44->unk20);
                break;
            case 0xD:
                switch (p->unk0) {
                case 3:
                    vec_add3(&p->unk10, &this->unk40, &p->unk44->unk20);
                    break;
                default:
                    vec_copy(&this->unk40, &p->unk44->unk20);
                    break;
                }
                break;
            }
            p->unk44->unk4 &= ~4;
        }
    }

    switch (this->unkD) {
    case 0:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 1900.0f * owner->unk220.z;
        ROT(&v);
        vec_add3(&v, &this->unk50, &this->unk40);
        break;
    case 1:
    case 0x12:
        if (this->unk14 != 0) {
            v.x = 0.0f;
            v.y = 0.0f;
            switch (this->unkD) {
            case 1:
                v.z = 200.0f * owner->unk220.z;
                break;
            case 0x12:
                v.z = 400.0f * owner->unk220.z;
                break;
            }
            ROT(&v);
            vec_add3(&v, &this->unk50, &this->unk40);
        } else if (cnt >= n) {
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    case 2:
    case 9:
    case 0xD:
        h = func_09C3FB70(D_09D1A060, &this->unk40, 0);
        if (this->unk40.y <= h) {
            if (h - this->unk40.y > 100.0f) {
                func_09B99608_game_task(this, 2, &this->unk40);
            } else {
                hit.x = this->unk40.x;
                hit.y = h;
                hit.z = this->unk40.z;
                func_09B99608_game_task(this, 0, &hit);
            }
            END_PM2();
        }
        break;
    case 3:
        h = func_09C3FB70(D_09D1A060, &this->unk40, 0);
        if (this->unk40.y <= h) {
            if (h - this->unk40.y > 200.0f) {
                func_09B99608_game_task(this, 1, &this->unk40);
            } else {
                hit.x = this->unk40.x;
                hit.y = h;
                hit.z = this->unk40.z;
                func_09B99608_game_task(this, 0, &hit);
            }
            END_PM2();
        }
        break;
    case 4:
    case 0x11:
        p = st->unk10;
        if (this->unk14 != 0) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 300.0f * p->unk30.z;
            ROT(&v);
            vec_add3(&v, &this->unk50, &this->unk40);
            if (SAME() && this->unkC2 % 10 == 0) {
                play(owner, 0x44, 0, &this->unk40, 3);
            }
        } else if (cnt >= n) {
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    case 6:
        if (this->unk14 != 0) {
            v.x = 0.0f;
            v.y = 2.0f;
            v.z = -5.0f;
            vec_rot_y(&v, ANG(this->unk90[1]));
            vec_add3(&v, &this->unk50, &this->unk40);
        }
        break;
    case 7:
        if (this->unk14 != 0) {
            this->unk40.y = 5.0f + this->unk50.y;
        }
        break;
    case 8:
        if (this->unkC2 == end) {
            switch (get_id(this)) {
            case 0xC:
            default:
                tb = D_09C09860_game_task;
                break;
            case 0xB1:
                tb = D_09C09890_game_task;
                break;
            case 0xB2:
                tb = D_09C098D0_game_task;
                break;
            case 0xB3:
                tb = D_09C09910_game_task;
                break;
            }
            func_09B99608_game_task(this, 0, &tb[this->unk8A]);
        }
        break;
    case 0xA:
        p = st->unk10;
        if (this->unk14 != 0) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 20.0f * p->unk30.z;
            ROT(&v);
            vec_add3(&v, &this->unk50, &this->unk40);
            if (SAME()) {
                if (abs_vfpu(v.y) > 500.0f) {
                    f = (st->unk8 - this->unk50.y) / v.y;
                    if (abs_vfpu(f) > 0.0f && abs_vfpu(f) <= 1.0f && (this->unkC2 & 3) == 0) {
                        hit.x = this->unk50.x + v.x * f;
                        hit.y = st->unk8;
                        hit.z = this->unk50.z + v.z * f;
                        func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &this->unkA0, &hit));
                        play(owner, 0x3B, 0, &hit, 0x11);
                        func_09C9BB28(&hit, 0x23, 1.0f, this->unk10->unk1E8);
                    }
                }
            }
        } else if (cnt >= n) {
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    case 0xB:
        if (this->unk14 != 0) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 1.0f;
            ROT(&v);
            this->unk40.x = this->unk50.x + 900.0f * v.x;
            this->unk40.y = this->unk50.y + 900.0f * v.y;
            this->unk40.z = this->unk50.z + 900.0f * v.z;
            if (SAME()) {
                if (this->unkC2 % 10 == 0) {
                    play(owner, 0x3C, 0, &this->unk40, 3);
                }
                if (this->unkC2 % 6 == 0) {
                    func_09C9BC10(&this->unk40, &v, 4, 1.0f, this->unk10->unk1E8);
                }
            }
        } else if (cnt >= n) {
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    case 5:
    case 0xC:
    case 0xE:
    case 0xF:
    case 0x10:
        break;
    }
}

}
