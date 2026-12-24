/* unit_09BA42E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA42E8_game_task.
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

extern u32 func_09BA4330_game_task(Unk09A652A0 *);
extern s32 func_09BA4388_game_task(Unk09A652A0 *, u32);

s32 func_09BA42E8_game_task(Unk09A652A0 *p) {
    u32 m = func_09BA4330_game_task(p);

    if (m == 0) {
        return 0;
    }
    return (u8)func_09BA4388_game_task(p, m) != 0;
}
