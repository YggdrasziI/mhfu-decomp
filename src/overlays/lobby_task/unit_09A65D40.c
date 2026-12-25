/* unit_09A65D40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65D40_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_empty.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk08A62C50 *D_08A62C50;

extern s32 func_0885AF28(Unk08A62C50 *, u16);
extern s32 func_0885AED0(Unk08A62C50 *, u16);
extern s32 func_09A65CE8_lobby_task(Unk09B22D70_DAE0 *, u16);
extern u8 func_09A65450_lobby_task(Unk09B22D70_DAE0 *, u32);

u8 func_09A65D40_lobby_task(Unk09B22D70_DAE0 *self, u16 id, s8 n) {
    s16 room = func_0885AF28(D_08A62C50, id);

    if (room == -1) {
        return 0;
    }
    if (room == 0xFF) {
        if (n == 1 && (s16)func_0885AED0(D_08A62C50, id) == 0 && func_09A65450_lobby_task(self, n * func_09A65CE8_lobby_task(self, id)) == 1) {
            return 1;
        }
    } else if (n <= room && func_09A65450_lobby_task(self, n * func_09A65CE8_lobby_task(self, id)) == 1) {
        return 1;
    }
    return 0;
}
