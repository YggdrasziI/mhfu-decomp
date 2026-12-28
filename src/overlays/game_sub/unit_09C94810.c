/* func_09C94810_game_sub (game_sub.ovl, ULES01213)
 *
 * Calls func_09C94B10_game_sub once per entry counted at +0x18 of obj,
 * passing arg, obj and the float at +0x10.
 */
typedef int s32;
typedef float f32;

typedef struct {
    char pad0[0x10];
    /* 0x10 */ f32 unk10;
    char pad14[0x4];
    /* 0x18 */ s32 unk18; /* number of turns */
} Shape;

extern void func_09C94B10_game_sub(void *a, void *b, f32 f);

void func_09C94810_game_sub(Shape *obj, void *arg)
{
    s32 i;

    for (i = 0; i < obj->unk18; i++) {
        func_09C94B10_game_sub(arg, obj, obj->unk10);
    }
}
