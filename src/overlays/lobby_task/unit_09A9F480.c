/* unit_09A9F480: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F480_lobby_task.
 */

#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s32 key;
    s32 off;
} Entry;

extern void memcpy(void *, void *, s32);

extern char *func_09A9F3B0_lobby_task(Unk09B22D70 *, u16);

s32 func_09A9F480_lobby_task(Unk09B22D70 *p, u16 idx) {
    Entry e;

    memcpy(&e, func_09A9F3B0_lobby_task(p, idx), 8);
    return e.key;
}
