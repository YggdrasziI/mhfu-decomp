/* unit_09AB0668: 0x09AB0668-0x09AB0740, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB0668_game_task.
 */
#include "unk_objects.h"

/* func_09AB0668_game_task: if the entity passes func_08865BAC, allocates an
 * object with func_09C32D08 from the block at D_09D19760 (type byte at +0x1E8
 * of the entity), initialises it (func_09C56ED8), stores the entity at +0xC,
 * copies the vector arg1 to +0x10 and pushes the object at the head of the
 * list at D_09D19760 + 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    Vec pos;
} Obj;

extern char *D_09D19760;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C32D08(char *, u8);
extern void func_09C56ED8(Obj *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09AB0668_game_task(char *ent, Vec *v) {
    Obj *o;
    char *g;

    if ((u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C32D08(D_09D19760, *(u8 *)(ent + 0x1E8));
        if (o != 0) {
            func_09C56ED8(o);
            o->ent = ent;
            vec_copy(&o->pos, v);
            g = D_09D19760;
            o->prev = 0;
            o->next = 0;
            if (*(Obj **)(g + 0x19030) != 0) {
                o->next = *(Obj **)(g + 0x19030);
                (*(Obj **)(g + 0x19030))->prev = o;
            }
            *(Obj **)(g + 0x19030) = o;
            (*(s32 *)(g + 0x19034))++;
        }
    }
}
