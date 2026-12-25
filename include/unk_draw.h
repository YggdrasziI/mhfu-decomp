#ifndef UNK_DRAW_H
#define UNK_DRAW_H

/* Object of D_08A62C40: the display lists of the game, two copies used in turn. It is the start of
 * Unk08A631A0 (unk_main.h), and the member after it is at + 0x801A4. */
typedef struct Unk08A62C40 {
    /* 0x0 */ float unk0; /* scale, 1.0 (func_08812A08) */
    /* 0x4 */ int unk4; /* the copy that is written, 0 or 1 */
    /* 0x8 */ unsigned int unk8[2][40]; /* a jump for each of the 20 layers */
    /* 0x148 */ unsigned int *unk148[20]; /* last jump of each layer */
    /* 0x198 */ int unk198[2][0x10000]; /* commands */
    /* 0x80198 */ int *unk80198; /* next free command */
    /* 0x8019C */ int unk8019C; /* callback, sceGeSetCallback */
    /* 0x801A0 */ unsigned char unk801A0; /* 1: func_088590B0 does not change the frame buffer */
} Unk08A62C40;

/* a texture in the video memory; 0x10 bytes, copied as a whole by func_088125A4 */
typedef struct Unk089CBBE0_0_4 {
    /* 0x0 */ unsigned short unk0; /* width (raw block: unk0 and unk2 are the size in bytes) */
    /* 0x2 */ unsigned short unk2; /* height */
    /* 0x4 */ int unk4; /* address */
    /* 0x8 */ unsigned short unk8; /* format of the pixels */
    /* 0xC */ int unkC; /* address of the palette */
} Unk089CBBE0_0_4;

/* a block of the video memory; 0x18 bytes */
typedef struct Unk089CBBE0_0 {
    /* 0x0 */ unsigned char unk0; /* its number */
    /* 0x1 */ unsigned char unk1; /* 0: free; 3: texture; 5: raw block */
    /* 0x2 */ unsigned short unk2; /* size in units of 0x80 bytes */
    /* 0x4 */ Unk089CBBE0_0_4 unk4;
    /* 0x14 */ unsigned short unk14; /* format of the palette */
} Unk089CBBE0_0;

/* Object of D_089CBBE0: the video memory, part 0xC3E00 of Unk08A631A0 */
typedef struct Unk089CBBE0 {
    /* 0x0 */ Unk089CBBE0_0 unk0[46];
    /* 0x450 */ int unk450; /* sceGeEdramGetAddr */
    /* 0x454 */ int unk454; /* sceGeEdramGetSize */
    /* 0x458 */ int unk458[0x200]; /* a bit for each unit of 0x80 bytes in use */
    /* 0xC58 */ int unkC58; /* a bit for each palette of 0x400 bytes in use, in the block 45 */
    char padC5C[0x24];
} Unk089CBBE0;

#endif
