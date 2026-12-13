/* unit_09D1F000: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F000_em02.
 * Same code as func_09D2EB80_em01 (src/overlays/em01/unit_09D2EB80.c) with other symbols.
 */
/* func_09D1F000_em02 (em01.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef float f32;

typedef struct Key {
    f32 t;
    f32 v;
} Key;

extern Key *D_09D29900_em02[];
extern void func_09AC8CF8(char *o, char *ang);

void func_09D1F000_em02(char *p, s32 idx) {
    Key *k;
    char *s;
    f32 t;
    f32 v;
    s32 i;

    s = p + 0x790;
    k = D_09D29900_em02[idx];
    if (k == 0) {
        return;
    }
    if (*(s8 *)(p + 0xBE) != 0) {
        return;
    }
    t = *(f32 *)(p + 0x90);
    if (0.0f == t || 1.0f == t) {
        *(f32 *)(p + 0x244) = k[0].v;
    } else {
        i = 1;
        do {
            v = k[i].t;
            if (t > v && !(0.0f == v)) {
                i++;
                continue;
            }
            if (0.0f == v) {
                break;
            }
            *(f32 *)(p + 0x244) = (k[i].v - k[i - 1].v) / ((v - k[i - 1].t) / *(f32 *)(p + 0x94));
            i = 0;
        } while (i != 0);
    }
    *(s32 *)(s + 0x40) = 0;
    *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
    *(s32 *)(s + 0x48) = 0;
    func_09AC8CF8(p, s + 0x40);
}
