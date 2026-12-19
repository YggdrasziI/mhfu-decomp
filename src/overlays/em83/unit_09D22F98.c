/* unit_09D22F98: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22F98_em83.
 */
/*
 * func_09D22F98_em83: four-step state at +0x1D5. Step 0 clears bit 1 of
 * +0x410, calls func_09AC5228(o, 0x68, 0, 0) and sets +0x244 to 150; steps 1
 * and 2 pass +0x7B0 to func_09AC8DE0 and compare +0x204 with +0x2A0; step 2
 * then calls func_09B63D30 three times, with angles chosen by the second
 * argument, and turns +0x1F4 by half a turn; step 3 waits for bit 0 of +0xBC
 * to clear, then calls func_09D1E8D0_em83(o, 0).
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

/* Degrees to a 16-bit angle, rounded. */
#define ANG(deg) ((u16)(s32)(0.5f + 65536.0f * (f32)(deg) / 360.0f))

extern char *D_09C18FD0;

extern void func_09D1E958_em83(char *, u8, u8);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8DE0(char *, char *);
extern void func_09B63D30(char *, char *, s32, s32, s32, u16, u16);
extern void func_09D28A78_em83(char *, s32);
extern void func_09D1E8D0_em83(char *, s32);

void func_09D22F98_em83(char *o, s32 kind) {
    char *p = o + 0x790;
    s16 pitch;
    s16 spread;
    s32 ang;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_09D1E958_em83(o, 4, 0);
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228(o, 0x68, 0, 0);
        func_08865E40(o);
        *(f32 *)(o + 0x244) = 150.0f;
        *(f32 *)(p + 0x20) = 0.0f;
        *(f32 *)(p + 0x28) = 0.0f;
        break;
    case 1:
        *(s32 *)(p + 0x24) = *(s32 *)(o + 0x1F4);
        func_09AC8DE0(o, p + 0x20);
        if (*(f32 *)(o + 0x204) >= *(f32 *)(o + 0x2A0)) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x92, 0, 0);
            *(f32 *)(o + 0x254) = -10.0f;
            *(u8 *)(o + 0x280) = 2;
        }
        break;
    case 2:
        *(s32 *)(p + 0x24) = *(s32 *)(o + 0x1F4);
        func_09AC8DE0(o, p + 0x20);
        if (*(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2A0) && *(f32 *)(o + 0x244) < 0.0f) {
            func_09D28A78_em83(o, 0);
            switch (kind) {
            case 0:
                pitch = -80;
                spread = 35;
                break;
            case 1:
                pitch = -75;
                spread = 25;
                break;
            case 2:
                pitch = -65;
                spread = 25;
                break;
            }
            pitch += *(u16 *)(o + 0x322) & 3;
            ang = ANG(pitch);
            func_09B63D30(D_09C18FD0, o, 1, 0x24, 0, ang, 0);
            func_09B63D30(D_09C18FD0, o, 1, 0x24, 0, ang, ANG(spread));
            func_09B63D30(D_09C18FD0, o, 1, 0x24, 0, ang, ANG(-spread));
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0xA0, 0, 0);
            *(s32 *)(o + 0x1F4) = (*(s32 *)(o + 0x1F4) + 0x7FFF + 1) & 0xFFFF;
            *(u8 *)(o + 0x280) = 4;
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1E8D0_em83(o, 0);
        }
        break;
    }
}
