/* unit_09D22618: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22618_em40.
 * Same code as func_09D22828_em40 (src/overlays/em40/unit_09D22828.c) with other constants;
 * state 0 falls through into state 1.
 */
/* func_09D22618_em40 (em40.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CC438;
extern char *D_08A631A0;
extern char *D_09C18FD0;

extern s32 func_09AD95B8(char *, u16, u16, u16, u16);
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864408(f32, char *, s32);
extern s32 func_08864348(char *, s32, float);
extern u16 func_088900C4(char *, s32);
extern void func_09C8A430(float, char *, s32, s32);
extern void func_09C7F280(char *, s32, s32, s32);
extern void func_09B63D30(char *, char *, s32, s32, s32, s32, s32);
extern void func_09AD9508(char *);
extern void func_09AC8630(char *, s32, s32);
extern void func_09D1CDC8_em40(char *);

void func_09D22618_em40(char *self) {
    char *q;
    u8 s;

    s = *(u8 *)(self + 0x1D5);
    q = self + 0x790;
    switch (s) {
    case 0:
        *(u8 *)(self + 0x1D5) = s + 1;
        *(u8 *)(self + 0x280) = 0;
        /* fall through */
    case 1:
        if (func_09AD95B8(self, 0xE38, 3, 6, 5)) {
            (*(u8 *)(self + 0x1D5))++;
            *(s32 *)(self + 0x410) &= ~2;
            func_09AC5228(self, 0x2F, 0, 0);
        }
        break;
    case 2:
        if (func_08864408(154.0f, self + 0x80, 0) && !func_08864408(276.0f, self + 0x80, 0)) {
            if ((*(u16 *)(D_089CC438 + 0x1C) & 3) == 0) {
                func_09C8A430(1.0f, self, 0x1A, func_088900C4(D_08A631A0, 1) & 1);
            }
        } else if (func_08864348(self + 0x80, 0, 78.0f)) {
            func_09C7F280(self, 0x24, 1, 0);
            func_09C7F280(self, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, self, 0x22, 0, 0, 0xFC73, 0);
        }
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(s32 *)(self + 0x410) &= ~2;
            (*(u8 *)(self + 0x1D5))++;
            if (--*(s8 *)(q + 0x1A) <= 0) {
                func_09D1CDC8_em40(self);
            } else {
                func_09AD9508(self);
                func_09AC8630(self, 3, 14);
            }
        }
        break;
    }
}
