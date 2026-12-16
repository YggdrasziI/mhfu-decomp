/* func_09D1BED0_em55 (em55.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_08A631A0;
extern char *D_09C18FD0;

extern s32 func_08864348(f32, char *, s32);
extern u16 func_088900C4(char *, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09B658B8(char *, void *, s32, s32, s32, s32);
extern void func_09D1B0F0_em55(char *);

void func_09D1BED0_em55(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 1;
        *(s32 *)(p + 0x414) = 300;
        func_09AC5228(p, 0xD, 0, 0);
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) < 0) {
            (*(u8 *)(p + 0x1D5))++;
            *(s32 *)(p + 0x414) = 1;
            func_09AC5228(p, 0xE, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(4.0f, p + 0x80, 0)) {
            if (*(u16 *)(p + 0x29A) == 0xE) {
                func_09B658B8(D_09C18FD0, p, 3, 0, 0xF800, 0x8000);
            }
            switch ((u16)func_088900C4(D_08A631A0, 1) & 3) {
            case 0:
                if (*(u16 *)(p + 0x29A) == 0x1E) {
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xFF00, 0x8000);
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xE800, 0x8000);
                } else {
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xFF00, 0x8000);
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xF800, 0x8000);
                }
                break;
            case 1:
                if (*(u16 *)(p + 0x29A) == 0x1E) {
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xF800, 0x7800);
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xF800, 0x8800);
                } else {
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xFF00, 0x7800);
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xF800, 0x8800);
                }
                break;
            case 2:
                if (*(u16 *)(p + 0x29A) == 0x1E) {
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xF800, 0x7400);
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xF800, 0x8C00);
                } else {
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xFF00, 0x7400);
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xF800, 0x8C00);
                }
                break;
            case 3:
                if (*(u16 *)(p + 0x29A) == 0x1E) {
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xFF00, 0x7C00);
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xFF00, 0x8400);
                } else {
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xFF00, 0x7C00);
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xF800, 0x8400);
                }
                break;
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                (*(u8 *)(p + 0x1D5))++;
                func_09AC5228(p, 0xF, 0, 0);
            }
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1B0F0_em55(p);
        }
        break;
    }
}
