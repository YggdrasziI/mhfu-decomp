/* unit_09B54628: 0x09B54628-0x09B547B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B54628_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Ent3 {
    f32 a, b, c;
} Ent3;

extern f32 D_09BF60B8_game_task[];
extern f32 D_09BF60BC_game_task[];
extern f32 D_09BF60C0_game_task[];
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864408(float, char *, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern void func_09B65A90_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09B52478_game_task(UnkObj_A *);

void func_09B54628_game_task(char *o, u8 k)
{
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x17, 0, 0);
        break;
    case 1:
        if (func_08864408(8.0f, o + 0x80, 0)) {
            (*(u8 *)(o + 0x1D5))++;
            *(u8 *)(o + 0x280) = 2;
            func_08865E40((UnkObj_A *)o);
            *(f32 *)(o + 0x244) = *(f32 *)((char *)D_09BF60B8_game_task + k * 12);
            *(f32 *)(o + 0x254) = *(f32 *)((char *)D_09BF60BC_game_task + k * 12);
            *(f32 *)(o + 0x248) = *(f32 *)((char *)D_09BF60C0_game_task + k * 12);
            func_09B65A90_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 2);
        }
        break;
    case 2:
        func_09AC8DE0_game_task((UnkObj_A *)o, o + 0x1F0);
        if (*(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            (*(u8 *)(o + 0x1D5))++;
            *(u8 *)(o + 0x280) = 0;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            func_09AC5228_game_task((UnkObj_A *)o, 0x18, 0, 0);
        }
        break;
    case 3:
        if (!(*(u16 *)(o + 0xBC) & 1 ? 1 : 0)) {
            func_09B52478_game_task((UnkObj_A *)o);
        }
        break;
    }
}
