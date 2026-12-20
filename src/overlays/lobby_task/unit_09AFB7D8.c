/* unit_09AFB7D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFB7D8_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    s32 vptr;
    s32 flags;
    char pad8[0x24];
    char *mdl;
    char *anim;
    char *unk34;
    u8 step;
    u8 kind;
    u8 alpha;
    u8 pad3B;
    s16 h3C;
    u16 timer;
    u8 b40;
    u8 b41;
    char pad42[0xE];
    Vec pos;
    Vec base;
    Vec goal;
    Vec vel;
    Vec rot;
    f32 mtx[16];
} Obj;

void func_09AFB7D8_lobby_task(Obj *o) {
    char *p = o->unk34;

    switch (o->step) {
    case 0:
        if ((s16)o->vel.x < 50) {
            o->pos.y = o->base.y + o->vel.y * o->vel.x - 23.0f;
        }
        if ((s16)o->vel.x >= o->b40) {
            o->pos.y = o->base.y;
            o->step++;
        }
        break;
    case 1:
        o->flags &= ~1;
        break;
    }
    o->vel.x += 0.5f * *(f32 *)(p + 0x94);
}
