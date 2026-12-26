/* unit_09B87720: module game_task (ULES01213)
 * Bounds: 0x09B87720-0x09B88338, three functions in address order (hypothesis; what is
 * certain is that they are in one file: func_09B87B08_game_task keeps $a0 across its
 * call of func_09B87AF0_game_task, which the compiler does only for a static function,
 * and func_09B87720_game_task calls it too).
 * Owns pointers to virtual member {0, 0x28, 0} (v8), 12 bytes each, 8-aligned:
 * 3 at 0x09C03C90-0x09C03CBC (func_09B87720), 7 at 0x09C03CC0-0x09C03D2C (func_09B87B08).
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_lists.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct IVec {
    s32 x, y, z;
} __attribute__((aligned(16))) IVec;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09D1A060 *D_09D1A060;
extern void func_09AB9D50_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9E00_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9EB0_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9F78_game_task(Vec *, IVec *);
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);
extern s32 func_09AB9FC8_game_task(UnkObj_A *, u8, Vec *, s32);
extern s32 func_09AF42F8_game_task(Unk09AC46B0 *);
extern s32 func_09B52158_game_task(UnkObj_A *);
extern void func_09B64140_game_task(Unk09C18FD0 *, char *, Vec *, s32);
extern void func_09C6BBE0(Vec *, s32, s32, s32);
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, u8);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09B87180_game_task(Unk09C18FD0_502C *, UnkObj_A *);

static void func_09B87AF0_game_task(Mtx *);

static inline void set_pm(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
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

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

void Unk089BD5D8::func_09B87720_game_task() {
    Vec in;
    Vec out;
    Mtx m;
    IVec ang;
    Vec fa;
    f32 y;
    char *e = ((char *)this->unk10);

    switch (this->unk89) {
    case 0:
        this->unkA0.x += 0.033333335f;
        if (--this->unkC2 <= 0) {
            this->unk89++;
            this->unkA0.x = 1.0f;
        }
        if (func_09AF42F8_game_task((Unk09AC46B0 *)e) != 1) {
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        func_09B87180_game_task((Unk09C18FD0_502C *)this, (UnkObj_A *)e);
        break;
    case 1:
        switch (func_09AF42F8_game_task((Unk09AC46B0 *)e)) {
        case 0:
            this->unk89++;
            if (this->unkD == 2) {
                this->unkA0.z = 10.0f;
                this->unkA0.y = 20.0f;
            } else {
                this->unkA0.z = 15.0f;
                this->unkA0.y = 25.0f;
            }
            this->unkB0.y = -1.0f;
            this->unkC2 = 0x78;
            break;
        default:
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        case 1:
            break;
        }
        func_09B87180_game_task((Unk09C18FD0_502C *)this, (UnkObj_A *)e);
        break;
    case 2:
        ang.x = 0;
        ang.y = this->unk90[1];
        ang.z = 0;
        func_09AB9F78_game_task(&fa, &ang);
        func_09B87AF0_game_task(&m);
        func_09AB9EB0_game_task(&m, &m, fa.y);
        func_09AB9E00_game_task(&m, &m, fa.x);
        func_09AB9D50_game_task(&m, &m, fa.z);
        vec_set(&in, 0.0f, 0.0f, this->unkA0.z, 0.0f);
        vec_xform(&m, &in, &out);
        this->unk40.x += out.x;
        this->unk40.z += out.z;
        this->unk40.y += this->unkA0.y;
        this->unkA0.y += this->unkB0.y;
        y = func_09C3DA00(D_09D1A060, &this->unk40);
        if (--this->unkC2 <= 0 || this->unk40.y < y) {
            if (this->unk18 == cur_id(D_089CC438)) {
                func_09C752D0(&this->unk40, 0, 1.0f);
                func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)this->unk10), &this->unk40, 0, this->unk18, 0);
            }
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    }
}

static void func_09B87AF0_game_task(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

void Unk089BD5D8::func_09B87B08_game_task() {
    Vec in;
    Vec out;
    Mtx m;
    IVec ang;
    Vec target;
    Vec fa;
    f32 y;
    char *e = ((char *)this->unk10);

    switch (this->unk89) {
    case 0:
        this->unkA0.x += 0.05f;
        if (--this->unkC2 <= 0) {
            this->unk89++;
            this->unkA0.x = 1.0f;
        }
        if (func_09B52158_game_task((UnkObj_A *)e) != 1) {
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        func_09B87180_game_task((Unk09C18FD0_502C *)this, (UnkObj_A *)e);
        break;
    case 1:
        switch (func_09B52158_game_task((UnkObj_A *)e)) {
        case 0:
            this->unk89++;
            switch (this->unkD) {
            case 4:
            case 6:
                this->unkA0.z = 15.0f;
                this->unkA0.y = 25.0f;
                break;
            case 5:
            case 7:
                this->unkA0.z = 20.0f;
                this->unkA0.y = 10.0f;
                break;
            }
            this->unkB0.y = -1.0f;
            this->unkC2 = 0x78;
            break;
        default:
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        case 1:
            break;
        }
        func_09B87180_game_task((Unk09C18FD0_502C *)this, (UnkObj_A *)e);
        break;
    case 2:
        ang.x = 0;
        ang.y = this->unk90[1];
        ang.z = 0;
        func_09AB9F78_game_task(&fa, &ang);
        func_09B87AF0_game_task(&m);
        func_09AB9EB0_game_task(&m, &m, fa.y);
        func_09AB9E00_game_task(&m, &m, fa.x);
        func_09AB9D50_game_task(&m, &m, fa.z);
        vec_set(&in, 0.0f, 0.0f, this->unkA0.z, 0.0f);
        vec_xform(&m, &in, &out);
        this->unk40.x += out.x;
        this->unk40.z += out.z;
        this->unk40.y += this->unkA0.y;
        this->unkA0.y += this->unkB0.y;
        y = func_09C3DA00(D_09D1A060, &this->unk40);
        if (--this->unkC2 <= 0 || this->unk40.y < y) {
            if (this->unk18 == cur_id(D_089CC438)) {
                switch (this->unkD) {
                case 4:
                    func_09C752D0(&this->unk40, 0, 1.0f);
                    func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)this->unk10), &this->unk40, 0, this->unk18, 0);
                    set_pm(this, &Unk09C18FD0_502C::vfunc_28);
                    return;
                case 5:
                    func_09C6BBE0(&this->unk40, 0, 5, 4);
                    func_09B64140_game_task(D_09C18FD0_game_task, e, &this->unk40, 0x1A);
                    set_pm(this, &Unk09C18FD0_502C::vfunc_28);
                    return;
                case 6:
                    this->unk89++;
                    this->unkC2 = 60;
                    break;
                case 7:
                    this->unk89++;
                    this->unkC2 = 60;
                    break;
                }
            }
        }
        break;
    case 3:
        if (--this->unkC2 <= 0) {
            if (this->unk18 == cur_id(D_089CC438)) {
                if (this->unkD == 6) {
                    func_09C752D0(&this->unk40, 0, 1.0f);
                    func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)this->unk10), &this->unk40, 0, this->unk18, 0);
                } else {
                    func_09C6BBE0(&this->unk40, 0, 5, 4);
                    func_09B64140_game_task(D_09C18FD0_game_task, e, &this->unk40, 0x1A);
                }
            }
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        break;
    case 4:
        func_09AB9FC8_game_task((UnkObj_A *)e, *(u8 *)(e + 0x542), &target, 0);
        if (vec_dist(&this->unk40, &target) <= 150.0f) {
            if (this->unk18 == cur_id(D_089CC438)) {
                if (this->unkD == 8) {
                    func_09C752D0(&this->unk40, 0, 1.0f);
                    func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)this->unk10), &this->unk40, 0, this->unk18, 0);
                } else {
                    func_09C6BBE0(&this->unk40, 0, 5, 4);
                    func_09B64140_game_task(D_09C18FD0_game_task, e, &this->unk40, 0x1A);
                }
            }
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        } else if (--this->unkC2 <= 0) {
            if (this->unk18 == cur_id(D_089CC438)) {
                if (this->unkD == 8) {
                    func_09C752D0(&this->unk40, 0, 1.0f);
                    func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)this->unk10), &this->unk40, 0, this->unk18, 0);
                } else {
                    func_09C6BBE0(&this->unk40, 0, 5, 4);
                    func_09B64140_game_task(D_09C18FD0_game_task, e, &this->unk40, 0x1A);
                }
            }
            set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    }
}

}
