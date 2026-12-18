/* func_09D20DF0_em21 (em21.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E460_em21(char *, u8, u8);
extern s32 func_08864348(char *, s32, float);
extern void func_08865E40(char *);
extern void func_09D28560_em21(char *, float);
extern void func_09D1E418_em21(char *);

void func_09D20DF0_em21(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09D1E460_em21(p, 4, 0);
        func_09AC5228(p, 0x79, 0, 0);
        func_08865E40(p);
        *(float *)(p + 0x204) = *(float *)(p + 0x2A0);
        break;
    case 1:
        *(u8 *)(p + 0x1D5) += 1;
        func_09D28560_em21(p, 8.0f);
    case 2:
        if (func_08864348(p + 0x80, 0, 10.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E418_em21(p);
        }
        break;
    }
}
