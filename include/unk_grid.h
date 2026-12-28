#ifndef UNK_GRID_H
#define UNK_GRID_H

/* The cursor of a menu laid out as a grid, func_0881C68C (parameter 2) */
typedef struct Unk0881C68C_1 {
    char pad0[0x4];
    /* 0x4 */ unsigned short unk4; /* index of the entry */
    /* 0x6 */ unsigned char unk6; /* entries of a page */
    /* 0x7 */ signed char unk7; /* line */
    /* 0x8 */ unsigned char unk8; /* page */
    /* 0x9 */ unsigned char unk9; /* number of pages */
    /* 0xA */ unsigned char unkA; /* entries of the last page */
} Unk0881C68C_1;

#endif
