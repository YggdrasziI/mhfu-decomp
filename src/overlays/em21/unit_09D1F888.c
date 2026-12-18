/* func_09D1F888_em21: two-step state at +0x1D5; step 0 clears bit 1 of the
 * word at +0x410, resets the mode (func_09D1E460_em21(p, 0, 0)) and starts
 * D_09D2B890_em21; step 1 waits for it, then advances and calls
 * func_08865A9C(p, 0x20000) and func_09D1E3D8_em21. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern char D_09D2B890_em21[];

extern void func_08865A9C(char *, s32);
extern void func_09AD9DD0(char *, char *);
extern s32 func_09AD9DE0(char *, char *);
extern void func_09D1E460_em21(char *, u8, u8);
extern void func_09D1E3D8_em21(char *);

void func_09D1F888_em21(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u32 *)(p + 0x410) &= ~2;
        func_09D1E460_em21(p, 0, 0);
        func_09AD9DD0(p, D_09D2B890_em21);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D2B890_em21) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865A9C(p, 0x20000);
            func_09D1E3D8_em21(p);
        }
        break;
    }
}
