/* unit_09B816C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B816C0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern char D_09C02C68_game_task[];
extern s32 D_09C02638_game_task[];
extern F2 D_09C02C70_game_task;
extern f32 D_09C02C78_game_task;
extern s32 __ptmf_test(f32 *);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern s32 func_09B67638_game_task(Unk09C18FD0_502C *, s32);
extern void func_09B67620_game_task(Unk09C18FD0_502C *, s32, char *);
extern void func_09B674C0_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);
extern void func_09B671B8_game_task(Unk09C18FD0_502C *);
extern void func_09B814A0_game_task(char *);
extern void func_09B81ED0_game_task(char *);

static inline void scale(u8 *p, f32 k) {
    s32 v = (s32)(k * (f32)(u32)*p);

    if (v == 0) {
        v = 1;
    } else if (v > 0xFF) {
        v = 0xFF;
    }
    *p = v;
}

static inline void set_pmf(char *o) {
    F3 pm;

    pm.a = D_09C02C70_game_task.a;
    pm.b = D_09C02C70_game_task.b;
    pm.c = D_09C02C78_game_task;
    if (__ptmf_test((f32 *)&pm) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&pm;
    }
}

void func_09B816C0_game_task(Unk09C18FD0_502C *arg0) {
    char *o = (char *)arg0;

    func_09B814A0_game_task(o);
    switch (*(u8 *)(o + 0xD)) {
    case 0:
    case 2:
    case 0x10:
    case 0x14:
    case 0x16:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x26:
    case 0x29:
    case 0x37:
    case 0x38:
        func_09B67638_game_task((Unk09C18FD0_502C *)arg0, 4);
        func_09B67620_game_task((Unk09C18FD0_502C *)arg0, *(u8 *)(o + 0xD) + 1, D_09C02C68_game_task);
        break;
    case 6:
        func_09B67638_game_task((Unk09C18FD0_502C *)arg0, 0);
        func_09B67620_game_task((Unk09C18FD0_502C *)arg0, *(u8 *)(o + 0xD) + 1, D_09C02C68_game_task);
        break;
    case 1:
    case 4:
    case 0x12:
    case 0x1c:
    case 0x1d:
    case 0x1f:
    case 0x20:
    case 0x27:
    case 0x28:
    case 0x2a:
    case 0x32:
    case 0x33:
        func_09B67638_game_task((Unk09C18FD0_502C *)arg0, 0x200);
        func_09B674C0_game_task((Unk09C18FD0_502C *)arg0, (UnkObj_A *)*(char **)(o + 0x10), *(u8 *)(o + 0xD) + 1, D_09C02C68_game_task);
        break;
    case 7:
        func_09B67638_game_task((Unk09C18FD0_502C *)arg0, 4);
        func_09B674C0_game_task((Unk09C18FD0_502C *)arg0, (UnkObj_A *)*(char **)(o + 0x10), *(u8 *)(o + 0xD) + 1, D_09C02C68_game_task);
        break;
    case 8:
    case 0xe:
    case 0xf:
        func_09B67638_game_task((Unk09C18FD0_502C *)arg0, 4);
        func_09B674C0_game_task((Unk09C18FD0_502C *)arg0, (UnkObj_A *)*(char **)(o + 0x10), *(u8 *)(o + 0xD) + 1, D_09C02C68_game_task);
        if (func_088D6A1C((UnkObj_A *)*(char **)(o + 0x10), 0xB8) == 1) {
            scale((u8 *)(o + 0x2A), 1.5f);
            scale((u8 *)(o + 0x1E), 1.5f);
        } else if (func_088D6A1C((UnkObj_A *)*(char **)(o + 0x10), 0xB9) == 1) {
            scale((u8 *)(o + 0x2A), 2.0f);
            scale((u8 *)(o + 0x1E), 2.0f);
        }
        break;
    case 9:
    case 0xa:
    case 0x15:
    case 0x17:
        func_09B67638_game_task((Unk09C18FD0_502C *)arg0, 0x400);
        func_09B67620_game_task((Unk09C18FD0_502C *)arg0, *(u8 *)(o + 0xD) + 1, D_09C02C68_game_task);
        break;
    case 0xd:
    case 0x31:
        func_09B67638_game_task((Unk09C18FD0_502C *)arg0, 0x400);
        func_09B674C0_game_task((Unk09C18FD0_502C *)arg0, (UnkObj_A *)*(char **)(o + 0x10), *(u8 *)(o + 0xD) + 1, D_09C02C68_game_task);
        break;
    case 0x1b:
        func_09B67638_game_task((Unk09C18FD0_502C *)arg0, 0x80);
        func_09B674C0_game_task((Unk09C18FD0_502C *)arg0, (UnkObj_A *)*(char **)(o + 0x10), *(u8 *)(o + 0xD) + 1, D_09C02C68_game_task);
        break;
    case 0x24:
        func_09B67638_game_task((Unk09C18FD0_502C *)arg0, 0x84);
        func_09B674C0_game_task((Unk09C18FD0_502C *)arg0, (UnkObj_A *)*(char **)(o + 0x10), *(u8 *)(o + 0xD) + 1, D_09C02C68_game_task);
        break;
    default:
        func_09B67638_game_task((Unk09C18FD0_502C *)arg0, 0);
        func_09B674C0_game_task((Unk09C18FD0_502C *)arg0, (UnkObj_A *)*(char **)(o + 0x10), *(u8 *)(o + 0xD) + 1, D_09C02C68_game_task);
        break;
    }
    func_09B81ED0_game_task(o);
    *(s32 *)(o + 0x34) = D_09C02638_game_task[*(u8 *)(o + 0x26)];
    *(s32 *)(o + 0x38) = 0;
    *(u16 *)(o + 0xC2) = 0;
    func_09B671B8_game_task((Unk09C18FD0_502C *)arg0);
    set_pmf(o);
}

}
