/* unit_09B73670: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B73670_game_task.
 * Allocates an object of type 8 from the parent s and links it at the list head.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef unsigned int u32;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;
extern char D_089BD428;
extern char *func_08859B44(void *, s32, s32);
extern void *memset(void *, s32, u32);
extern char *func_09B67158_game_task(s32, char *);
extern s32 func_09B67078_game_task(Unk09C18FD0_502C *);

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0x250);
    if ((p = func_09B67158_game_task(0x250, mem)) != 0) {
        func_09B67078_game_task((Unk09C18FD0_502C *)p);
        *(char **)p = &D_089BD428;
    }
    return p;
}

static inline void vec4_copy(f32 *dst, f32 *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

static inline void link(char *p) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    g = D_09C18FD0_game_task;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = (Unk09C18FD0_502C *)p;
    } else {
        ((Unk09C18FD0_502C *)p)->unk4 = n;
        ((Unk09C18FD0_502C *)p)->unk8 = 0;
        g->unk502C->unk8 = (Unk09C18FD0_502C *)p;
        g->unk502C = (Unk09C18FD0_502C *)p;
    }
    g->unk5030 = (Unk09C18FD0_502C *)p;
    g->unk5034 += 1;
}

void func_09B73670_game_task(char *s, UnkObj_A *o, s32 kind, s32 b8B, f32 *v, u16 angX, u16 angY) {
    char *mem;
    char *p;

    if (*(u16 *)(s + 0x18) == cur_id((char *)D_089CC438)) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0x250, 0x10);
        p = mem != 0 ? make(mem) : 0;
        if (p != 0) {
            *(u8 *)(p + 0xC) = 8;
            *(u8 *)(p + 0xD) = kind;
            *(u8 *)(p + 0x8B) = b8B;
            *(u8 *)(p + 0x15) = o->unk1E6;
            *(u8 *)(p + 0xF) = o->unk1E9;
            *(char **)(p + 0x10) = (char *)o;
            *(u16 *)(p + 0x66) = angY;
            vec4_copy((f32 *)(p + 0x40), v);
            *(s16 *)(p + 0xC4) = *(s16 *)(s + 0xC4);
            *(s32 *)(p + 0x90) = (u16)angX;
            *(s32 *)(p + 0x94) = (u16)angY;
            *(u8 *)(p + 0x89) = 1;
            *(u8 *)(p + 0x8A) = 0;
            link(p);
        }
    }
}
