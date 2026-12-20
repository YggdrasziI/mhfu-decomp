/* unit_09AFA2F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFA2F0_lobby_task.
 * Fade in of the effect between its steps 20 and 30.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Row {
    u16 anim;
    s16 dist;
    s16 x;
    s16 y;
    u8 start;
    u8 kind;
} Row;

typedef struct Ent {
    u8 state;
    u16 start;
    f32 scale;
    f32 ang;
    f32 step;
    Vec pos;
} Ent;

typedef struct Ent2 {
    u8 state;
    u16 time;
    f32 ang;
    f32 step;
    f32 x;
    f32 y;
    char pad14[0xC];
    Vec pos;
} Ent2;

typedef struct Obj {
    char pad0[4];
    s32 flags;
    char pad8[0x24];
    char *mdl;
    char *unk30;
    u8 state;
    f32 alpha;
    char pad3C[4];
    Ent ent[12];
    Ent2 ent2[20];
    u16 time;
    char pad582[0xE];
    Vec pos;
} Obj;

void func_09AFA2F0_lobby_task(Obj *o) {
    switch (o->state) {
    case 0:
        if (o->time < 0x14) {
            break;
        }
        o->state++;
    case 1:
        if (o->time < 0x1E) {
            o->alpha = 0.1f * (f32)(o->time - 0x14);
        } else {
            o->alpha = 1.0f;
        }
        break;
    }
}
