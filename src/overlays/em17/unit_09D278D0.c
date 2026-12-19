/* unit_09D278D0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D278D0_em17.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern s32 func_08864348(f32, char *, s32);
extern void func_09ACB610(char *o, s32 a1, s32 a2, s32 a3);

void func_09D278D0_em17(char *o, s32 frame, u32 idx, s32 kind) {
    char *sub = o + 0x790;
    s32 base = 0;
    f32 t = frame;
    f32 speed = *(f32 *)(o + 0x4B0);
    s32 skip;

    if (speed != 1.0f && t == 2.0f) {
        t *= speed;
    }
    if (func_08864348(t, o + 0x80, 0) != 0) {
        skip = 0;
        if (*(u8 *)(sub + 0x1B) == 1 && (kind == 0x14 || kind == 0x1A)) {
            if (idx >= 7 && idx < 0x13) {
                skip = 1;
            }
            base = 0x35;
        }
        if (skip == 0) {
            func_09ACB610(o, idx + base, kind, 0);
        }
    }
}
