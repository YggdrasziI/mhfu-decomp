/* unit_088A5774: 0x088A5774-0x088A59C4 (ULES01213) */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 unk0;
    s8 unk1;
    s16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 unk18;
} Out;

typedef struct {
    s32 unk0;
    s32 unk4;
    char unk8[0x4];
    s32 unkC;
    u8 unk10;
} Src3;

typedef struct {
    char pad0[0x2];
    /* 0x2 */ s8 unk2; /* volume */
    /* 0x3 */ s8 unk3; /* side */
    /* 0x4 */ s8 unk4; /* pitch */
    /* 0x5 */ s8 unk5;
} Src0;

typedef struct {
    char pad0[0x4];
    /* 0x4 */ u16 unk4;
    /* 0x6 */ u16 unk6;
    /* 0x8 */ s8 unk8; /* volume */
    /* 0x9 */ s8 unk9; /* side */
    /* 0xA */ s8 unkA; /* pitch */
    /* 0xB */ s8 unkB;
} Src1;

typedef struct {
    /* 0x0 */ u16 unk0;
    /* 0x2 */ u16 unk2;
    char pad4[0x1];
    /* 0x5 */ u8 unk5; /* key */
    /* 0x6 */ s8 unk6; /* volume */
    /* 0x7 */ s8 unk7; /* side */
    /* 0x8 */ s8 unk8; /* pitch */
    /* 0x9 */ s8 unk9;
} Src2;

/* the four records of a sound */
typedef struct {
    Src0 *unk0;
    Src1 *unk4;
    Src2 *unk8;
    Src3 *unkC;
} Src;

s32 func_088A5774(Out *out, Src *src, u8 arg2, s32 arg3) {
    s16 v;

    out->unk0 = src->unk0->unk2;
    out->unk0 = out->unk0 * src->unk4->unk8 / 127;
    out->unk0 = out->unk0 * src->unk8->unk6 / 127;

    v = src->unk0->unk3 - 64;
    if (v < -64) {
        v = -64;
    } else if (v > 63) {
        v = 63;
    }
    v += (s16)(src->unk4->unk9 - 64);
    if (v < -64) {
        v = -64;
    } else if (v > 63) {
        v = 63;
    }
    v += (s16)(src->unk8->unk7 - 64);
    if (v < -64) {
        v = -64;
    } else if (v > 63) {
        v = 63;
    }
    out->unk1 = v + 64;
    out->unk2 = src->unk0->unk5 + src->unk0->unk4 * 100;
    out->unk2 = out->unk2 + (s16)(src->unk4->unkB + src->unk4->unkA * 100);
    out->unk2 = out->unk2 + (s16)(src->unk8->unk9 + src->unk8->unk8 * 100);
    out->unk2 = out->unk2 + (s16)((arg2 - src->unk8->unk5) * 100);

    out->unk4 = src->unk4->unk4;
    out->unk6 = src->unk4->unk6;
    out->unk8 = src->unk8->unk0;
    out->unkA = src->unk8->unk2;
    out->unk10 = arg3 + src->unkC->unk0;
    out->unkC = src->unkC->unkC;
    out->unk14 = src->unkC->unk4;
    out->unk18 = src->unkC->unk10;
    return 0;
}
