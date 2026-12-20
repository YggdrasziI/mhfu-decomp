/* unit_09BB70C8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB70C8_game_task.
 */

typedef int s32;
typedef short s16;
typedef float f32;

typedef struct { f32 x, y, z, w; } Vec;
typedef struct {
    f32 unk_00;
    f32 unk_04;
    f32 unk_08;
    f32 unk_0C;
    s32 unk_10[3];
    s16 unk_1C;
    s16 unk_1E;
} Rec;

extern Rec D_09C0BD40_game_task[];

void func_09BB70C8_game_task(char *p, s16 i, Vec *pos, f32 *a, s16 *b) {
    Rec *e;

    if (i < 15) {
        e = &D_09C0BD40_game_task[i];
        pos->x = 0.0f;
        pos->y = 0.0f;
        pos->z = e->unk_04;
        pos->w = 0.0f;
        *a = e->unk_0C;
        *b = e->unk_1C;
    }
}
