/* unit_09B37C18: 0x09B37C18-0x09B37E10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B37C18_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B37C18_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_09B31CC8_game_task(UnkObj_A *);
extern void func_09B31A10_game_task(UnkObj_A *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, char *, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);

void func_09B37C18_game_task(UnkObj_A *p) {
    f32 f;

    if (func_09B31CC8_game_task(p) == 0) {
        func_09B31A10_game_task(p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        *(u8 *)((char *)p + 0x5F7) = 0;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 4, 0, 0);
        *(u8 *)((char *)p + 0x613) = 1;
        *(u16 *)((char *)p + 0x2BA) = 2;
        *(u8 *)((char *)p + 0x575) = 2;
        *(u8 *)((char *)p + 0x276) = 2;
        p->unk523 = 1;
        break;
    case 1:
        *(u8 *)((char *)p + 0x613) = 1;
        *(u16 *)((char *)p + 0x2BA) = 2;
        if (p->unk414 > 0) {
            (p->unk414)--;
        } else {
            (p->unk1D5)++;
            func_09AC5228_game_task(p, 0x16, 0, 0);
        }
        break;
    case 2:
        if (p->unkBE != 0) {
            *(u8 *)((char *)p + 0x613) = 1;
            *(u16 *)((char *)p + 0x2BA) = 2;
        } else {
            f = 2.0f;
            if (1.0f != p->unk4B0) {
                f *= p->unk4B0;
            }
            if (func_08864348(f, p->unk80, 0)) {
                func_09B653C8_game_task(D_09C18FD0_game_task, p, 6);
            }
            if (func_08864348(52.0f, p->unk80, 0)) {
                func_09B653C8_game_task(D_09C18FD0_game_task, p, 7);
            }
            if (!func_08864408(40.0f, p->unk80, 0)) {
                *(u8 *)((char *)p + 0x575) = 2;
                *(u8 *)((char *)p + 0x276) = 2;
            }
        }
        if ((s32)((p->unkBC & 1) != 0) == 0) {
            (p->unk1D5)++;
            *(u8 *)((char *)p + 0x613) = 0;
            *(u16 *)((char *)p + 0x2BA) = 0;
            p->unk4C0 = 0;
            p->unk523 = 0;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
    p->unk4C0 = 2;
}
