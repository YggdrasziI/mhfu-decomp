/* unit_09AD23D0: 0x09AD23D0-0x09AD24A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD23D0_game_task.
 * Ent and Tbl are placeholder types; field names are their offsets.
 */

/* func_09AD23D0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Ent {
    s16 h0;
    s16 h2;
    s32 w4;
    f32 f8;
    f32 fC;
} Ent;

typedef struct Tbl {
    Ent *p0;
    char pad4[0x1CC];
} Tbl;

extern Tbl D_09BB8B5C_game_task[];

extern f32 func_09AC9180_game_task(char *p);
extern f32 func_09AC9218_game_task(char *p);
extern s32 func_09AC3368_game_task(char *self, s32 arg1);

void func_09AD23D0_game_task(char *p) {
    Ent *e = D_09BB8B5C_game_task[*(u8 *)(p + 0x1E8)].p0;

    if (e != 0) {
        *(s32 *)(p + 0x638) &= ~0x400;
        *(s32 *)(p + 0x638) |= 0x20;
        *(s16 *)(p + 0x56C) = e->h2;
        *(f32 *)(p + 0x380) = e->f8 * func_09AC9180_game_task(p);
        *(f32 *)(p + 0x384) = e->fC * func_09AC9218_game_task(p);
        if (func_09AC3368_game_task(p, 0) != 0) {
            *(u8 *)(p + 0x4B5) = 1;
            *(u8 *)(p + 0x4BB) |= 8;
            *(u8 *)(p + 0x4BB) &= ~2;
        }
    }
}
