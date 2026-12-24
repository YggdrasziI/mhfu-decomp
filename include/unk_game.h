#ifndef UNK_GAME_H
#define UNK_GAME_H

/* The elements of its tables. The number after the first one is where the type is first used. */

/* Small groups that the code copies whole. */
typedef struct Unk089CC438_4C0_6 {
    short unk0[3];
} Unk089CC438_4C0_6;

typedef struct Unk089CC438_696FC_7 {
    unsigned char unk0[3];
} Unk089CC438_696FC_7;

typedef struct Unk089CC438_696FC_12 {
    short unk0[2];
} Unk089CC438_696FC_12;

typedef struct Unk089CC438_696FC_34 {
    float unk0[2];
} Unk089CC438_696FC_34;

typedef struct Unk089CC438_696FC_4E {
    char unk0[18];
} Unk089CC438_696FC_4E;

typedef struct Unk089CC438_696FC_60 {
    char unk0[16];
} Unk089CC438_696FC_60;

/* 12 bytes: 6 in each element of unk30, unk4C0, unk548 */
typedef struct Unk089CC438_4C0 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ Unk089CC438_4C0_6 unk6;
} Unk089CC438_4C0;

typedef struct Unk089CC438_30 {
    /* 0x0 */ unsigned char unk0;
    char pad1[0x8];
    /* 0x9 */ unsigned char unk9;
    /* 0xA */ unsigned char unkA;
    /* 0xB */ unsigned char unkB;
    char padC[0x4];
    /* 0x10 */ unsigned char unk10[5];
    /* 0x15 */ unsigned char unk15[5][4];
    char pad29[0x3];
    /* 0x2C */ int unk2C;
    /* 0x30 */ Unk089CC438_4C0 unk30[6];
    /* 0x78 */ unsigned char unk78;
    /* 0x79 */ unsigned char unk79[5];
    /* 0x7E */ unsigned char unk7E;
    /* 0x7F */ unsigned char unk7F;
    /* 0x80 */ unsigned char unk80;
    /* 0x81 */ unsigned char unk81[8];
    char pad89[0x3];
} Unk089CC438_30;

/* 4 bytes: unk390, unk3428, unk43C8, unk6ADFC */
typedef struct Unk089CC438_390 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ short unk2;
} Unk089CC438_390;

typedef struct Unk089CC438_47D4 {
    /* 0x0 */ unsigned short unk0;
    char pad2[0x1E];
} Unk089CC438_47D4;

/* Only a few of its fields are written here. */
typedef struct Unk089CC438_4A58 {
    char pad0[0x248];
    /* 0x248 */ char unk248[8];
    char pad250[0x1B4];
    /* 0x404 */ int unk404[14];
    char pad43C[0xC3C];
} Unk089CC438_4A58;

typedef struct Unk089CC438_679A8 {
    unsigned int unk0 : 15;
    unsigned int unk1 : 17;
} Unk089CC438_679A8;

typedef struct Unk089CC438_682E8 {
    /* 0x0 */ signed char unk0;
    char pad1[0x2];
    /* 0x3 */ unsigned char unk3;
    char pad4[0x3C];
} Unk089CC438_682E8;

typedef struct Unk089CC438_687D0 {
    /* 0x0 */ float unk0;
    /* 0x4 */ char unk4[34];
    /* 0x26 */ signed char unk26;
    char pad27[0x1];
} Unk089CC438_687D0;

