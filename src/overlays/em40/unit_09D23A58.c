/* func_09D23A58_em40 (em40.ovl, ULES01213)
 * Close relative: func_09D1ECA0_em40 (src/overlays/em40/unit_09D1ECA0.c).
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 func_08864348(char *, s32, float);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D2F630_em40(char *);
extern void func_09D1CDC8_em40(char *);

void func_09D23A58_em40(char *p) {
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x6F, 0, 0);
        break;
    case 1:
        if ((u8)func_08864348(p + 0x80, 0, 28.0f) == 1) {
            func_09D2F630_em40(p);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1CDC8_em40(p);
        }
        break;
    }
}
