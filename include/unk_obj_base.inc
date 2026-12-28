/* The fields of the common base of the monsters and of the characters (unk_objects.h), from 0x1C0 up to 0x460. */
    /* 0x1C0 */ int unk1C0;
    /* 0x1C4 */ struct UnkObj_A *unk1C4; /* next of its list */
    /* 0x1C8 */ struct UnkObj_A *unk1C8; /* previous */
    /* 0x1CC */ char *unk1CC;
    /* 0x1D0 */ char *unk1D0;
    /* 0x1D4 */ unsigned char unk1D4;
    /* 0x1D5 */ unsigned char unk1D5;
    /* 0x1D6 */ unsigned char unk1D6;
    /* 0x1D7 */ unsigned char unk1D7;
    /* 0x1D8 */ short unk1D8;
    char pad1DA[0x2];
    /* 0x1DC */ char *unk1DC;
    /* 0x1E0 */ unsigned char unk1E0;
    /* 0x1E1 */ unsigned char unk1E1;
    char pad1E2[0x2];
    /* 0x1E4 */ unsigned char unk1E4;
    char pad1E5[0x1];
    /* 0x1E6 */ unsigned short unk1E6;
    /* 0x1E8 */ unsigned char unk1E8;
    /* 0x1E9 */ unsigned char unk1E9;
    char pad1EA[0x2];
    /* 0x1EC */ int unk1EC;
    /* 0x1F0 */ int unk1F0;
    /* 0x1F4 */ int unk1F4;
    /* 0x1F8 */ int unk1F8;
    /* 0x1FC */ int unk1FC;
    /* 0x200 */ Vec unk200;
    /* 0x210 */ Vec unk210;
    /* 0x220 */ Vec unk220;
    /* 0x230 */ unsigned char unk230;
    char pad231[0x3];
    /* 0x234 */ int unk234;
    char pad238[0x8];
    /* 0x240 */ Vec unk240;
    /* 0x250 */ Vec unk250;
    /* 0x260 */ Vec unk260;
    /* 0x270 */ float unk270;
    /* 0x274 */ unsigned short unk274;
    /* 0x276 */ unsigned char unk276;
    char pad277[0x1];
    /* 0x278 */ int unk278;
    /* 0x27C */ unsigned short unk27C;
    /* 0x27E */ unsigned char unk27E;
    char pad27F[0x1];
    /* 0x280 */ unsigned char unk280;
    char pad281[0x1];
    /* 0x282 */ unsigned char unk282;
    char pad283[0x2];
    /* 0x285 */ unsigned char unk285;
    /* 0x286 */ unsigned char unk286;
    char pad287[0x1];
    /* 0x288 */ int unk288;
    /* 0x28C */ int unk28C;
    /* 0x290 */ unsigned char unk290;
    /* 0x291 */ unsigned char unk291;
    /* 0x292 */ unsigned short unk292;
    /* 0x294 */ unsigned char unk294;
    char pad295[0x3];
    /* 0x298 */ unsigned char unk298;
    /* 0x299 */ unsigned char unk299;
    /* 0x29A */ unsigned short unk29A;
    /* 0x29C */ unsigned char unk29C;
    char pad29D[0x3];
    /* 0x2A0 */ float unk2A0;
    /* 0x2A4 */ unsigned char unk2A4;
    char pad2A5[0x3];
    /* 0x2A8 */ float unk2A8;
    /* 0x2AC */ unsigned int unk2AC;
    /* 0x2B0 */ unsigned int unk2B0;
    /* 0x2B4 */ unsigned int unk2B4;
    /* 0x2B8 */ unsigned char unk2B8;
    char pad2B9[0x1];
    /* 0x2BA */ unsigned short unk2BA;
    /* 0x2BC */ unsigned short unk2BC;
    char pad2BE[0x2];
    /* 0x2C0 */ int unk2C0;
    /* 0x2C4 */ float unk2C4;
    /* 0x2C8 */ unsigned char unk2C8;
    char pad2C9[0x3];
    /* 0x2CC */ float unk2CC;
    /* 0x2D0 */ float unk2D0;
    /* 0x2D4 */ float unk2D4;
    /* 0x2D8 */ float unk2D8;
    /* 0x2DC */ float unk2DC;
    /* 0x2E0 */ unsigned short unk2E0;
    /* 0x2E2 */ unsigned short unk2E2;
    /* 0x2E4 */ short unk2E4;
    /* 0x2E6 */ unsigned char unk2E6;
    char pad2E7[0x1];
    /* 0x2E8 */ struct UnkObj_A *unk2E8; /* the object that hit it last (func_09C43458_game_sub) */
    /* 0x2EC */ struct Unk09C18FD0_502C *unk2EC; /* the attack of that object */
    /* 0x2F0 */ struct Unk09C18FD0_502C *unk2F0; /* the attack that hit it last */
    /* 0x2F4 */ struct UnkObj_A *unk2F4;
    /* 0x2F8 */ float unk2F8;
    /* 0x2FC */ short unk2FC;
    /* 0x2FE */ signed char unk2FE;
    /* 0x2FF */ unsigned char unk2FF[32]; /* flags, 32 of them: func_09ABB6B8_lobby_task */
    /* 0x320 */ unsigned short unk320;
    /* 0x322 */ unsigned short unk322;
    /* 0x324 */ unsigned short unk324[4]; /* one for each track: number of the animation */
    /* 0x32C */ unsigned short unk32C[4]; /* one for each track */
    /* 0x334 */ short unk334[4]; /* one for each track */
    /* 0x33C */ unsigned char unk33C;
    /* 0x33D */ unsigned char unk33D;
    /* 0x33E */ short unk33E[16]; /* func_09C41E58_game_sub goes through all of it */
    /* 0x35E */ unsigned short unk35E;
    /* 0x360 */ unsigned short unk360;
    char pad362[0x2];
    /* 0x364 */ unsigned char *unk364; /* 0x1C of that attack */
    char pad368[0x8];
    /* 0x370 */ Vec unk370;
    /* 0x380 */ float unk380;
    /* 0x384 */ float unk384;
    /* 0x388 */ short unk388;
    /* 0x38A */ signed char unk38A;
    /* 0x38B */ signed char unk38B;
    /* 0x38C */ short unk38C;
    /* 0x38E */ short unk38E;
    /* 0x390 */ short unk390;
    /* 0x392 */ short unk392;
    /* 0x394 */ short unk394;
    /* 0x396 */ unsigned char unk396;
    /* 0x397 */ unsigned char unk397;
    /* 0x398 */ unsigned char unk398;
    char pad399[0x3];
    /* 0x39C */ float unk39C;
    /* 0x3A0 */ float unk3A0;
    /* 0x3A4 */ float unk3A4;
    /* 0x3A8 */ float unk3A8;
    /* 0x3AC */ float unk3AC;
    /* 0x3B0 */ unsigned char unk3B0[8]; /* one for each part of unk57C */
    /* 0x3B8 */ short unk3B8[9]; /* one for each part of the body (unk57C) */
    /* 0x3CA */ unsigned short unk3CA;
    /* 0x3CC */ unsigned short unk3CC;
    /* 0x3CE */ unsigned char unk3CE;
    /* 0x3CF */ unsigned char unk3CF;
    /* 0x3D0 */ unsigned char unk3D0;
    char pad3D1[0x1];
    /* 0x3D2 */ short unk3D2;
    /* 0x3D4 */ unsigned char unk3D4;
    char pad3D5[0x1];
    /* 0x3D6 */ unsigned short unk3D6;
    /* 0x3D8 */ unsigned char unk3D8;
    char pad3D9[0x1];
    /* 0x3DA */ unsigned short unk3DA;
    char pad3DC[0x4];
    /* 0x3E0 */ float unk3E0;
    /* 0x3E4 */ float unk3E4;
    /* 0x3E8 */ float unk3E8;
    char pad3EC[0x4];
    /* 0x3F0 */ unsigned char unk3F0;
    /* 0x3F1 */ unsigned char unk3F1;
    char pad3F2[0x2];
    /* 0x3F4 */ int unk3F4;
    /* 0x3F8 */ unsigned char unk3F8;
    char pad3F9[0x3];
