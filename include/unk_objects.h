#ifndef UNK_OBJECTS_H
#define UNK_OBJECTS_H

/* Objects of the game read by many units. Each field is proven by the matched code that
 * reads it; its name is its offset. Plain C types only: the units define their own
 * u8/s16/f32 typedefs and vectors. */

/* The object handled by the em overlays, game_task, game_sub, lobby_task and BOOT.BIN
 * (2026-12-22: 1912 variables in 21 modules). A field is listed when at least 6 modules
 * read it, at least 20 times, most of them with the type given here; the other offsets
 * stay raw in the units, since they may belong to a larger object that starts with this
 * one. The size is not known.
 * 0x80 and 0x790 hold smaller objects, only seen here through their address (0x94, 0xBC,
 * 0xBE and 0xFC may be fields of the first). 0x1F0, 0x200, 0x220, 0x240, 0x250 and 0x5D0
 * are the starts of vectors: (Vec *)&p->unk200. */
typedef struct UnkObj_A {
    char pad0[0x80];
    /* 0x80 */ char unk80[0x14];
    /* 0x94 */ float unk94;
    char pad98[0x24];
    /* 0xBC */ unsigned short unkBC;
    /* 0xBE */ signed char unkBE;
    char padBF[0x3D];
    /* 0xFC */ unsigned short unkFC;
    char padFE[0xD6];
    /* 0x1D4 */ unsigned char unk1D4;
    /* 0x1D5 */ unsigned char unk1D5;
    /* 0x1D6 */ unsigned char unk1D6;
    /* 0x1D7 */ unsigned char unk1D7;
    char pad1D8[0xE];
    /* 0x1E6 */ unsigned short unk1E6;
    /* 0x1E8 */ unsigned char unk1E8;
    /* 0x1E9 */ unsigned char unk1E9;
    char pad1EA[0x6];
    /* 0x1F0 */ int unk1F0;
    /* 0x1F4 */ int unk1F4;
    /* 0x1F8 */ int unk1F8;
    char pad1FC[0x4];
    /* 0x200 */ float unk200;
    /* 0x204 */ float unk204;
    /* 0x208 */ float unk208;
    char pad20C[0x14];
    /* 0x220 */ float unk220;
    /* 0x224 */ float unk224;
    /* 0x228 */ float unk228;
    char pad22C[0x4];
    /* 0x230 */ unsigned char unk230;
    char pad231[0xF];
    /* 0x240 */ float unk240;
    /* 0x244 */ float unk244;
    /* 0x248 */ float unk248;
    char pad24C[0x4];
    /* 0x250 */ float unk250;
    /* 0x254 */ float unk254;
    /* 0x258 */ float unk258;
    char pad25C[0x24];
    /* 0x280 */ unsigned char unk280;
    char pad281[0x17];
    /* 0x298 */ unsigned char unk298;
    /* 0x299 */ unsigned char unk299;
    /* 0x29A */ unsigned short unk29A;
    char pad29C[0x1C];
    /* 0x2B8 */ unsigned char unk2B8;
    char pad2B9[0x1];
    /* 0x2BA */ short unk2BA;
    char pad2BC[0x10];
    /* 0x2CC */ float unk2CC;
    char pad2D0[0x14];
    /* 0x2E4 */ short unk2E4;
    char pad2E6[0x3C];
    /* 0x322 */ unsigned short unk322;
    /* 0x324 */ unsigned short unk324;
    /* 0x326 */ unsigned short unk326;
    /* 0x328 */ unsigned short unk328;
    char pad32A[0x34];
    /* 0x35E */ short unk35E;
    char pad360[0xAC];
    /* 0x40C */ int unk40C;
    /* 0x410 */ int unk410;
    /* 0x414 */ int unk414;
    char pad418[0x6];
    /* 0x41E */ short unk41E;
    char pad420[0x40];
    /* 0x460 */ unsigned char unk460;
    /* 0x461 */ unsigned char unk461;
    char pad462[0x4E];
    /* 0x4B0 */ float unk4B0;
    /* 0x4B4 */ unsigned char unk4B4;
    /* 0x4B5 */ unsigned char unk4B5;
    /* 0x4B6 */ unsigned char unk4B6;
    char pad4B7[0x2];
    /* 0x4B9 */ unsigned char unk4B9;
    char pad4BA[0x6];
    /* 0x4C0 */ unsigned char unk4C0;
    char pad4C1[0x45];
    /* 0x506 */ unsigned short unk506;
    char pad508[0x2];
    /* 0x50A */ unsigned short unk50A;
    char pad50C[0x2];
    /* 0x50E */ unsigned short unk50E;
    char pad510[0x13];
    /* 0x523 */ unsigned char unk523;
    char pad524[0x1E];
    /* 0x542 */ unsigned char unk542;
    char pad543[0x36];
    /* 0x579 */ signed char unk579;
    char pad57A[0x56];
    /* 0x5D0 */ float unk5D0;
    /* 0x5D4 */ float unk5D4;
    /* 0x5D8 */ float unk5D8;
    char pad5DC[0x5B];
    /* 0x637 */ unsigned char unk637;
    char pad638[0xA3];
    /* 0x6DB */ unsigned char unk6DB;
    char pad6DC[0x8D];
    /* 0x769 */ unsigned char unk769;
    /* 0x76A */ unsigned short unk76A;
    /* 0x76C */ float unk76C;
    char pad770[0x20];
    /* 0x790 */ char unk790[0x10];
} UnkObj_A;

#endif
