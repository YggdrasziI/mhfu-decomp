/* unit_09B08A18: 0x09B08A18-0x09B08CB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B08A18_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864348(float, char *, s32);
extern u8 func_08864408(float, char *, s32);
extern void func_09B645E8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern s32 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B0DDC8_game_task(UnkObj_A *);

static inline s32 is_busy(char *o)
{
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

void func_09B08A18_game_task(char *o, char *s)
{
    s32 flag = 0;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x14, 0, 0);
        func_08865E40((UnkObj_A *)o);
        *(f32 *)(o + 0x244) = 75.0f;
        *(f32 *)(o + 0x254) = -10.0f;
        *(f32 *)(o + 0x248) = 50.0f;
        *(f32 *)(o + 0x258) = -1.5f;
        *(s32 *)(s + 0x0) = 0;
        *(s32 *)(s + 0x4) = 0;
        *(s32 *)(s + 0x8) = 0;
        *(s32 *)(s + 0x10) = 0;
        *(s32 *)(s + 0x14) = 0;
        *(s32 *)(s + 0x18) = 0;
        break;
    case 1:
        if (func_08864348(40.0f, o + 0x80, 0)) {
            switch (*(u8 *)(o + 0x1E8)) {
            case 0x10:
            case 0x23:
                func_09B645E8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 3);
                break;
            case 0xD:
                func_09B645E8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0xC);
                break;
            case 0x1E:
                func_09B645E8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0xD);
                break;
            }
        }
        if (func_08864408(22.0f, o + 0x80, 0)) {
            *(u8 *)(o + 0x280) = 2;
            *(s32 *)(s + 0x30) = 0;
            *(s32 *)(s + 0x34) = *(s32 *)(o + 0x1F4);
            *(s32 *)(s + 0x38) = 0;
            flag = 1;
            if (*(s32 *)(o + 0x278) & 0xF000000F) {
                *(f32 *)(s + 0x8) = *(f32 *)(o + 0x248);
                *(f32 *)(o + 0x248) = 0.0f;
            }
            func_09AC8DE0_game_task((UnkObj_A *)o, s + 0x30);
            if (*(f32 *)(s + 0x8) != 0.0f) {
                *(f32 *)(o + 0x248) = *(f32 *)(s + 0x8);
                *(f32 *)(s + 0x8) = 0.0f;
            }
            if (*(f32 *)(o + 0x248) < 10.0f) {
                *(f32 *)(o + 0x248) = 10.0f;
                *(f32 *)(o + 0x258) = 0.0f;
            }
        }
        if (*(u8 *)(o + 0x637) && *(u8 *)(o + 0x280) == 2) {
            func_09AD9B50_game_task((UnkObj_A *)o, 0x100, 0);
        }
        if (flag && *(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            (*(u8 *)(o + 0x1D5))++;
            *(u8 *)(o + 0x280) = 0;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            func_09AC5228_game_task((UnkObj_A *)o, 0x15, 0, 0);
        }
        break;
    case 2:
        if (!is_busy(o)) {
            func_09B0DDC8_game_task((UnkObj_A *)o);
        }
        break;
    }
}
