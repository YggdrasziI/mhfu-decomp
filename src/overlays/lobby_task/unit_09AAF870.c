/* unit_09AAF870: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF870_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_088D64E0(UnkObj_A *, s32);
extern u8 *func_0889C518(Unk09A0B544 *);
extern void func_0889D6EC(Unk09A0B544 *);
extern void func_09AAEE70_lobby_task(UnkObj_A *, s32, s32, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline s32 id_compare(u8 *a, u8 *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        u8 y = b[i];
        u8 x = a[i];
        if (x < y) {
            return -1;
        }
        if (y < x) {
            return 1;
        }
    }
    return 0;
}

static inline u8 *member_find(Unk09A0B544 *o, u8 *id) {
    s32 i;

    for (i = 0; i < o->unkEE3; i++) {
        if (id_compare(id, (u8 *)((char *)&o->unk57C[i])) == 0) {
            return (u8 *)((char *)&o->unk57C[i]);
        }
    }
    return 0;
}

static inline void member_set(Unk09A0B544 *o, s8 n) {
    member_find(o, func_0889C518(o))[0xAC] = n + 1;
}

static inline u8 member_seat(Unk09A0B544 *o, u8 i) {
    return o->unk57C[i].unk8.unkA4;
}

static inline s32 seat_free(Unk09A0B544 *o, s8 n) {
    s32 i;

    for (i = 0; i < o->unkEE3; i++) {
        if (member_seat(o, i) == n + 1) {
            return 0;
        }
    }
    return 1;
}

static inline void move_to(char *p, Vec *v, s32 a2) {
    vec_copy(v, (Vec *)(p + 0x650));
    *(u16 *)(p + 0x320) = a2;
    func_088D64E0((UnkObj_A *)p, 0x14);
    func_09AAEE70_lobby_task((UnkObj_A *)p, 0, 0xF, 0);
}

void func_09AAF870_lobby_task(char *p, Vec *v, s32 a2, s32 n) {
    if (*(u8 *)(p + 0x299) != 0 && *(u8 *)(p + 0x299) != 12 && *(u8 *)(p + 0x299) != 4) {
        return;
    }
    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
        u16 id;
        if (seat_free(D_09A0B544, id = **(u16 **)(p + 0x554)) != 0) {
            D_09B22D70_lobby_task->unk20 = id;
            move_to(p, v, a2);
            member_set(D_09A0B544, n);
            func_0889D6EC(D_09A0B544);
        }
    } else {
        move_to(p, v, a2);
    }
}
