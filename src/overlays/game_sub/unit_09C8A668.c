/* unit_09C8A668: 0x09C8A668-0x09C8AAF8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C8A668_game_sub.
 * VFPU helpers as in unit_09C690A8.c / unit_09C571D0.c.
 */
/* func_09C8A668_game_sub: for modes 2/3, gets a position from the entity
 * (func_08865F24), sets its height from +0x2CC and, for side 2/3, adds an
 * offset (0, 0, +-50) rotated about Y by the angle at +0x1F4; if
 * func_09C91320_game_sub rejects nothing, allocates an object, fills it and
 * pushes it on the list at D_09D19760_game_sub + 0x19030. Names and
 * structures are hypotheses read from the code.
 */

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    Vec pos;
    char pad20[4];
    u8 b24;
    char pad25[5];
    u8 b2A;
    u8 b2B;
    char pad2C[0x10];
    f32 f3C;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern s32 func_08865BAC(void *);
extern void func_08865F24(char *, Vec *, s32);
extern Obj *func_09C2EE50_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);
extern s32 func_09C8FBF0_game_sub(char *, Vec *, u8);
extern s32 func_09C91320_game_sub(Vec *, s16, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09C8A668_game_sub(char *ent, u8 a, u8 b, f32 f) {
    Vec pos;
    Vec v;
    Obj *o;
    char *g;

    if (ent != 0 && (u8)func_08865BAC(ent) != 0) {
        switch (a) {
        case 2:
            func_08865F24(ent, &pos, 8);
            pos.y = *(f32 *)(ent + 0x2CC);
            if (b == 2) {
                v.z = 50.0f;
                v.x = 0.0f;
                v.y = 0.0f;
                rot_yp(&v, ANG(*(s32 *)(ent + 0x1F4)));
                pos.x += v.x;
                pos.y += v.y;
                pos.z += v.z;
            } else if (b == 3) {
                v.z = -50.0f;
                v.x = 0.0f;
                v.y = 0.0f;
                rot_yp(&v, ANG(*(s32 *)(ent + 0x1F4)));
                pos.x += v.x;
                pos.y += v.y;
                pos.z += v.z;
            }
            break;
        case 3:
            func_08865F24(ent, &pos, 5);
            pos.y = *(f32 *)(ent + 0x2CC);
            if (b == 2) {
                v.z = 50.0f;
                v.x = 0.0f;
                v.y = 0.0f;
                rot_yp(&v, ANG(*(s32 *)(ent + 0x1F4)));
                pos.x += v.x;
                pos.y += v.y;
                pos.z += v.z;
            } else if (b == 3) {
                v.z = -50.0f;
                v.x = 0.0f;
                v.y = 0.0f;
                rot_yp(&v, ANG(*(s32 *)(ent + 0x1F4)));
                pos.x += v.x;
                pos.y += v.y;
                pos.z += v.z;
            }
            break;
        }
        if ((u8)func_09C91320_game_sub(&pos, (s16)func_09C8FBF0_game_sub(ent, &pos, a), f) == 0) {
            o = func_09C2EE50_game_sub(D_09D19760_game_sub);
            if (o != 0) {
                func_09C56ED8_game_sub(o);
                o->b24 = a;
                o->f3C = f;
                o->b2A = 1;
                o->b2B = b;
                o->ent = ent;
                vec_copy(&pos, &o->pos);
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
}
