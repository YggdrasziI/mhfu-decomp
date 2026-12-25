/* unit_09A65CE8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65CE8_lobby_task.
 */
#include "unk_lobby_parts.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Rec {
    u32 price;
    u8 pad4[0x14];
} Rec; /* 0x18 */

extern Rec D_0899D1A4[];

s32 func_09A65CE8_lobby_task(Unk09B22D70_DAE0 *self, u16 id) {
    return (s32)(f32)D_0899D1A4[id].price;
}
