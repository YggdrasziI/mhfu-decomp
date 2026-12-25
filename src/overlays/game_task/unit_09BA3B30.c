/* unit_09BA3B30: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA3B30_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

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

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09BA3B30_game_task(UnkObj_A *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_088D5C74((UnkObj_A *)(char *)p, 0x585, 4, 0);
        func_09A6F4C0_game_task((UnkObj_A *)(char *)p, 0, 1, 0);
        func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)(char *)p, 0x1D, 0);
        break;
    case 1:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)(char *)p, 0, 4, 0);
        }
        break;
    }
}
