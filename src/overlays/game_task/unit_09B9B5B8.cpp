/* unit_09B9B5B8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9B5B8_game_task.
 */
#include "unk_nodes.h"
#include "unk_monsters.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern F2 D_09C0ADA0_game_task;
extern f32 D_09C0ADA8_game_task;
extern s32 __ptmf_test(f32 *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09B9B5B8_game_task(Unk09C18FD0_502C *o) {
    F3 pmf;
    char *e;

    e = get_entry(D_09C121B0_game_task, o->unk15);
    switch (o->unkD) {
    case 2:
        switch (*(u16 *)(e + 0x324)) {
        case 0x400:
            o->unkC2 = 0x400;
            if ((u8)func_08864408(40.0f, (UnkObj_A_80 *)(e + 0x80), 0) == 0) {
                o->unk1D = 0x63;
            } else {
                o->unk14 = 0;
            }
            break;
        case 0x3FF:
        default:
            o->unk1D = 0x63;
            break;
        }
        break;
    case 3:
        switch (*(u16 *)(e + 0x324)) {
        case 0x3F5:
            o->unk1D = 0x63;
            break;
        default:
            o->unk14 = 0;
            break;
        }
        break;
    case 4:
        switch (*(u16 *)(e + 0x324)) {
        case 0x405:
        default:
            o->unk14 = 0;
            break;
        case 0x403:
        case 0x404:
            o->unkC2 = *(u16 *)(e + 0x324);
            o->unk1D = 0x63;
            break;
        }
        break;
    case 5:
        switch (*(u16 *)(e + 0x324)) {
        case 0x3F6:
            o->unk1D = 0x63;
            break;
        default:
            o->unk14 = 0;
            break;
        }
        break;
    }
    if (*(u16 *)(e + 0x324) == *(s16 *)&o->unkC2 && o->unk14 != 0 && *(u8 *)(e + 0x1D4) < 2) {
        return;
    }
    o->unk14 = 0;
    pmf.a = D_09C0ADA0_game_task.a;
    pmf.b = D_09C0ADA0_game_task.b;
    pmf.c = D_09C0ADA8_game_task;
    if (__ptmf_test((f32 *)&pmf) != 0) {
        o->unk78 = *(PMF *)&pmf;
    }
}

}