/* unk696FC and unk69BEC */
typedef struct Unk089CC438_696FC {
    /* 0x0 */ signed char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ signed char unk2;
    /* 0x3 */ signed char unk3;
    /* 0x4 */ short unk4;
    /* 0x6 */ signed char unk6;
    /* 0x7 */ Unk089CC438_696FC_7 unk7;
    /* 0xA */ Unk089CC438_696FC_7 unkA;
    /* 0xD */ signed char unkD;
    /* 0xE */ signed char unkE;
    /* 0xF */ unsigned char unkF;
    /* 0x10 */ unsigned short unk10;
    /* 0x12 */ Unk089CC438_696FC_12 unk12;
    /* 0x16 */ unsigned char unk16;
    char pad17[0x1];
    /* 0x18 */ float unk18;
    /* 0x1C */ float unk1C;
    /* 0x20 */ unsigned short unk20;
    /* 0x22 */ unsigned short unk22;
    /* 0x24 */ unsigned char unk24;
    /* 0x25 */ unsigned char unk25;
    /* 0x26 */ unsigned short unk26;
    /* 0x28 */ unsigned char unk28;
    /* 0x29 */ signed char unk29;
    /* 0x2A */ short unk2A;
    /* 0x2C */ unsigned char unk2C;
    char pad2D[0x3];
    /* 0x30 */ int unk30;
    /* 0x34 */ Unk089CC438_696FC_34 unk34;
    /* 0x3C */ Unk089CC438_696FC_34 unk3C;
    /* 0x44 */ Unk089CC438_696FC_7 unk44;
    /* 0x47 */ Unk089CC438_696FC_7 unk47;
    /* 0x4A */ unsigned char unk4A;
    /* 0x4B */ unsigned char unk4B;
    /* 0x4C */ unsigned char unk4C;
    /* 0x4D */ unsigned char unk4D;
    /* 0x4E */ Unk089CC438_696FC_4E unk4E;
    /* 0x60 */ Unk089CC438_696FC_60 unk60;
} Unk089CC438_696FC;

typedef struct Unk089CC438_6A2E8 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4[12];
    /* 0x1C */ unsigned char unk1C[12];
} Unk089CC438_6A2E8;

typedef struct Unk089CC438_6A54A {
    /* 0x0 */ short unk0;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
} Unk089CC438_6A54A;

typedef struct Unk089CC438_6AC3E {
    unsigned char unk0_0 : 4;
    unsigned char unk0_4 : 4;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
} Unk089CC438_6AC3E;

/* The object that D_089CC438 points to, one for the whole game. Each field is proven by the
 * matched code that reads it at that offset, from the global or in a function that always
 * receives the object, with one size in all the units; some fields are read only once. The
 * sign of the 32-bit fields is the most frequent one, not proven. The name of a field is its
 * offset. The bounds of the tables are the offsets where the next known part starts, most of
 * them the exact end of a whole number of elements. The size of the object is not known.
 * Plain C types only: the units define their own u8/s16/f32 typedefs. */
