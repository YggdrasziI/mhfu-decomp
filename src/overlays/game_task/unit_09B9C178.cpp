/* unit_09B9C178: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9C178_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned long long u64;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;
typedef struct { u8 a, b; } B2;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;
extern char D_09C0B318_game_task[];
extern s16 *D_09C0B280_game_task[];
extern B2 D_09C0B320_game_task[];
extern B2 D_09C0B321_game_task[];
extern B2 D_09C0B340_game_task[];
extern B2 D_09C0B341_game_task[];
extern F2 D_09C0B350_game_task;
extern f32 D_09C0B358_game_task;
extern s32 __ptmf_test(f32 *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_09B674C0_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);
extern void func_09B671B8_game_task(Unk09C18FD0_502C *);
extern void func_09B9C948_game_task(Unk09C18FD0_502C *);

static inline void mtx_copy(Mtx *dst, Mtx *src) {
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

static inline void set_pmf(Unk09C18FD0_502C *o) {
    F3 f;

    f.a = D_09C0B350_game_task.a;
    f.b = D_09C0B350_game_task.b;
    f.c = D_09C0B358_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)((char *)o + 0x78) = *(PMF *)&f;
    }
}

void func_09B9C178_game_task(Unk09C18FD0_502C *o) {
    char *e;
    s32 a;
    s32 b;

    e = (char *)func_088DCEBC(D_09A4F0C4, o->unk15);
    o->unkC4 = 0;
    mtx_copy((Mtx *)((char *)o + 0xE0), func_08865F68((UnkObj_A *)e, 0xE));
    func_09B674C0_game_task((Unk09C18FD0_502C *)(char *)o, (UnkObj_A *)e, o->unkD, D_09C0B318_game_task);
    *(s16 **)((char *)o + 0x34) = D_09C0B280_game_task[o->unk26];
    o->unk38 = 0;
    o->unk18 = *(u16 *)(e + 0x29A);
    if (**(s16 **)((char *)o + 0x34) == 0x7E) {
        func_09B9C948_game_task(o);
    }
    switch (o->unkD) {
    case 1:
    case 2:
    case 3:
    default:
        o->unk1E = D_09C0B320_game_task[*(u8 *)(e + 0x5F5)].a;
        if (func_088D6A1C((UnkObj_A *)e, 0xB8) == 1) {
            o->unk1E = (u32)(1.1f * (f32)(u32)o->unk1E);
        } else if (func_088D6A1C((UnkObj_A *)e, 0xB9) == 1) {
            o->unk1E = (u32)(1.2f * (f32)(u32)o->unk1E);
        }
        o->unk2A = D_09C0B321_game_task[*(u8 *)(e + 0x5F5)].a;
        o->unk28 = 0x10;
        if (*(u8 *)(e + 0x5F2) <= 1) {
            o->unk1E = (u32)(0.75f * (f32)(u32)o->unk1E);
            o->unk2A = (u32)(0.75f * (f32)(u32)o->unk2A);
        }
        break;
    case 4:
        o->unk1E = D_09C0B340_game_task[*(u8 *)(e + 0x5F5) / 3].a;
        if (func_088D6A1C((UnkObj_A *)e, 0xB8) == 1) {
            o->unk1E = (u32)(1.1f * (f32)(u32)o->unk1E);
        } else if (func_088D6A1C((UnkObj_A *)e, 0xB9) == 1) {
            o->unk1E = (u32)(1.2f * (f32)(u32)o->unk1E);
        }
        o->unk2A = D_09C0B341_game_task[*(u8 *)(e + 0x5F5) / 3].a;
        o->unk28 = 0x10;
        break;
    }
    if (o->unk1C != 0) {
        a = abs_vfpu(*(s16 *)(e + 0x334) % 100);
        b = abs_vfpu((f32)(u32)*(u16 *)(e + 0x32C)) / 2.0f;
        o->unk1C += (u8)(a - b - 1);
        if (*(s8 *)((char *)o + 0x1C) < 0) {
            o->unk1C = 0;
        }
    }
    func_09B671B8_game_task((Unk09C18FD0_502C *)(char *)o);
    set_pmf(o);
}

}
