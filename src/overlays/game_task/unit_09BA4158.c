/* unit_09BA4158: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA4158_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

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

typedef struct { union { s16 id; u8 b; } u; s16 v; } Mod;
typedef struct { u8 v; char pad; } Row2;
typedef struct { u8 v; char pad[27]; } Row28;
extern Mod D_09C0BAB0_game_task[];
extern Row2 D_089786B5[];
extern Row28 D_08960BAF[];

extern u8 func_088D6A1C(UnkObj_A *, u8);

s32 func_09BA4158_game_task(char *p, s32 idx) {
    s32 i;
    s16 n = D_089786B5[(u8)idx].v - D_08960BAF[U16(p, 0x4EA)].v;

    for (i = 0; D_09C0BAB0_game_task[i].u.id != 0; i++) {
        if ((u8)func_088D6A1C((UnkObj_A *)p, D_09C0BAB0_game_task[i].u.b) == 1) {
            n += D_09C0BAB0_game_task[i].v;
        }
    }
    if (n < 5) {
        return 0;
    }
    if (n < 8) {
        return 1;
    }
    return 2;
}
