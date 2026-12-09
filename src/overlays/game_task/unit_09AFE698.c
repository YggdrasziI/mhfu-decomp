/* unit_09AFE698: 0x09AFE698-0x09AFE868, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFE698_game_task.
 */

/* func_09AFE698_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern f32 D_09BD9068_game_task[];
extern f32 D_09BD9098_game_task[];

extern void func_09AC8EE0_game_task(char *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AC9020_game_task(char *a0, s32 a1);
extern void func_09AC7668_game_task(char *p);
extern void func_09ACF500_game_task(char *p);

void func_09AFE698_game_task(char *p) {
    char *q = p + 0x790;
    s16 v;

    func_09AC8EE0_game_task(p, 1, 0, 0);
    *(u8 *)(p + 0x280) = 0;
    if (*(u8 *)(p + 0x1E8) == 12) {
        if (*(s16 *)(p + 0x4AE) == 0 || *(s16 *)(p + 0x4AE) == 5) {
            v = func_09AC9020_game_task(p, 1);
            *(s16 *)(p + 0x2E4) = v;
            *(s16 *)(p + 0x41E) = v;
        } else {
            v = func_09AC9020_game_task(p, 0);
            *(s16 *)(p + 0x2E4) = v;
            *(s16 *)(p + 0x41E) = v;
        }
        *(f32 *)(p + 0x220) = D_09BD9068_game_task[*(s16 *)(p + 0x4AE)];
        *(f32 *)(p + 0x224) = D_09BD9068_game_task[*(s16 *)(p + 0x4AE)];
        *(f32 *)(p + 0x228) = D_09BD9068_game_task[*(s16 *)(p + 0x4AE)];
        *(f32 *)(p + 0x270) = *(f32 *)(p + 0x220);
    } else if (*(u8 *)(p + 0x1E8) == 0x46) {
        if (*(s16 *)(p + 0x4AE) == 2) {
            v = func_09AC9020_game_task(p, 0);
            *(s16 *)(p + 0x2E4) = v;
            *(s16 *)(p + 0x41E) = v;
        } else {
            v = func_09AC9020_game_task(p, 1);
            *(s16 *)(p + 0x2E4) = v;
            *(s16 *)(p + 0x41E) = v;
        }
        *(f32 *)(p + 0x220) = D_09BD9098_game_task[*(s16 *)(p + 0x4AE)];
        *(f32 *)(p + 0x224) = D_09BD9098_game_task[*(s16 *)(p + 0x4AE)];
        *(f32 *)(p + 0x228) = D_09BD9098_game_task[*(s16 *)(p + 0x4AE)];
    } else {
        v = func_09AC9020_game_task(p, 0);
        *(s16 *)(p + 0x2E4) = v;
        *(s16 *)(p + 0x41E) = v;
        *(f32 *)(p + 0x220) = 1.0f;
        *(f32 *)(p + 0x224) = 1.0f;
        *(f32 *)(p + 0x228) = 1.0f;
    }
    *(f32 *)(p + 0x270) = *(f32 *)(p + 0x220);
    func_09AC7668_game_task(p);
    *(s32 *)(p + 0x414) = 0;
    *(u8 *)(p + 0x4B5) = 0;
    *(u8 *)(p + 0x4B6) = 1;
    *(f32 *)(q + 0x10) = *(f32 *)(p + 0x200);
    *(f32 *)(q + 0x14) = *(f32 *)(p + 0x204);
    *(f32 *)(q + 0x18) = *(f32 *)(p + 0x208);
    func_09ACF500_game_task(p);
    *(u8 *)(q + 0x50) = 0;
    *(u8 *)(q + 0x51) = 0;
}
