/* unit_09C67348: 0x09C67348-0x09C67444, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C67348_game_sub.
 */
/* func_09C67348_game_sub: allocates an object with func_09C2DFC8_game_sub,
 * initialises it (func_09C56ED8_game_sub), stores two bytes, copies two
 * vectors (VFPU), clears a third, and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    s32 unkC;
    Vec pos;
    char pad20[0x4];
    u8 unk24;
    char pad25[0x6];
    u8 unk2B;
    char pad2C[0x214];
    Vec unk240;
    Vec unk250;
} Obj;

extern char *D_09D19760_game_sub;
extern Obj *func_09C2DFC8_game_sub(char *);
extern void func_09C56ED8_game_sub(char *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void func_09C67348_game_sub(Vec *pos, u8 a, u8 b, Vec *v) {
    Obj *o;
    char *w;

    o = func_09C2DFC8_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        func_09C56ED8_game_sub((char *)o);
        o->unkC = 0;
        o->unk24 = a;
        o->unk2B = b;
        vec_copy(&o->pos, pos);
        vec_copy(&o->unk240, v);
        vec_zero(&o->unk250);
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
