/* unit_09D24928: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24928_em15.
 * Same code as func_09D23A88_em15 (src/overlays/em15/unit_09D23A88.c) with other symbols.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 v[4];
} Vec4;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AD7A08(char *, Vec4 *, s32);
extern void func_09D1EC28_em15(char *);

/* func_09D24928_em15 (em15.ovl, ULES01213) */
void func_09D24928_em15(char *p) {
    Vec4 pos;

    *(u8 *)(p + 0x529) = 5;
    *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2A0);
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x6E, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            pos = *(Vec4 *)(p + 0x200);
            pos.v[1] = *(f32 *)(p + 0x2CC);
            func_09AD7A08(p, &pos, 0);
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x6F, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EC28_em15(p);
        }
        break;
    }
}
