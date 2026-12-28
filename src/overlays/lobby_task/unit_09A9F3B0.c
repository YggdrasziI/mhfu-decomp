/* unit_09A9F3B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F3B0_lobby_task.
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

extern char D_09B063B8_lobby_task[];

char *func_09A9F3B0_lobby_task(Unk09B22D70 *p, u16 idx) {
    Entry e;

    if (p->unk2C.unk0 != 0) {
        s32 t;

        memcpy(&e, p->unk2C.unk0, 8);
        t = e.off;
        t += idx * 8;
        return (char *)t + (s32)p->unk12D8C;
    }
    return D_09B063B8_lobby_task;
}
