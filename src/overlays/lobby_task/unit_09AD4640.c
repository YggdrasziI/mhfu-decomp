/* unit_09AD4640: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD4640_lobby_task.
 */
#include "unk_village.h"
#include "unk_stage.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_effects.h"
#include "unk_classes.h"

/* func_09AD4640_lobby_task: per-animation frame events. Dispatches on the animation
 * id at +0x324: each case triggers sound/effect calls at given frames. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern Unk09A4F060 *D_09A4F060;
extern f32 func_088526F8(Unk089CC438 *);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_08865BAC(Unk089BB034 *);
extern void func_08865F24(Unk089BB034 *, Vec *, s16);
extern void func_088C5B74(Unk09A4F060 *, u8, Unk089BB034 *, s16, Vec *, Mtx *);
extern s32 func_09C1C108(Unk09CFB898 *);
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern void func_09C6F068(f32, Unk089BB034 *, s32, s32, s32, Vec *);
extern void func_09C6F370(f32, Unk089BB034 *, s32, s32);
extern void func_09C6F4B8(Vec *, s32, f32);
extern void func_09C75620(Unk089BB034 *, s32, Vec *, f32);
extern void func_09C8ABE8(f32, Unk089BB034 *, s32, s32, s32, Vec *);
extern void func_09AF30A0_lobby_task(Vec *, u8);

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

void func_09AD4640_lobby_task(Unk089BB034 *p) {
    Vec v;

    switch (p->unk324[0]) {
    case 0x436:
        if (func_09C1C108(D_09CFB898_game_sub) == 6) {
            break;
        }
        if (func_08864348(&p->unk80, 0, 32.0f) != 0 || func_08864348(&p->unk80, 0, 92.0f) != 0) {
            func_08865F24(p, &v, 9);
            v.y = p->unk2CC;
            if (func_08865BAC(p) != 0) {
                func_09C6F4B8(&v, 20, 1.5f);
            }
        }
        if (func_08864348(&p->unk80, 0, 146.0f) != 0 || func_08864348(&p->unk80, 0, 174.0f) != 0 || func_08864348(&p->unk80, 0, 208.0f) != 0) {
            func_08865F24(p, &v, 9);
            v.y = p->unk2CC;
            if (func_08865BAC(p) != 0) {
                func_09C6F4B8(&v, 4, 1.0f);
            }
        }
        break;
    case 0x42C:
        if (p->unk4FC % 20 == 12 || p->unk4FC % 20 == 14 || p->unk4FC % 20 == 16) {
            Vec pos = {4875.0f, 122.0f, 4918.0f, 0.0f};

            func_09AF30A0_lobby_task(&pos, 0);
        }
        break;
    case 0x43E:
        if (p->unk1D6 == 1) {
            if (func_08864348(&p->unk80, 0, 88.0f)) {
                Vec pos = {5034.0f, 96.0f, 4902.0f, 0.0f};

                func_088C5B74(D_09A4F060, 0, p, 0x27, &pos, 0);
            }
            if (func_08864408(&p->unk80, 0, 98.0f)) {
                if ((p->unk4FC - 0x31) % 4 == 0) {
                    Vec pos = {4.96e+03f, 1e+02f, 4908.0f, 0.0f};

                    pos.x += 13.0f * func_088526F8(D_089CC438);
                    pos.z += 13.0f * func_088526F8(D_089CC438);
                    func_09C670A8(&pos, 0, 3, 1.5f, 0);
                }
            }
        } else {
            if (func_08864348(&p->unk80, 0, 86.0f)) {
                Vec pos = {5006.0f, 9e+01f, 4902.0f, 0.0f};

                func_088C5B74(D_09A4F060, 6, p, 6, &pos, 0);
            }
            if (func_08864348(&p->unk80, 0, 86.0f)) {
                Vec pos = {5036.0f, 96.0f, 4902.0f, 0.0f};

                func_088C5B74(D_09A4F060, 4, p, 5, &pos, 0);
            }
            if (func_08864348(&p->unk80, 0, 256.0f)) {
                Vec pos = {5006.0f, 96.0f, 4902.0f, 0.0f};

                func_088C5B74(D_09A4F060, 5, p, 5, &pos, 0);
            }
        }
        break;
    case 0x43F:
    case 0x440:
        if (p->unk4FC % 20 == 6 || p->unk4FC % 20 == 8 || p->unk4FC % 20 == 10) {
            Vec pos = {4.96e+03f, 122.0f, 4.91e+03f, 0.0f};

            func_09AF30A0_lobby_task(&pos, 0);
        }
        break;
    case 0x441:
        if (func_09C1C108(D_09CFB898_game_sub) == 0 || func_09C1C108(D_09CFB898_game_sub) == 2) {
            if (p->unk4FC % 20 == 0) {
                Vec pos = {5149.2827f, 95.9977f, 4873.1514f, 0.0f};

                func_09C75620(p, 14, &pos, 1.0f);
            }
            if (p->unk4FC % 20 == 0 || p->unk4FC % 20 == 2 || p->unk4FC % 20 == 4) {
                Vec pos = {5.15e+03f, 145.0f, 4874.0f, 0.0f};

                func_09AF30A0_lobby_task(&pos, 0);
            }
        }
        break;
    case 0x44C:
        if (func_08864348(&p->unk80, 0, 930.0f)) {
            func_09C6F370(0.5f, p, 10, 7);
        }
        break;
    case 0x44D:
        if (func_08864348(&p->unk80, 0, 256.0f)) {
            vec_set(&v, 0.0f, 0.0f, -8.0f, 0.0f);
            func_09C6F068(0.5f, p, 13, 0, 0, &v);
        }
        if (func_08864348(&p->unk80, 0, 424.0f)) {
            func_09C6F370(0.5f, p, 3, 7);
        }
        break;
    case 0x44E:
        if (func_08864348(&p->unk80, 0, 890.0f)) {
            func_09C6F068(0.8f, p, 6, 4, 0, 0);
            func_09C6F068(0.8f, p, 9, 4, 0, 0);
        }
        break;
    case 0x44F:
        if (func_08864348(&p->unk80, 0, 150.0f)) {
            vec_set(&v, 10.0f, 0.0f, 0.0f, 0.0f);
            func_09C6F068(0.5f, p, 13, 0, 0, &v);
        }
        if (func_08864348(&p->unk80, 0, 346.0f)) {
            vec_set(&v, 7.0f, 0.0f, 58.0f, 0.0f);
            func_09C6F068(0.8f, p, 9, 4, 0, &v);
        }
        if (func_08864348(&p->unk80, 0, 496.0f)) {
            vec_set(&v, 2.0f, 0.0f, 55.0f, 0.0f);
            func_09C8ABE8(0.1f, p, 1, 30, 9, &v);
        }
        break;
    case 0x451:
        if (func_08864348(&p->unk80, 0, 618.0f)) {
            func_09C6F370(0.5f, p, 3, 7);
        }
        break;
    }
}
