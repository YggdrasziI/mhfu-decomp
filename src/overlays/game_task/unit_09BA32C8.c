/* unit_09BA32C8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA32C8_game_task.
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

extern void func_09BA33A0_game_task(UnkObj_A *, s32, s32);
extern void func_09BA3970_game_task(UnkObj_A *);
extern void func_09BA3A90_game_task(UnkObj_A *);
extern void func_09BA3B30_game_task(UnkObj_A *);
extern void func_09BA3BD8_game_task(Unk09A652A0 *, s32);

void func_09BA32C8_game_task(UnkObj_A *p) {
    switch (p->unk299) {
    case 0:
        func_09BA33A0_game_task(p, 1, 0);
        break;
    case 1:
        func_09BA3970_game_task(p);
        break;
    case 2:
        func_09BA3A90_game_task(p);
        break;
    case 3:
        func_09BA3B30_game_task(p);
        break;
    case 4:
        func_09BA33A0_game_task(p, 0, 0);
        break;
    case 5:
        func_09BA33A0_game_task(p, 2, 0);
        break;
    case 6:
        func_09BA3BD8_game_task((Unk09A652A0 *)(char *)p, 0);
        break;
    case 7:
        func_09BA3BD8_game_task((Unk09A652A0 *)(char *)p, 1);
        break;
    case 8:
        func_09BA33A0_game_task(p, 1, 1);
        break;
    }
}
