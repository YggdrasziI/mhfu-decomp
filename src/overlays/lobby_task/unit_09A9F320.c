/* unit_09A9F320: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F320_lobby_task.
 */
#include "unk_lobby.h"
#pragma optimize_for_size off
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

Entry *func_09A9F320_lobby_task(Unk09B22D70 *arg0, u8 key) {
    Entry *p = *(Entry **)&arg0->unk12D8C;
    Entry e;

    memcpy(&e, p, 8);
    while (e.key != -1) {
        if (e.key == key) {
            return p;
        }
        p++;
        memcpy(&e, p, 8);
    }
    return 0;
}
