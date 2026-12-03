/* unit_09C94B10: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C94B10_game_sub.
 */

/* func_09C94B10_game_sub: allocates an object with func_09C2F1F8_game_sub,
 * initialises it (func_09C56ED8_game_sub), copies vec to +0x70 and +0x10
 * (VFPU), stores owner at +0x64 and the float at +0x90, and pushes it at
 * the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034). */

typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char padC[0x4];
    Vec pos;
    char pad20[0x44];
    s32 owner;
    char pad68[0x8];
    Vec pos2;
    char pad80[0x10];
    f32 f90;
} Obj;

extern char *D_09D19760_game_sub;
extern Obj *func_09C2F1F8_game_sub(char *);
extern void func_09C56ED8_game_sub(char *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C94B10_game_sub(s32 owner, Vec *vec, f32 f) {
    Obj *o;
    char *w;

    o = func_09C2F1F8_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        func_09C56ED8_game_sub((char *)o);
        vec_copy(&o->pos2, vec);
        vec_copy(&o->pos, vec);
        o->owner = owner;
        o->f90 = f;
        w = D_09D19760_game_sub;
        o->prev = 0;
        o->next = 0;
        if (*(Obj **)(w + 0x19030) != 0) {
            o->next = *(Obj **)(w + 0x19030);
            (*(Obj **)(w + 0x19030))->prev = o;
        }
        *(Obj **)(w + 0x19030) = o;
        (*(s32 *)(w + 0x19034))++;
    }
}
