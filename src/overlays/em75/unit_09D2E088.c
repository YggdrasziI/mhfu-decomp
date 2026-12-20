/* unit_09D2E088: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E088_em75.
 */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern char *D_09C18FD0;
extern u16 D_09D54AE0_em75[3];
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern void func_09B66378(char *, char *, s32, s32, s32, f32, f32, u16, s32);
extern void func_09D1B8C0_em75(char *);
extern void func_09D26158_em75(char *, s16, s32);

static inline s32 is_busy(char *o) {
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

static inline s32 frame_scaled(char *p, f32 t) {
    if (*(f32 *)(p + 0x4B0) != 1.0f) {
        t *= *(f32 *)(p + 0x4B0);
    }
    return func_08864348(t, p + 0x80, 0);
}

void func_09D2E088_em75(char *p, s32 kind, s8 wide) {
    s32 i;
    u8 k;
    f32 scale;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x2D, 0, 0);
        break;
    case 1:
        if (frame_scaled(p, 2.0f) != 0) {
            if (*(u8 *)(p + 0x1E8) == 0x4B) {
                func_09D1B8C0_em75(p);
            }
        }
        if (func_08864348(68.0f, p + 0x80, 0) != 0) {
            if (wide == 0) {
                scale = 1.0f;
            } else {
                scale = 1.5f;
            }
            k = kind;
            for (i = 0; i < 3; i++) {
                func_09B66378(D_09C18FD0, p, 0x13, 1, 0, 11.0f, scale, D_09D54AE0_em75[i], k);
            }
        }
        if (!is_busy(p)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
