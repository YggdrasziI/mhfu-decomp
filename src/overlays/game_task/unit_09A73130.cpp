/* unit_09A73130: 0x09A73130-0x09A74148, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A73130_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09A73130_game_task: animation-frame driven effect spawns per state. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern f32 func_088526B4(Unk089CC438 *);
extern void func_09C6F068(float, Unk089BB330 *, s32, s32, s32, Vec *);
extern void func_09C6F370(float, UnkObj_A *, s32, s32);
extern void func_09C8A430(float, Unk089BB330 *, s32, s32);
extern void func_09C8ABE8(float, Unk089BB330 *, s32, s32, s32, Vec *);
extern void func_09B9F998_game_task(Unk089BB330 *, s32, s32);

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

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

#define KEY(k) func_08864348(k, &this->unk80, 0)

void Unk089BB330::func_09A73130_game_task() {
    Vec v;
    Unk089CC438 *g;
    f32 r;

    if (this->unk13C9 != 0) {
        switch (this->unk324) {
        case 0x3F4:
            if (KEY(6.0f) || KEY(30.0f) || KEY(54.0f) || KEY(76.0f) || KEY(98.0f)) {
                vec_set(&v, -1.0f, 0.0f, -16.0f, 0.0f);
                func_09C6F068(0.5f, this, 0xD, 3, 0, &v);
            }
            if (KEY(18.0f) || KEY(42.0f) || KEY(66.0f) || KEY(88.0f) || KEY(110.0f)) {
                vec_set(&v, 3.0f, 0.0f, -16.0f, 0.0f);
                func_09C6F068(0.5f, this, 0xF, 3, 0, &v);
            }
            break;
        case 0x3F7:
            if (KEY(16.0f) || KEY(38.0f)) {
                func_09C6F068(0.8f, this, 0xD, 3, 0, 0);
            }
        case 0x3F8:
            if (KEY(8.0f) || KEY(32.0f)) {
                vec_set(&v, 0.0f, 0.0f, -10.0f, 0.0f);
                func_09C6F068(0.5f, this, 0xD, 3, 0, &v);
            }
            if (KEY(20.0f) || KEY(48.0f)) {
                vec_set(&v, 3.0f, 0.0f, -14.0f, 0.0f);
                func_09C6F068(0.5f, this, 0xD, 3, 0, &v);
            }
            break;
        case 0x3F9:
            if (KEY(18.0f)) {
                func_09C8A430(0.5f, this, 3, 4);
            }
            if (KEY(58.0f)) {
                func_09C8A430(0.5f, this, 3, 4);
            }
            if (KEY(38.0f)) {
                func_09C8A430(0.5f, this, 2, 4);
            }
            if (KEY(126.0f)) {
                func_09B9F998_game_task(this, 2, 1);
            }
            if (KEY(158.0f)) {
                func_09B9F998_game_task(this, 2, 0);
            }
            if (KEY(166.0f)) {
                func_09B9F998_game_task(this, 2, 0);
            }
            if (KEY(176.0f)) {
                func_09B9F998_game_task(this, 2, 0);
            }
            if (KEY(146.0f)) {
                func_09C8A430(0.2f, this, 0xB, 0);
            }
            if (func_08864408(146.0f, &this->unk80, 0)) {
                g = D_089CC438;
                if (g->unk1C % 4 != 0) {
                    r = 2.0f + func_088526B4((Unk089CC438 *)g);
                    vec_set(&v, 0.0f, 20.0f, 0.0f, 0.0f);
                    func_09C6F068(r, this, 2, 0, 6, &v);
                }
            }
            break;
        case 0x400:
            if (KEY(2.0f)) {
                func_09C6F370(0.5f, this, 3, 7);
            }
            break;
        case 0x408:
            if (KEY(52.0f)) {
                func_09C6F068(0.5f, this, 3, 7, 0, 0);
            }
            break;
        case 0x409:
            if (KEY(42.0f)) {
                func_09C6F068(0.5f, this, 3, 7, 0, 0);
            }
            break;
        case 0x40A:
            if (KEY(40.0f)) {
                vec_set(&v, -7.0f, 0.0f, -14.0f, 0.0f);
                func_09C6F068(0.8f, this, 0xD, 0, 0, &v);
            }
            break;
        case 0x40C:
            if (KEY(60.0f)) {
                vec_set(&v, 0.0f, 0.0f, 40.0f, 0.0f);
                func_09C6F068(1.0f, this, 3, 0, 0, &v);
            }
            break;
        case 0x40E:
            if (KEY(16.0f)) {
                vec_set(&v, -1.0f, 0.0f, -12.0f, 0.0f);
                func_09C6F068(0.9f, this, 0xF, 0, 0, &v);
            }
            if (KEY(66.0f)) {
                vec_set(&v, 1.0f, 0.0f, -12.0f, 0.0f);
                func_09C6F068(0.9f, this, 0xD, 0, 0, &v);
            }
            break;
        case 0x424:
            if (KEY(210.0f)) {
                func_09C6F068(0.5f, this, 3, 7, 0, 0);
            }
            break;
        case 0x426:
            if (KEY(2.0f)) {
                vec_zero(&v);
                func_09C8ABE8(0.3f, this, 1, 0x1E, 3, &v);
            }
            if (KEY(48.0f)) {
                func_09C6F068(0.5f, this, 3, 7, 0, 0);
            }
            if (KEY(92.0f)) {
                func_09C6F068(0.5f, this, 3, 7, 0, 0);
            }
            break;
        case 0x428:
            if (KEY(4.0f)) {
                func_09C6F370(0.5f, this, 3, 7);
            }
            break;
        case 0x42A:
            if (KEY(88.0f)) {
                func_09C6F370(0.5f, this, 3, 7);
            }
            break;
        case 0x42B:
            if (KEY(154.0f)) {
                func_09C6F370(0.5f, this, 3, 7);
            }
            break;
        case 0x44C:
            if (KEY(2.0f)) {
                vec_zero(&v);
                func_09C8ABE8(0.4f, this, 1, 0x1E, 2, &v);
            }
            break;
        case 0x44D:
            if (KEY(2.0f)) {
                func_09C6F068(0.5f, this, 3, 6, 0, 0);
            }
            break;
        case 0x450:
            if (KEY(10.0f)) {
                func_09C6F068(0.8f, this, 0xA, 0, 0, 0);
            }
            if (KEY(64.0f)) {
                func_09C6F068(0.5f, this, 3, 7, 0, 0);
            }
            break;
        case 0x454:
            if (KEY(8.0f)) {
                func_09C6F068(0.8f, this, 3, 6, 0, 0);
            }
            break;
        case 0x455:
            if (KEY(374.0f)) {
                vec_set(&v, -7.0f, 0.0f, -11.0f, 0.0f);
                func_09C6F068(0.8f, this, 0xD, 0, 0, &v);
            }
            if (KEY(376.0f)) {
                vec_set(&v, 1.0f, 0.0f, -9.0f, 0.0f);
                func_09C6F068(0.8f, this, 0xF, 0, 0, &v);
            }
            break;
        case 0x45B:
            if (KEY(18.0f) || KEY(40.0f) || KEY(70.0f)) {
                vec_set(&v, -4.0f, 0.0f, -7.0f, 0.0f);
                func_09C6F068(1.0f, this, 0xD, 0, 0, &v);
            }
            if (KEY(58.0f)) {
                vec_set(&v, 0.0f, 0.0f, -7.0f, 0.0f);
                func_09C6F068(1.0f, this, 0xF, 0, 0, &v);
            }
            break;
        case 0x45C:
            if (KEY(22.0f)) {
                func_09C6F370(0.8f, this, 3, 7);
            }
            break;
        case 0x462:
            if (KEY(4.0f)) {
                vec_set(&v, 7.0f, 0.0f, 11.0f, 0.0f);
                func_09C6F068(1.0f, this, 0xD, 0, 0, &v);
            }
            if (KEY(28.0f) || KEY(32.0f) || KEY(36.0f) || KEY(40.0f)) {
                vec_set(&v, -2.0f, 0.0f, -9.0f, 0.0f);
                func_09C6F068(1.0f, this, 0xF, 0, 0, &v);
            }
            break;
        }
    }
}

}
