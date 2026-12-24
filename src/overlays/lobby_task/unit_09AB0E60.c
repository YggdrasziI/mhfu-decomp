/* unit_09AB0E60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0E60_lobby_task.
 */
#include "unk_net.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09A0B544 *D_09A0B544;
extern void func_09AB0E30_lobby_task(char *, char *, s8, s32);

static inline s32 is_free(Unk09A0B544 *s, s8 slot) {
    s32 i;
    for (i = 0; i < s->unkEE3; i++) {
        if (slot + 1 == s->unk57C[(u8)i].unk8.unkA4) {
            return 0;
        }
    }
    return 1;
}

void func_09AB0E60_lobby_task(char *o, char *id, char *m) {
    s8 slot = *(s8 *)(m + 0xC);

    if (is_free(D_09A0B544, slot) == 0) {
        func_09AB0E30_lobby_task(o, id, slot, 0);
    } else {
        func_09AB0E30_lobby_task(o, id, slot, 1);
    }
}
