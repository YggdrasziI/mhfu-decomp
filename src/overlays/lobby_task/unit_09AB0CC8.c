/* unit_09AB0CC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0CC8_lobby_task.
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
extern u8 *func_0889C518(Unk09A0B544 *);
extern void func_0889D8A8(Unk09A0B544 *, char *, s32, s32 *);
extern s32 memcmp(void *, void *, s32);

static inline s32 cmp6(u8 *a, u8 *b) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (b[i] < a[i]) return -1;
        if (a[i] < b[i]) return 1;
    }
    return 0;
}

static inline Unk09A0B544_57C *find(Unk09A0B544 *s, u8 *id) {
    s32 i;
    for (i = 0; i < s->unkEE3; i++) {
        if (cmp6(s->unk57C[i].unk0, id) == 0) {
            return &s->unk57C[i];
        }
    }
    return 0;
}

static inline Unk09A0B544_57C *self(Unk09A0B544 *s) {
    return find(s, func_0889C518(s));
}

static inline Unk09A0B544_57C *partner(Unk09A0B544 *s) {
    Unk09A0B544_57C *me = self(s);
    Unk09A0B544_57C *e;
    s32 i;

    if (me == 0) {
        return 0;
    }
    for (i = 0; i < s->unkEE3; i++) {
        e = &s->unk57C[(u8)i];
        if (memcmp(me->unk8.unkB0, e, 6) == 0) {
            return e;
        }
    }
    return 0;
}

void func_09AB0CC8_lobby_task(char *o, s32 value) {
    u8 p[2];
    Unk09A0B544_57C *e;

    p[0] = value;
    e = partner(D_09A0B544);
    func_0889D8A8(D_09A0B544, (char *)e, 12, (s32 *)p);
}
