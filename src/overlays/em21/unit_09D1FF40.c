/* func_09D1FF40_em21 (em21.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern void func_09D1E460_em21(char *, u8, u8);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E058_em21(char *, s32);
extern s32 func_09D1E300_em21(char *);
extern void func_09D1E418_em21(char *);

void func_09D1FF40_em21(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u32 *)(o + 0x410) &= ~2;
        func_09D1E460_em21(o, 4, 0);
        func_09AC5228(o, 0x6E, 0, 0);
        func_09D1E058_em21(o, 0);
        break;
    case 1:
        if (func_09D1E300_em21(o)) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1E418_em21(o);
        }
        break;
    }
}