#ifdef __cplusplus
    /* 0x3FC */ void (UnkObj_A::*unk3FC)(); /* called by func_08864634, when it is set */
#else
    /* 0x3FC */ char unk3FC[0xC]; /* pointer to a member function */
#endif
    /* 0x408 */ int unk408;
    /* 0x40C */ int unk40C;
    /* 0x410 */ int unk410;
    /* 0x414 */ int unk414;
    /* 0x418 */ unsigned char unk418;
    char pad419[0x1];
    /* 0x41A */ unsigned short unk41A;
    /* 0x41C */ short unk41C;
    /* 0x41E */ short unk41E;
    /* 0x420 */ unsigned short unk420;
    /* 0x422 */ unsigned short unk422;
    /* 0x424 */ unsigned short unk424;
    /* 0x426 */ unsigned char unk426;
    /* 0x427 */ unsigned char unk427;
    char pad428[0x11];
    /* 0x439 */ unsigned char unk439;
    char pad43A[0x4];
    /* 0x43E */ unsigned char unk43E;
    char pad43F[0x1];
    /* 0x440 */ short unk440;
    /* 0x442 */ short unk442;
    /* 0x444 */ short unk444;
    /* 0x446 */ short unk446;
    /* 0x448 */ short unk448;
    /* 0x44A */ short unk44A;
    /* 0x44C */ short unk44C;
    /* 0x44E */ short unk44E;
    /* 0x450 */ short unk450;
    /* 0x452 */ short unk452;
    /* 0x454 */ short unk454;
    /* 0x456 */ short unk456;
    /* 0x458 */ short unk458;
    /* 0x45A */ short unk45A;
    /* 0x45C */ unsigned short unk45C;
    /* 0x45E */ unsigned short unk45E;
