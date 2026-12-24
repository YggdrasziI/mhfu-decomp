/* unit_09C75620: 0x09C75620-0x09C75800, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C75620_game_sub.
 */
#include "unk_objects.h"

/* func_09C75620_game_sub: unless the kind is 6 and the entity fails
 * func_08865BAC, allocates an object (func_09C2E6E8_game_sub), initialises it
 * (func_09C56ED8_game_sub), stores the kind, entity and a float; for kind 6
 * its position is the entity position plus (0, 0, 128) rotated about Y by the
 * entity angle (+0x1F4), otherwise it copies pos when given. Then pushes it
 * at the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034). Names and structures are hypotheses read from the code.
 */

#pragma optimize_for_size off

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
    char pad20[4];
    u8 kind;
    char pad25[0x17];
    f32 f3C;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(void *);
extern Obj *func_09C2E6E8_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

void func_09C75620_game_sub(UnkObj_A *ent, u8 kind, Vec *pos, f32 f) {
    Obj *o;
    char *g;
    Vec v;

    if (kind != 6 || (ent != 0 && (u8)func_08865BAC((char *)ent) != 0)) {
        o = func_09C2E6E8_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub(o);
            o->kind = kind;
            o->ent = (char *)ent;
            o->f3C = f;
            if (kind == 6) {
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 128.0f;
                rot_yp(&v, 6.2831855f * (360.0f * (f32)ent->unk1F4 / 65536.0f / 360.0f));
                o->pos.x = ent->unk200 + v.x;
                o->pos.y = ent->unk2CC + v.y;
                o->pos.z = ent->unk208 + v.z;
            } else if (pos != 0) {
                vec_copy(&o->pos, pos);
            }
            g = D_09D19760_game_sub;
            o->prev = 0;
            o->next = 0;
            if (((List *)(g + 0x19030))->head != 0) {
                o->next = ((List *)(g + 0x19030))->head;
                ((List *)(g + 0x19030))->head->prev = o;
            }
            ((List *)(g + 0x19030))->head = o;
            ((List *)(g + 0x19030))->count++;
        }
    }
}
