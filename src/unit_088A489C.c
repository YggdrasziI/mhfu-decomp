/* unit_088A489C: 0x088A489C-0x088A49D0 (ULES01213) */

typedef int s32;
typedef unsigned int u32;

extern char D_089B25DC;
extern char D_089B25E4;
extern char D_089B2604;
extern s32 D_09A0EA80;
extern s32 D_09A0EA84[];
/* a bank of sounds, hypothesis */
typedef struct {
    char pad0[0x8];
    /* 0x8 */ u32 unk8; /* number of sets */
    char padC[0x4];
    /* 0x10 */ s32 unk10[1][16];
} Bank;

extern Bank *D_09A0EB04;
extern int printf(char *, ...);

s32 func_088A489C(u32 arg0) {
    s32 *src;
    s32 off;
    s32 i;
    Bank *base;

    base = D_09A0EB04;
    if (base->unk8 <= arg0) {
        printf(&D_089B25DC);
        printf(&D_089B25E4);
        printf(&D_089B2604);
        return 0x80000003;
    }
    D_09A0EA80 = arg0;
    src = base->unk10[arg0];
    off = 0;
    for (i = 0; i < 16; i++) {
        D_09A0EA84[i] = off;
        D_09A0EA84[i + 16] = src[i];
        off += src[i];
    }
    return 0;
}