typedef struct Unk089CC438 {
    char pad0[0x4];
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    char pad8[0x4];
    /* 0xC */ unsigned char unkC;
    /* 0xD */ unsigned char unkD;
    char padE[0x2];
    /* 0x10 */ unsigned char unk10;
    char pad11[0xB];
    /* 0x1C */ unsigned short unk1C;
    char pad1E[0xA];
    /* 0x28 */ unsigned char unk28;
    char pad29[0x1];
    /* 0x2A */ unsigned char unk2A;
    char pad2B[0x1];
    /* 0x2C */ short unk2C;
    /* 0x2E */ unsigned char unk2E;
    char pad2F[0x1];
    /* 0x30 */ Unk089CC438_30 unk30[6];
    char pad378[0x8];
    /* 0x380 */ unsigned char unk380;
    /* 0x381 */ unsigned char unk381;
    char pad382[0x6];
    /* 0x388 */ short unk388;
    /* 0x38A */ unsigned char unk38A;
    /* 0x38B */ unsigned char unk38B;
    /* 0x38C */ unsigned char unk38C;
    /* 0x38D */ unsigned char unk38D;
    /* 0x38E */ unsigned char unk38E;
    /* 0x38F */ signed char unk38F;
    /* 0x390 */ Unk089CC438_390 unk390[32];
    /* 0x410 */ unsigned int unk410[2];
    /* 0x418 */ unsigned char unk418;
    /* 0x419 */ unsigned char unk419;
    /* 0x41A */ unsigned char unk41A;
    char pad41B[0x5];
    /* 0x420 */ unsigned char unk420;
    char pad421[0x1];
    /* 0x422 */ unsigned char unk422;
    /* 0x423 */ unsigned char unk423;
    /* 0x424 */ int unk424;
    char pad428[0x54];
    /* 0x47C */ int unk47C;
    /* 0x480 */ unsigned char unk480;
    char pad481[0x1];
    /* 0x482 */ unsigned short unk482;
    /* 0x484 */ unsigned short unk484;
    char pad486[0x2];
    /* 0x488 */ int unk488;
    /* 0x48C */ int unk48C;
    /* 0x490 */ int unk490;
    /* 0x494 */ unsigned char unk494;
    char pad495[0x3];
    /* 0x498 */ int unk498;
    char pad49C[0x17];
    /* 0x4B3 */ unsigned char unk4B3;
    /* 0x4B4 */ unsigned char unk4B4;
    /* 0x4B5 */ unsigned char unk4B5;
    /* 0x4B6 */ unsigned char unk4B6;
    /* 0x4B7 */ unsigned char unk4B7;
    /* 0x4B8 */ unsigned short unk4B8;
    char pad4BA[0x2];
    /* 0x4BC */ int unk4BC;
    /* 0x4C0 */ Unk089CC438_4C0 unk4C0[6];
    /* 0x508 */ unsigned short unk508[32];
    /* 0x548 */ Unk089CC438_4C0 unk548[1000];
    /* 0x3428 */ Unk089CC438_390 unk3428[1000];
    /* 0x43C8 */ Unk089CC438_390 unk43C8[24];
    /* 0x4428 */ unsigned int unk4428[16];
    /* 0x4468 */ unsigned int unk4468;
    /* 0x446C */ unsigned char unk446C[64];
    /* 0x44AC */ unsigned char unk44AC[16];
    /* 0x44BC */ unsigned char unk44BC;
    /* 0x44BD */ unsigned char unk44BD;
    /* 0x44BE */ unsigned short unk44BE;
    /* 0x44C0 */ unsigned short unk44C0;
    /* 0x44C2 */ unsigned short unk44C2;
    /* 0x44C4 */ unsigned short unk44C4;
    /* 0x44C6 */ unsigned short unk44C6;
    /* 0x44C8 */ unsigned short unk44C8;
    /* 0x44CA */ unsigned short unk44CA;
    /* 0x44CC */ unsigned short unk44CC[90];
    /* 0x4580 */ unsigned short unk4580[90];
    /* 0x4634 */ unsigned short unk4634[90];
    /* 0x46E8 */ unsigned short unk46E8[90];
    /* 0x479C */ unsigned int unk479C[14];
    /* 0x47D4 */ Unk089CC438_47D4 unk47D4[20];
    char pad4A54[0x4];
    /* 0x4A58 */ Unk089CC438_4A58 unk4A58[96];
    char pad67758[0x12];
    /* 0x6776A */ unsigned short unk6776A;
    /* 0x6776C */ unsigned short unk6776C;
    /* 0x6776E */ unsigned short unk6776E;
    /* 0x67770 */ unsigned short unk67770;
    /* 0x67772 */ unsigned short unk67772;
    /* 0x67774 */ unsigned short unk67774;
    /* 0x67776 */ unsigned short unk67776;
    char pad67778[0x10];
    /* 0x67788 */ unsigned int unk67788;
    char pad6778C[0x63];
    /* 0x677EF */ unsigned char unk677EF;
    /* 0x677F0 */ unsigned char unk677F0;
    char pad677F1[0x1];
    /* 0x677F2 */ unsigned short unk677F2;
    /* 0x677F4 */ unsigned short unk677F4;
    /* 0x677F6 */ unsigned short unk677F6;
    char pad677F8[0x4];
    /* 0x677FC */ int unk677FC;
    char pad67800[0x1A8];
    /* 0x679A8 */ Unk089CC438_679A8 unk679A8[23];
    /* 0x67A04 */ Unk089CC438_679A8 unk67A04[20][5];
    /* 0x67B94 */ Unk089CC438_679A8 unk67B94[23];
    /* 0x67BF0 */ Unk089CC438_679A8 unk67BF0[20][5];
    char pad67D80[0x568];
    /* 0x682E8 */ Unk089CC438_682E8 unk682E8[13];
    char pad68628[0x1A8];
    /* 0x687D0 */ Unk089CC438_687D0 unk687D0[96];
    /* 0x696D0 */ unsigned short unk696D0;
    /* 0x696D2 */ signed char unk696D2;
    char pad696D3[0x1];
    /* 0x696D4 */ int unk696D4[4];
    /* 0x696E4 */ unsigned int unk696E4;
    /* 0x696E8 */ int unk696E8;
    /* 0x696EC */ unsigned int unk696EC;
    /* 0x696F0 */ int unk696F0;
    /* 0x696F4 */ int unk696F4;
    /* 0x696F8 */ signed char unk696F8;
    /* 0x696F9 */ signed char unk696F9;
    /* 0x696FA */ signed char unk696FA;
    /* 0x696FB */ signed char unk696FB;
    /* 0x696FC */ Unk089CC438_696FC unk696FC[5];
    /* 0x6992C */ unsigned char unk6992C;
    /* 0x6992D */ unsigned char unk6992D;
    char pad6992E[0x1];
    /* 0x6992F */ unsigned char unk6992F;
    char pad69930[0x5];
    /* 0x69935 */ unsigned char unk69935;
    /* 0x69936 */ unsigned char unk69936;
    char pad69937[0x1];
    /* 0x69938 */ short unk69938;
    /* 0x6993A */ signed char unk6993A;
    /* 0x6993B */ signed char unk6993B;
    /* 0x6993C */ signed char unk6993C;
    /* 0x6993D */ signed char unk6993D;
    /* 0x6993E */ signed char unk6993E;
    /* 0x6993F */ signed char unk6993F;
    /* 0x69940 */ signed char unk69940;
    /* 0x69941 */ signed char unk69941;
    char pad69942[0x2AA];
    /* 0x69BEC */ Unk089CC438_696FC unk69BEC[13];
    /* 0x6A19C */ unsigned char unk6A19C;
    /* 0x6A19D */ unsigned char unk6A19D[3];
    /* 0x6A1A0 */ unsigned short unk6A1A0;
    char pad6A1A2[0x6];
    /* 0x6A1A8 */ unsigned long long unk6A1A8[13];
    /* 0x6A210 */ unsigned char unk6A210;
    char pad6A211[0x27];
    /* 0x6A238 */ unsigned char unk6A238;
    /* 0x6A239 */ unsigned char unk6A239;
    /* 0x6A23A */ unsigned char unk6A23A;
    char pad6A23B[0x3];
    /* 0x6A23E */ unsigned char unk6A23E;
    /* 0x6A23F */ unsigned char unk6A23F;
    char pad6A240[0xA4];
    /* 0x6A2E4 */ short unk6A2E4;
    /* 0x6A2E6 */ unsigned short unk6A2E6;
    /* 0x6A2E8 */ Unk089CC438_6A2E8 unk6A2E8[3];
    char pad6A360[0x2];
    /* 0x6A362 */ unsigned char unk6A362;
    /* 0x6A363 */ unsigned char unk6A363;
    /* 0x6A364 */ unsigned short unk6A364;
    char pad6A366[0x16];
    /* 0x6A37C */ unsigned int unk6A37C;
    char pad6A380[0x2];
    /* 0x6A382 */ unsigned char unk6A382;
    char pad6A383[0x1];
    /* 0x6A384 */ int unk6A384[96];
    /* 0x6A504 */ unsigned int unk6A504[14];
    /* 0x6A53C */ unsigned char unk6A53C[14];
    /* 0x6A54A */ Unk089CC438_6A54A unk6A54A[5][8];
    /* 0x6A5EA */ unsigned char unk6A5EA;
    /* 0x6A5EB */ unsigned char unk6A5EB;
    char pad6A5EC[0x64F];
    /* 0x6AC3B */ unsigned char unk6AC3B;
    /* 0x6AC3C */ unsigned char unk6AC3C;
    /* 0x6AC3D */ unsigned char unk6AC3D;
    /* 0x6AC3E */ Unk089CC438_6AC3E unk6AC3E[5];
    char pad6AC52[0x124];
    /* 0x6AD76 */ unsigned short unk6AD76;
    /* 0x6AD78 */ unsigned int unk6AD78;
    char pad6AD7C[0x2D];
    /* 0x6ADA9 */ unsigned char unk6ADA9;
    char pad6ADAA[0x26];
    /* 0x6ADD0 */ unsigned char unk6ADD0;
    char pad6ADD1[0x7];
    /* 0x6ADD8 */ unsigned char unk6ADD8;
    /* 0x6ADD9 */ signed char unk6ADD9;
    /* 0x6ADDA */ signed char unk6ADDA;
    /* 0x6ADDB */ signed char unk6ADDB;
    /* 0x6ADDC */ signed char unk6ADDC;
    /* 0x6ADDD */ signed char unk6ADDD;
    /* 0x6ADDE */ signed char unk6ADDE;
    /* 0x6ADDF */ signed char unk6ADDF;
    /* 0x6ADE0 */ signed char unk6ADE0;
    /* 0x6ADE1 */ signed char unk6ADE1;
    /* 0x6ADE2 */ signed char unk6ADE2;
    /* 0x6ADE3 */ signed char unk6ADE3;
    /* 0x6ADE4 */ signed char unk6ADE4;
    /* 0x6ADE5 */ signed char unk6ADE5;
    char pad6ADE6[0x2];
    /* 0x6ADE8 */ int unk6ADE8;
    /* 0x6ADEC */ int unk6ADEC;
    /* 0x6ADF0 */ int unk6ADF0;
    /* 0x6ADF4 */ int unk6ADF4;
    /* 0x6ADF8 */ int unk6ADF8;
    /* 0x6ADFC */ Unk089CC438_390 unk6ADFC[24];
    char pad6AE5C[0x48];
    /* 0x6AEA4 */ unsigned char unk6AEA4;
    char pad6AEA5[0x1];
    /* 0x6AEA6 */ Unk089CC438_390 unk6AEA6[25];
    /* 0x6AF0A */ signed char unk6AF0A;
    /* 0x6AF0B */ signed char unk6AF0B;
    /* 0x6AF0C */ unsigned char unk6AF0C;
    char pad6AF0D[0x1];
    /* 0x6AF0E */ unsigned short unk6AF0E;
    /* 0x6AF10 */ unsigned char unk6AF10;
    char pad6AF11[0x1];
    /* 0x6AF12 */ unsigned short unk6AF12;
    /* 0x6AF14 */ int unk6AF14;
    /* 0x6AF18 */ signed char unk6AF18;
    /* 0x6AF19 */ unsigned char unk6AF19;
    /* 0x6AF1A */ unsigned char unk6AF1A;
    /* 0x6AF1B */ unsigned char unk6AF1B;
    /* 0x6AF1C */ signed char unk6AF1C;
    /* 0x6AF1D */ signed char unk6AF1D;
    /* 0x6AF1E */ signed char unk6AF1E;
    /* 0x6AF1F */ signed char unk6AF1F;
    /* 0x6AF20 */ signed char unk6AF20;
    /* 0x6AF21 */ signed char unk6AF21;
    /* 0x6AF22 */ signed char unk6AF22;
    /* 0x6AF23 */ signed char unk6AF23;
    /* 0x6AF24 */ signed char unk6AF24;
    /* 0x6AF25 */ signed char unk6AF25;
    /* 0x6AF26 */ signed char unk6AF26;
    /* 0x6AF27 */ signed char unk6AF27;
    /* 0x6AF28 */ signed char unk6AF28;
    /* 0x6AF29 */ signed char unk6AF29;
    char pad6AF2A[0x12];
    /* 0x6AF3C */ int unk6AF3C;
} Unk089CC438;

#endif
