/* unit_09BA3BD8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA3BD8_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define S8(p, o) (*(s8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A67910_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09C6B460(char *, s32);
extern void func_09A8B328_game_task(UnkObj_A *, u16, u16);
extern s32 func_09BA4158_game_task(char *, s32);

void func_09BA3BD8_game_task(char *p, s32 kind) {
    if (U8(p, 0x564) != 0) {
        U8(p, 0x564) = 5;
    }
    switch (U8(p, 0x1D5)) {
    case 0:
        U8(p, 0x1D5) += 1;
        S32(p, 0x410) |= 8;
        if (kind == 0) {
            func_088D5C74((UnkObj_A *)p, 0x58E, 0, 0);
        } else {
            func_088D5C74((UnkObj_A *)p, 0x58F, 0, 0);
        }
        U8(p, 0x67C) = U8(p, 0x67D);
        if (U8(p, 0x67C) > S16(p, 0x646)) {
            U8(p, 0x67C) = S16(p, 0x646);
        }
        U8(p, 0x1D6) = func_09BA4158_game_task(p, U8(p, 0x55C));
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        if (U16(p, 0x1138) != 0) {
            U16(p, 0x1138) = 0;
            func_09C6B460(p, 4);
        }
        break;
    case 1:
        if (!(U16(p, 0xBC) & 1)) {
            U8(p, 0x1D5) += 1;
            func_09A8B328_game_task((UnkObj_A *)p, 0x586, 0x587);
            func_088D5C74((UnkObj_A *)p, 0x57C, 0, 0x1E);
            switch (U8(p, 0x1D6)) {
            case 0:
                F32(p, 0x69C) = 1.25f;
                break;
            case 1:
            default:
                F32(p, 0x69C) = 1.0f;
                break;
            case 2:
                F32(p, 0x69C) = 0.75f;
                break;
            }
        }
        break;
    case 2:
    default:
        if (!(U16(p, 0xBC) & 1)) {
            func_09A67910_game_task((UnkObj_A *)p, 0, 0, 0);
        }
        break;
    }
}
