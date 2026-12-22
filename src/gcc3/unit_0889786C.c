/* unit_0889786C: 0x0889786C-0x08897BC0 (ULES01213)
 *
 * Audio output channels: reservation, volumes, lengths, output.
 * Bounds (hypothesis): 7 functions around the same channel table (D_08A8C4D8).
 * Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

typedef unsigned int u32;
typedef unsigned char u8;

typedef struct Voice {
    char unk0[8];
    u32 left;
    u32 right;
    char unk10[0x30];
} Voice;

typedef struct Output {
    int unk0;
    int ch;
    int unk8;
} Output;

extern int D_08A8C040; /* 1 once the channels are reserved */
extern char D_08A8C044[0x70];
extern char D_08A8C0B4[0x10];
extern Voice D_08A8C0C4[8];
extern u8 D_08A8C2C4[0x200];
extern Output D_08A8C4C4;
extern void *D_08A8C4D0;
extern void *D_08A8C4D4;
extern int D_08A8C4D8[4];

extern int sceAudioChReserve(int, int, int);
extern int sceAudioChRelease(int);
extern int sceAudioSetChannelDataLen(int, int);
extern int sceAudioChangeChannelVolume(int, int, int);
extern int sceAudioOutputPannedBlocking(int, int, int, void*);
extern int sceAudioChangeChannelConfig(int, int);
extern int sceAudioGetChannelRestLength(int);

int func_0889786C(void) {
    int i;
    u32 n;
    u8 *p;
    if (D_08A8C040 != 0) goto error;
    D_08A8C4D4 = D_08A8C044;
    D_08A8C4D0 = D_08A8C0B4;
    p = (u8 *)D_08A8C0C4;
    for (n = 0; n < 0x200; n++) *p++ = 0;
    p = D_08A8C2C4;
    for (n = 0; n < 0x200; n++) *p++ = 0;
    D_08A8C4C4.ch = sceAudioChReserve(-1, 0x1C0, 0);
    if (D_08A8C4C4.ch < 0) goto error;
    for (i = 0; i < 3; i++) {
        D_08A8C4D8[i] = sceAudioChReserve(-1, 0x100, 0);
        if (D_08A8C4D8[i] < 0) {
            for (i--; i >= 0; i--) sceAudioChRelease(i);
            sceAudioChRelease(D_08A8C4C4.ch);
            goto error;
        }
    }
    D_08A8C040 = 1;
    return 0;
error:
    return 0x80440001;
}

int func_088979B4(u32 v, u32 l, u32 r) {
    if (v >= 8) return 0x80440005;
    if (l > 0x1000) return 0x8044000A;
    if (r > 0x1000) return 0x8044000A;
    D_08A8C0C4[v].left = l;
    D_08A8C0C4[v].right = r;
    return 0;
}

int func_08897A08(u32 c, u32 n) {
    if (c >= 4) return 0x80440010;
    if (n < 0x40 || n > 0xFFC0) return 0x80440011;
    if (n & 0x3F) return 0x80440011;
    return sceAudioSetChannelDataLen(D_08A8C4D8[c], n);
}

int func_08897A78(u32 c, u32 l, u32 r) {
    if (c >= 4) return 0x80440010;
    if (l > 0x8000) return 0x8044000A;
    if (r > 0x8000) return 0x8044000A;
    return sceAudioChangeChannelVolume(D_08A8C4D8[c], l, r);
}

int func_08897AE0(u32 c, u32 l, u32 r, void *b) {
    if (c >= 4) return 0x80440010;
    if (l > 0x8000) return 0x8044000A;
    if (r > 0x8000) return 0x8044000A;
    return sceAudioOutputPannedBlocking(D_08A8C4D8[c], l, r, b);
}

int func_08897B48(u32 c, int f) {
    if (c >= 4) return 0x80440010;
    return sceAudioChangeChannelConfig(D_08A8C4D8[c], f);
}

int func_08897B84(u32 c) {
    if (c >= 4) return 0x80440010;
    return sceAudioGetChannelRestLength(D_08A8C4D8[c]);
}
