#ifndef UNK_BROWSER_H
#define UNK_BROWSER_H

/* Object of D_09AAD6E0 of download_task.ovl: the pages of the download screen (roles read from
 * the code, hypotheses). */
typedef struct Unk09AAD6E0 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1; /* step */
    /* 0x4 */ int unk4; /* scroll, x */
    /* 0x8 */ int unk8; /* scroll, y */
    /* 0xC */ int unkC; /* size of the page */
    /* 0x10 */ int unk10;
    /* 0x14 */ int unk14;
    /* 0x18 */ int unk18; /* size of the view */
    /* 0x1C */ int unk1C;
    /* 0x20 */ unsigned short unk20; /* flags */
    /* 0x22 */ short unk22; /* top */
    /* 0x24 */ short unk24; /* bottom */
    /* 0x26 */ short unk26; /* left */
    /* 0x28 */ short unk28; /* right */
    /* 0x2A */ short unk2A; /* vertical scroll bar: length, position */
    /* 0x2C */ short unk2C;
    /* 0x2E */ short unk2E; /* horizontal scroll bar */
    /* 0x30 */ short unk30;
    /* 0x32 */ unsigned char unk32;
    /* 0x33 */ unsigned char unk33;
    char pad34[0x2];
    /* 0x36 */ unsigned char unk36;
    /* 0x37 */ unsigned char unk37; /* mode */
    /* 0x38 */ signed char unk38;
    /* 0x39 */ unsigned char unk39;
    /* 0x3A */ unsigned char unk3A;
    /* 0x3C */ short unk3C;
    /* 0x3E */ short unk3E;
    /* 0x40 */ unsigned char unk40;
    /* 0x41 */ signed char unk41;
    /* 0x42 */ char unk42[0x200]; /* address of the page */
    /* 0x242 */ char unk242[0x100];
    /* 0x342 */ char unk342[0x100];
    /* 0x442 */ char unk442[0x100];
    /* 0x542 */ char unk542[0x100]; /* name of an anchor */
    /* 0x642 */ signed char unk642;
    /* 0x643 */ unsigned char unk643; /* number of images that failed */
    /* 0x644 */ int unk644[20]; /* images: texture, width, height, address */
    /* 0x694 */ unsigned short unk694[20];
    /* 0x6BC */ unsigned short unk6BC[20];
    /* 0x6E4 */ char *unk6E4[20];
    /* 0x734 */ unsigned short unk734; /* selected element */
    char pad736[0x2];
    /* 0x738 */ unsigned char unk738; /* states */
    /* 0x739 */ unsigned char unk739;
    /* 0x73A */ unsigned char unk73A;
    /* 0x73B */ unsigned char unk73B;
    /* 0x73C */ unsigned char unk73C;
    /* 0x73D */ unsigned char unk73D;
    /* 0x73E */ unsigned char unk73E;
    /* 0x73F */ unsigned char unk73F;
    /* 0x740 */ unsigned char unk740;
    char pad741[0x1];
    /* 0x742 */ signed char unk742;
    char pad743[0x5];
    /* 0x748 */ char unk748[0x100]; /* typed text */
    /* 0x848 */ int unk848;
    /* 0x84C */ int unk84C; /* number of drawings */
    /* 0x850 */ int unk850;
    /* 0x854 */ char *unk854;
    /* 0x858 */ unsigned char unk858;
    /* 0x859 */ signed char unk859;
    /* 0x85A */ signed char unk85A;
    /* 0x85B */ unsigned char unk85B;
    /* 0x85C */ signed char unk85C;
    /* 0x85D */ unsigned char unk85D;
    /* 0x85E */ unsigned char unk85E;
    /* 0x85F */ unsigned char unk85F;
    /* 0x860 */ char unk860[0x8000]; /* memory for the texts of the page */
    /* 0x8860 */ char *unk8860;
    /* 0x8864 */ char *unk8864;
    /* 0x8868 */ signed char unk8868;
    /* 0x886C */ unsigned char *unk886C;
    /* 0x8870 */ signed char unk8870;
    /* 0x8871 */ signed char unk8871;
    /* 0x8874 */ int unk8874;
    /* 0x8878 */ short unk8878;
    /* 0x887A */ short unk887A;
    /* 0x887C */ char unk887C[0x101];
    /* 0x897D */ signed char unk897D;
    /* 0x8980 */ unsigned char *unk8980; /* file that is read: data, size, name */
    /* 0x8984 */ unsigned int unk8984;
    /* 0x8988 */ char *unk8988;
    /* 0x898C */ char *unk898C;
    /* 0x8990 */ int unk8990;
    /* 0x8994 */ signed char unk8994;
    /* 0x8995 */ signed char unk8995;
    /* 0x8996 */ signed char unk8996;
    /* 0x8998 */ int unk8998;
    /* 0x89A0 */ long long unk89A0; /* time */
    /* 0x89A8 */ short unk89A8;
} Unk09AAD6E0;

#endif
