/* unit_09D263D8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D263D8_em54.
 */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

#define FLAG_BC(p) ((s32)((*(u16 *)((p) + 0xBC) & 1) != 0))
#define STATE(p) (*(u8 *)((p) + 0x1D5))

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D211F8_em54(char *p, s32 a1, s32 a2);

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 func_08864348(char *, s32, f32);
extern s32 func_08866284(char *);
extern char *func_088DCEBC(s32, s32);
extern void func_09ACB3E0(char *, s32, s32, s32, s32, Vec *, s32);
extern void func_09B65F68(char *, char *, s32, s32, char *);
extern void func_09CB03F0(char *owner, u8 kind);
extern void func_09CB04D0(void *a, char *ent);
extern void func_09D2E338_em54(char *);
extern s8 D_089AA1C8[];
extern s32 D_09A4F0C4;
extern char *D_09C18FD0;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* Frame test scaled by the animation speed at +0x4B0. */
static inline s32 at_frame(char *p, f32 t) {
    f32 k = *(f32 *)(p + 0x4B0);
    if (1.0f != k) {
        t *= k;
    }
    return func_08864348(p + 0x80, 0, t);
}

void func_09D263D8_em54(char *p, s32 kind) {
    char *sub = p + 0x790;
    char *t;

    switch (STATE(p)) {
    case 0:
        STATE(p) += 1;
        *(s32 *)(p + 0x414) = 100;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x3B, 0, 0);
        switch ((u8)kind) {
        case 0:
        case 1:
        case 3:
            *(s32 *)(p + 0x414) = 2;
            *(u8 *)(p + 0x769) = 0x32;
            break;
        case 2:
        case 4:
            *(s32 *)(p + 0x414) = 2;
            *(u8 *)(p + 0x769) = 0;
            break;
        }
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 56.0f)) {
            switch ((u8)kind) {
            case 0:
            case 1:
            case 3:
                func_09CB03F0(p, 1);
                break;
            case 2:
            case 4:
                func_09CB03F0(p, 0);
                break;
            }
        }
        if (FLAG_BC(p) == 0) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                STATE(p) += 1;
                func_09AC5228(p, 0x3C, 0, 0);
                *(u8 *)(p + 0x769) = 0;
            }
        }
        break;
    case 2:
        if (at_frame(p, 2.0f)) {
            if ((u8)kind == 4 && *(u16 *)(p + 0x50A) == 1 && *(u16 *)(p + 0x50C) == 0) {
                t = func_088DCEBC(D_09A4F0C4, *(u8 *)(p + 0x542));
                if (t != 0) {
                    vec_copy((Vec *)(t + 0x200), (Vec *)(sub + 0x10));
                    func_09ACB3E0(p, 0x1F, D_089AA1C8[*(u8 *)(p + 0x1E8)], func_08866284(p), 0,
                                  (Vec *)(sub + 0x10), 3);
                    func_09CB04D0(func_088DCEBC(D_09A4F0C4, *(u8 *)(p + 0x542)), p);
                }
            }
        }
        if (func_08864348(p + 0x80, 0, 36.0f)) {
            func_09D2E338_em54(p);
            if ((u8)kind == 4) {
                if (*(u16 *)(p + 0x50A) == 1 && *(u16 *)(p + 0x50C) == 0) {
                    if (func_088DCEBC(D_09A4F0C4, *(u8 *)(p + 0x542)) != 0) {
                        func_09B65F68(D_09C18FD0, p, 2, 1, sub + 0x10);
                    } else {
                        func_09B65F68(D_09C18FD0, p, 2, 0, 0);
                    }
                }
            } else {
                func_09B65F68(D_09C18FD0, p, (u8)kind, 0, 0);
            }
        }
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
