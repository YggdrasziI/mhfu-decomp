/* unit_09A857D0: 0x09A857D0-0x09A85848, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A857D0_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern void *D_09D1A060;
extern s32 func_09C3E598(void *arg0, char *obj, void *pos, void *out, f32 *outH, s32 *outW,
                         s32 *outN);

void func_09A857D0_game_task(char *obj) {
    func_09C3E598(D_09D1A060, obj, obj + 0x200, obj + 0x290, (f32 *)(obj + 0x2CC),
                  (s32 *)(obj + 0x2A0), 0);
    if (*(u8 *)(obj + 0x13CB) == 1) {
        f32 h = *(f32 *)(obj + 0x2CC);
        if (*(f32 *)(obj + 0x204) < h) {
            *(f32 *)(obj + 0x204) = h;
            *(s32 *)(obj + 0x244) = 0;
        }
    }
}
