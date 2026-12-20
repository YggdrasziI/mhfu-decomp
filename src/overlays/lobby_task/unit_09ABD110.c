/* unit_09ABD110: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD110_lobby_task.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Obj {
    char pad0[0x324];
    u16 anim[4];   /* 0x324 */
    u16 start[4];  /* 0x32C */
    s16 speed[4];  /* 0x334 */
    char pad33C[0x150];
    u8 x48C[4];    /* 0x48C */
} Obj;

void func_09ABD110_lobby_task(Obj *self, s32 id, s32 a2, s32 a3, s32 i) {
    if (self->anim[i] != id) {
        self->anim[i] = id;
        self->speed[i] = a2 / 2;
        self->start[i] = a3;
        self->x48C[i] = 0;
    }
}
