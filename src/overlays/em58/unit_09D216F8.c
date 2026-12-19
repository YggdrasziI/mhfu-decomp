/* unit_09D216F8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D216F8_em58.
 */
/* func_09D216F8_em58 (em58.ovl, ULES01213): sets the per-frame step (+0x54)
 * and the frame count (+0x58) of the sub-structure at +0x790, so that the
 * value at +0x204 reaches a target in `frames` steps. The base is the value
 * at +4 of the record found by func_09AD1D08, or +0x204 without a record;
 * mode 0 adds `f` to it, mode 1 replaces it by `f`, mode 2 keeps it. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct {
    char *info;
    char pad_4[0x1CC];
} Entry; /* 0x1D0 */

extern Entry D_09BB8B08[];
extern char *func_09AD1D08(char *p, s32 a1);

void func_09D216F8_em58(char *p, s8 mode, s32 frames, f32 f) {
    char *rec;
    f32 y;
    char *sub = p + 0x790;

    rec = func_09AD1D08(p, *(s32 *)(D_09BB8B08[*(u8 *)(p + 0x1E8)].info + 4));
    if (rec == 0) {
        y = *(f32 *)(p + 0x204);
    } else {
        y = *(f32 *)(rec + 4);
    }
    switch (mode) {
    case 0:
        y += f;
        break;
    case 1:
        y = f;
        break;
    case 2:
        break;
    }
    *(s16 *)(sub + 0x58) = frames;
    *(f32 *)(sub + 0x54) = (y - *(f32 *)(p + 0x204)) / (f32)frames;
}
