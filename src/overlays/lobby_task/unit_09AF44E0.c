/* unit_09AF44E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF44E0_lobby_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[3];
    u8 step;
    char pad29[2];
    u8 b2B;
    char *mdl;
    char *tex;
    char pad34[4];
    s16 h38;
    s16 h3A;
    char pad3C[8];
    char *node;
    u32 flags;
    char pad4C[12];
    char pad58[8];
    u16 part;
    u16 life;
    char pad64[12];
    Vec base;
    Vec speed;
    Vec turn;
    Vec ang;
    f32 sx, sy, sz, grow;
    char *scaleKeys;
    char *colKeys;
} Obj;

extern f32 func_09AF4608_lobby_task(Obj *, f32, f32, f32);

void func_09AF44E0_lobby_task(Obj *o) {
    switch (o->step) {
    case 0:
        if (o->h38 >= 5) {
            o->pos.y = 18.0f + o->base.y;
            o->step++;
        } else {
            o->pos.y = o->base.y + func_09AF4608_lobby_task(o, 10.0f, 18.0f, (f32)o->h38);
        }
        break;
    case 1:
        if (o->h38 >= 10) {
            o->pos.y = o->base.y - 32.0f;
            o->step++;
        } else {
            o->pos.y = o->base.y + func_09AF4608_lobby_task(o, 10.0f, 50.0f, (f32)o->h38) - 32.0f;
        }
        break;
    }
    o->sx *= o->grow;
    o->sy *= o->grow;
    o->sz *= o->grow;
}
