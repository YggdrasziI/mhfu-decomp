/* unit_09D261E0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D261E0_em54.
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
extern s32 func_08864348(char *, s32, f32);
extern s32 func_08864408(char *, s32, f32);
extern void func_09AD9B50(char *, u16, s32);
extern void func_09CB03F0(char *owner, u8 kind);
extern void func_09ACB940(char *, s32, s32, s32);
extern void func_09B65F68(char *, char *, s32, s32, char *);
extern char *D_09C18FD0;

/* 1 when the animation frame is between lo and hi. */
static inline s32 in_frames(char *e, f32 lo, f32 hi) {
    if ((u8)func_08864408(e, 0, lo) && !(u8)func_08864408(e, 0, hi)) {
        return 1;
    }
    return 0;
}

void func_09D261E0_em54(char *p, s32 flag) {
    switch (STATE(p)) {
    case 0:
        STATE(p) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x2B, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x1E8) == 0x40) {
            if (in_frames(p + 0x80, 28.0f, 48.0f)) {
                func_09AD9B50(p, 0x333, 6);
            }
            if (flag != 0) {
                if (func_08864348(p + 0x80, 0, 30.0f)) {
                    func_09CB03F0(p, 2);
                }
                if ((*(u8 *)(p + 0x2B8) & 1) == 0) {
                    if (func_08864348(p + 0x80, 0, 126.0f)) {
                        func_09ACB940(p, 0x38, 0x12, 2);
                        func_09B65F68(D_09C18FD0, p, 4, 0, 0);
                    }
                    if (func_08864348(p + 0x80, 0, 160.0f)) {
                        func_09ACB940(p, 0x38, 0x12, 2);
                        func_09B65F68(D_09C18FD0, p, 5, 0, 0);
                    }
                }
            }
        }
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
