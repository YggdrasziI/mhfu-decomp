/* unit_09B8A748: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8A748_game_task.
 */
#include "unk_lists.h"
#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s16 D_09C050E0_game_task[];
extern char D_09C04F78_game_task[];
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09D1A060 *D_09D1A060;
extern void func_09B67620_game_task(Unk089BD6A4 *, s32, char *);
extern void func_09B67B98_game_task(Unk089BD6A4 *);
extern void func_09B67BB8_game_task(Unk089BD6A4 *);
extern void func_09B8B160_game_task(Unk089BD6A4 *);
extern void func_09B8B288_game_task(Unk089BD6A4 *, s16);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, s32);
extern void func_09C59338(s16, u8, u8, Vec *, f32);
extern void func_09C6F4B8(Vec *, s32, f32);
extern void func_09C6F590(UnkObj_A *, Vec *, s32, f32);
extern void func_09C85AF0(Vec *, s32, u16, u16);

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

#define IS_LOCAL(o) ((o)->unk18 == cur_id(D_089CC438))

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline void set_step0(Unk089BD6A4 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_step1(Unk089BD6A4 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_step2(Unk089BD6A4 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_step3(Unk089BD6A4 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_step4(Unk089BD6A4 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_step5(Unk089BD6A4 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BD6A4::func_09B8A748_game_task() {
    f32 y;
    s16 i;
    UnkObj_A *e;

    this->unkC2++;
    vec_copy(&this->unk40, &this->unk50);
    if (this->unkD != 7) {
        if (this->unk1D != 0) {
            this->unk1D = 99;
        }
    }
    if (this->unkC2 > D_09C050E0_game_task[this->unkD]) {
        this->unk1D = 0;
        set_step0(this);
        return;
    }
    switch (this->unkD) {
    case 0:
    default:
        if (this->unkC2 < 5) {
            return;
        }
        if (this->unkC2 < 13) {
            if (this->unkC2 == 5) {
                func_09B8B288_game_task(this, 1);
                if (IS_LOCAL(this)) {
                    func_09C85AF0(&this->unk40, 10, this->unk90[0], this->unk90[1]);
                    func_09C85AF0(&this->unk40, 11, this->unk90[0], this->unk90[1]);
                }
            }
            func_09B67B98_game_task(this);
        } else {
            func_09B67BB8_game_task(this);
        }
        if (this->unkC2 > 5) {
            if (this->unk40.y <= func_09C3FB70(D_09D1A060, &this->unk40, 0)) {
                this->unk1D = 0;
                set_step1(this);
            }
        }
        break;
    case 1:
        switch (this->unk8B) {
        case 0:
            if (this->unkC2 <= 10) {
                return;
            }
            this->unk8B++;
            func_09B8B288_game_task(this, 1);
            if (IS_LOCAL(this)) {
                func_09C85AF0(&this->unk40, 10, this->unk90[0], this->unk90[1]);
                func_09C85AF0(&this->unk40, 11, this->unk90[0], this->unk90[1]);
            }
            return;
        case 1:
            func_09B67BB8_game_task(this);
            if (this->unkC2 > 15) {
                if (this->unk40.y <= func_09C3FB70(D_09D1A060, &this->unk40, 0)) {
                    this->unk1D = 0;
                    set_step2(this);
                }
            }
            break;
        }
        break;
    case 3:
        if (this->unkC2 < D_09C050E0_game_task[this->unkD]) {
            if (++this->unkC4 >= 15) {
                func_09B67620_game_task(this, this->unkD + 1, D_09C04F78_game_task);
                this->unkC4 = 0;
            }
        }
    case 2:
        if (this->unkC2 < 5) {
            func_09B67BB8_game_task(this);
        }
        break;
    case 8:
        if (this->unk8A == 0) {
            if (++this->unkC4 >= 20) {
                func_09B67620_game_task(this, this->unkD + 1, D_09C04F78_game_task);
                this->unkC4 = 0;
                this->unk8A++;
            }
        }
        if (this->unkC2 < 5) {
            func_09B67BB8_game_task(this);
        }
        break;
    case 4:
        func_09B67BB8_game_task(this);
        if (this->unkC2 > 5) {
            if (this->unkC2 == 7) {
                func_09B8B288_game_task(this, 1);
            }
            y = 50.0f + func_09C3FB70(D_09D1A060, &this->unk40, 0);
            if (this->unk40.y <= y) {
                this->unk40.y = y;
                if (IS_LOCAL(this)) {
                    func_09B8B160_game_task(this);
                    func_09B8B288_game_task(this, 2);
                    func_09C59338(0, 0xB, 0, &this->unk40, 2.0f);
                    func_09C59338(0, 0xB, 1, &this->unk40, 2.0f);
                    func_09C6F590((UnkObj_A *)this->unk10, &this->unk40, 0x22, 16.0f);
                }
                this->unk1D = 0;
                this->unk14 = 0;
                set_step3(this);
            }
        }
        break;
    case 5:
        break;
    case 6:
        if (this->unkC2 > 0) {
            func_09B67BB8_game_task(this);
            if (this->unkC2 > 5) {
                if (this->unk40.y <= func_09C3FB70(D_09D1A060, &this->unk40, 0)) {
                    this->unk1D = 0;
                    this->unk14 = 0;
                    set_step4(this);
                }
            }
        }
        break;
    case 7:
        if (this->unkC2 <= 0) {
            return;
        }
        switch (this->unk8B) {
        case 0:
            if (this->unkC2 == 1) {
                for (i = 0; i < 20; i++) {
                    e = (UnkObj_A *)get_entry(D_09C121B0_game_task, i);
                    if (e != 0 && (s32)((e->unk4 & 1) != 0) != 0) {
                        this->unk40.x = e->unk200.x;
                        this->unk40.y = e->unk2CC;
                        this->unk40.z = e->unk200.z;
                        this->unk90[1] = e->unk1F4;
                        func_09B8B288_game_task(this, 1);
                        if (IS_LOCAL(this)) {
                            func_09C6F4B8(&this->unk40, 7, 3.0f);
                        }
                        break;
                    }
                }
                if (i == 20) {
                    this->unk1D = 0;
                    this->unk14 = 0;
                    set_step5(this);
                    return;
                }
            }
            func_09B67BB8_game_task(this);
            if (++this->unkC4 >= 4) {
                this->unk8B++;
                this->unkC4 = 0;
            }
            break;
        case 1:
            if (++this->unkC4 >= 15) {
                this->unk8B++;
                this->unkC4 = 0;
                func_09B8B288_game_task(this, 2);
            }
            break;
        case 2:
            this->unk40.y -= 60.0f;
            break;
        }
        break;
    }
    if (this->unk84 != 0) {
        vec_copy(&this->unk40, &this->unk84->unk20);
        this->unk84->unk4 &= ~4;
    }
}

}
