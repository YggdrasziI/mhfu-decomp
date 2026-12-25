#ifndef UNK_LISTS_H
#define UNK_LISTS_H

#include "unk_nodes.h"

/* The classes made from the elements of the two lists of unk_nodes.h, named after their tables (in BOOT.BIN). Only their
 * constructor and destructor are declared here: their own fields are not known, or are in the units. A class without a
 * constructor here is built in line by the function that makes the object. */
#ifdef __cplusplus
/* table D_089BB074 */
struct Unk089BB074 : public Unk09D19760_19030_0 {
    Unk089BB074(); /* func_09AF2500_lobby_task */
    /* func_09AF25A0_lobby_task */ virtual ~Unk089BB074();
    /* 0x58 */ char pad58[0x78];
};

/* table D_089BB09C */
struct Unk089BB09C : public Unk09D19760_19030_0 {
    /* func_09AF4650_lobby_task */ virtual ~Unk089BB09C();
    /* 0x58 */ char pad58[0x78];
};

/* table D_089BB0C4 */
struct Unk089BB0C4 : public Unk09D19760_19030_0 {
    /* func_09AF5760_lobby_task */ virtual ~Unk089BB0C4();
    /* 0x58 */ char pad58[0x88];
};

/* table D_089BB0EC */
struct Unk089BB0EC : public Unk09D19760_19030_0 {
    /* func_09AF6480_lobby_task */ virtual ~Unk089BB0EC();
    /* 0x58 */ char pad58[0x78];
};

/* table D_089BB114 */
struct Unk089BB114 : public Unk09D19760_19030_0 {
    /* func_09AF7DC0_lobby_task */ virtual ~Unk089BB114();
    /* 0x58 */ char pad58[0x68];
};

/* table D_089BB3B4 */
struct Unk089BB3B4 : public Unk09D19760_19030_0 {
    Unk089BB3B4(); /* func_09AAD318_game_task */
    /* func_09AAD350_game_task */ virtual ~Unk089BB3B4();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BB3DC */
struct Unk089BB3DC : public Unk09D19760_19030_0 {
    Unk089BB3DC(); /* func_09AADF30_game_task */
    /* func_09AADF68_game_task */ virtual ~Unk089BB3DC();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BB404 */
struct Unk089BB404 : public Unk09D19760_19030_0 {
    Unk089BB404(); /* func_09AAEB08_game_task */
    /* func_09AAEB40_game_task */ virtual ~Unk089BB404();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BB42C */
struct Unk089BB42C : public Unk09D19760_19030_0 {
    Unk089BB42C(); /* func_09AAFF88_game_task */
    /* func_09AAFFC0_game_task */ virtual ~Unk089BB42C();
    /* 0x58 */ char pad58[0x8];
};

/* table D_089BB454 */
struct Unk089BB454 : public Unk09D19760_19030_0 {
    Unk089BB454(); /* func_09AB05D0_game_task */
    /* func_09AB0608_game_task */ virtual ~Unk089BB454();
    /* 0x58 */ char pad58[0x8];
};

/* table D_089BB47C */
struct Unk089BB47C : public Unk09D19760_19030_0 {
    Unk089BB47C(); /* func_09AB0B30_game_task */
    /* func_09AB0B68_game_task */ virtual ~Unk089BB47C();
    /* 0x58 */ char pad58[0x8];
};

/* table D_089BD290 */
struct Unk089BD290 : public Unk09C18FD0_502C {
    Unk089BD290(); /* func_09B68158_game_task */
    /* func_09B68190_game_task */ virtual ~Unk089BD290();
};

/* table D_089BD2D4 */
struct Unk089BD2D4 : public Unk09C18FD0_502C {
    Unk089BD2D4(); /* func_09B692C8_game_task */
    /* func_09B69300_game_task */ virtual ~Unk089BD2D4();
};

/* table D_089BD318 */
struct Unk089BD318 : public Unk09C18FD0_502C {
    Unk089BD318(); /* func_09B699D8_game_task */
    /* func_09B69A10_game_task */ virtual ~Unk089BD318();
};

/* table D_089BD35C */
struct Unk089BD35C : public Unk09C18FD0_502C {
    Unk089BD35C(); /* func_09B6A038_game_task */
    /* func_09B6A098_game_task */ virtual ~Unk089BD35C();
    /* 0xE0 */ char padE0[0x20];
};

/* table D_089BD3A0 */
struct Unk089BD3A0 : public Unk09C18FD0_502C {
    Unk089BD3A0(); /* func_09B6D1B0_game_task */
    /* func_09B6D1E8_game_task */ virtual ~Unk089BD3A0();
    /* 0xE0 */ char padE0[0x60];
};

/* table D_089BD3E4 */
struct Unk089BD3E4 : public Unk09C18FD0_502C {
    Unk089BD3E4(); /* func_09B72DF0_game_task */
    /* func_09B72E28_game_task */ virtual ~Unk089BD3E4();
};

/* table D_089BD428 */
struct Unk089BD428 : public Unk09C18FD0_502C {
    /* func_09B73298_game_task */ virtual ~Unk089BD428();
    /* 0xE0 */ char padE0[0x170];
};

/* table D_089BD46C */
struct Unk089BD46C : public Unk09C18FD0_502C {
    Unk089BD46C(); /* func_09B80F00_game_task */
    /* func_09B80F38_game_task */ virtual ~Unk089BD46C();
};

/* table D_089BD4B0 */
struct Unk089BD4B0 : public Unk09C18FD0_502C {
    Unk089BD4B0(); /* func_09B81FF0_game_task */
    /* func_09B82050_game_task */ virtual ~Unk089BD4B0();
    /* 0xE0 */ char padE0[0x70];
};

/* table D_089BD504 */
struct Unk089BD504 : public Unk09C18FD0_502C {
    /* func_09B85490_game_task */ virtual ~Unk089BD504();
};

/* table D_089BD548 */
struct Unk089BD548 : public Unk09C18FD0_502C {
    Unk089BD548(); /* func_09B854F0_game_task */
    /* func_09B85528_game_task */ virtual ~Unk089BD548();
};

/* table D_089BD594 */
struct Unk089BD594 : public Unk09C18FD0_502C {
    Unk089BD594(); /* func_09B86838_game_task */
    /* func_09B86870_game_task */ virtual ~Unk089BD594();
};

/* table D_089BD5D8 */
struct Unk089BD5D8 : public Unk09C18FD0_502C {
    Unk089BD5D8(); /* func_09B86D38_game_task */
    /* func_09B86D70_game_task */ virtual ~Unk089BD5D8();
};

/* table D_089BD61C */
struct Unk089BD61C : public Unk09C18FD0_502C {
    Unk089BD61C(); /* func_09B88898_game_task */
    /* func_09B888D0_game_task */ virtual ~Unk089BD61C();
};

/* table D_089BD660 */
struct Unk089BD660 : public Unk09C18FD0_502C {
    Unk089BD660(); /* func_09B88DA8_game_task */
    /* func_09B88DE0_game_task */ virtual ~Unk089BD660();
};

/* table D_089BD6A4 */
struct Unk089BD6A4 : public Unk09C18FD0_502C {
    Unk089BD6A4(); /* func_09B89268_game_task */
    /* func_09B892A0_game_task */ virtual ~Unk089BD6A4();
    /* 0xE0 */ char padE0[0x10];
};

/* table D_089BD6E8 */
struct Unk089BD6E8 : public Unk09C18FD0_502C {
    Unk089BD6E8(); /* func_09B8BE60_game_task */
    /* func_09B8BE98_game_task */ virtual ~Unk089BD6E8();
};

/* table D_089BD72C */
struct Unk089BD72C : public Unk09C18FD0_502C {
    Unk089BD72C(); /* func_09B8C320_game_task */
    /* func_09B8C358_game_task */ virtual ~Unk089BD72C();
    /* 0xE0 */ char padE0[0x20];
};

/* table D_089BD770 */
struct Unk089BD770 : public Unk09C18FD0_502C {
    Unk089BD770(); /* func_09B8F100_game_task */
    /* func_09B8F138_game_task */ virtual ~Unk089BD770();
};

/* table D_089BD7B4 */
struct Unk089BD7B4 : public Unk09C18FD0_502C {
    Unk089BD7B4(); /* func_09B8F850_game_task */
    /* func_09B8F888_game_task */ virtual ~Unk089BD7B4();
    /* 0xE0 */ char padE0[0x20];
};

/* table D_089BD7F8 */
struct Unk089BD7F8 : public Unk09C18FD0_502C {
    Unk089BD7F8(); /* func_09B902D0_game_task */
    /* func_09B90308_game_task */ virtual ~Unk089BD7F8();
    /* 0xE0 */ char padE0[0x50];
};

/* table D_089BD83C */
struct Unk089BD83C : public Unk09C18FD0_502C {
    /* func_09B926C8_game_task */ virtual ~Unk089BD83C();
    /* 0xE0 */ char padE0[0xA10];
};

/* table D_089BD880 */
struct Unk089BD880 : public Unk09C18FD0_502C {
    Unk089BD880(); /* func_09B9B2C0_game_task */
    /* func_09B9B2F8_game_task */ virtual ~Unk089BD880();
};

/* table D_089BD8C4 */
struct Unk089BD8C4 : public Unk09C18FD0_502C {
    Unk089BD8C4(); /* func_09B9B848_game_task */
    /* func_09B9B880_game_task */ virtual ~Unk089BD8C4();
};

/* table D_089BD908 */
struct Unk089BD908 : public Unk09C18FD0_502C {
    Unk089BD908(); /* func_09B9BDA0_game_task */
    /* func_09B9BDD8_game_task */ virtual ~Unk089BD908();
};

/* table D_089BD94C */
struct Unk089BD94C : public Unk09C18FD0_502C {
    Unk089BD94C(); /* func_09B9C018_game_task */
    /* func_09B9C050_game_task */ virtual ~Unk089BD94C();
    /* 0xE0 */ char padE0[0x40];
};

/* table D_089BD990 */
struct Unk089BD990 : public Unk09C18FD0_502C {
    Unk089BD990(); /* func_09B9CBA0_game_task */
    /* func_09B9CBD8_game_task */ virtual ~Unk089BD990();
};

/* table D_089BD9D4 */
struct Unk089BD9D4 : public Unk09C18FD0_502C {
    Unk089BD9D4(); /* func_09B9D018_game_task */
    /* func_09B9D050_game_task */ virtual ~Unk089BD9D4();
};

/* table D_089BDA18 */
struct Unk089BDA18 : public Unk09C18FD0_502C {
    Unk089BDA18(); /* func_09B9D600_game_task */
    /* func_09B9D638_game_task */ virtual ~Unk089BDA18();
    /* 0xE0 */ char padE0[0x10];
};

/* table D_089BDAB0 */
struct Unk089BDAB0 : public Unk09C18FD0_502C {
    Unk089BDAB0(); /* func_09B9EA18_game_task */
    /* func_09B9EA50_game_task */ virtual ~Unk089BDAB0();
    /* 0xE0 */ char padE0[0x50];
};

/* table D_089BDAF4 */
struct Unk089BDAF4 : public Unk09D19760_19030_0 {
    Unk089BDAF4() {
        unk2E0 = 0;
    }
    /* func_09BA0980_game_task */ virtual ~Unk089BDAF4();
    /* 0x58 */ char pad58[0x288];
    /* 0x2E0 */ unsigned char unk2E0;
    /* 0x2E1 */ char pad2E1[0xF];
};

/* table D_089BDB70 */
struct Unk089BDB70 : public Unk09D19760_19030_0 {
    /* func_09C57B40_game_sub */ virtual ~Unk089BDB70();
    /* 0x58 */ char pad58[0x368];
};

/* table D_089BDB98 */
struct Unk089BDB98 : public Unk09D19760_19030_0 {
    /* func_09C58AE8_game_sub */ virtual ~Unk089BDB98();
    /* 0x58 */ char pad58[0x8];
};

/* table D_089BDBC0 */
struct Unk089BDBC0 : public Unk09D19760_19030_0 {
    /* func_09C5AD70_game_sub */ virtual ~Unk089BDBC0();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BDBE8 */
struct Unk089BDBE8 : public Unk09D19760_19030_0 {
    /* func_09C5B880_game_sub */ virtual ~Unk089BDBE8();
    /* 0x58 */ char pad58[0x78];
};

/* table D_089BDC10 */
struct Unk089BDC10 : public Unk09D19760_19030_0 {
    /* func_09C5F680_game_sub */ virtual ~Unk089BDC10();
    /* 0x58 */ char pad58[0x258];
};

/* table D_089BDC38 */
struct Unk089BDC38 : public Unk09D19760_19030_0 {
    /* func_09C60C40_game_sub */ virtual ~Unk089BDC38();
    /* 0x58 */ char pad58[0x318];
};

/* table D_089BDC60 */
struct Unk089BDC60 : public Unk09D19760_19030_0 {
    /* func_09C64B70_game_sub */ virtual ~Unk089BDC60();
    /* 0x58 */ char pad58[0x198];
};

/* table D_089BDC88 */
struct Unk089BDC88 : public Unk09D19760_19030_0 {
    /* func_09C67048_game_sub */ virtual ~Unk089BDC88();
    /* 0x58 */ char pad58[0x78];
};

/* table D_089BDCB0 */
struct Unk089BDCB0 : public Unk09D19760_19030_0 {
    /* func_09C68378_game_sub */ virtual ~Unk089BDCB0();
    /* 0x58 */ char pad58[0x208];
};

/* table D_089BDCD8 */
struct Unk089BDCD8 : public Unk09D19760_19030_0 {
    /* func_09C69810_game_sub */ virtual ~Unk089BDCD8();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BDD00 */
struct Unk089BDD00 : public Unk09D19760_19030_0 {
    /* func_09C6A438_game_sub */ virtual ~Unk089BDD00();
    /* 0x58 */ char pad58[0x88];
};

/* table D_089BDD28 */
struct Unk089BDD28 : public Unk09D19760_19030_0 {
    /* func_09C6B348_game_sub */ virtual ~Unk089BDD28();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BDD50 */
struct Unk089BDD50 : public Unk09D19760_19030_0 {
    /* func_09C6B3A8_game_sub */ virtual ~Unk089BDD50();
    /* 0x58 */ char pad58[0x1C8];
};

/* table D_089BDD78 */
struct Unk089BDD78 : public Unk09D19760_19030_0 {
    /* func_09C751F0_game_sub */ virtual ~Unk089BDD78();
    /* 0x58 */ char pad58[0x298];
};

/* table D_089BDDA0 */
struct Unk089BDDA0 : public Unk09D19760_19030_0 {
    /* func_09C75250_game_sub */ virtual ~Unk089BDDA0();
    /* 0x58 */ char pad58[0x1E8];
};

/* table D_089BDDC8 */
struct Unk089BDDC8 : public Unk09D19760_19030_0 {
    /* func_09C7B528_game_sub */ virtual ~Unk089BDDC8();
    /* 0x58 */ char pad58[0x1C8];
};

/* table D_089BDDF0 */
struct Unk089BDDF0 : public Unk09D19760_19030_0 {
    /* func_09C7F220_game_sub */ virtual ~Unk089BDDF0();
    /* 0x58 */ char pad58[0x2E8];
};

/* table D_089BDE18 */
struct Unk089BDE18 : public Unk09D19760_19030_0 {
    Unk089BDE18() {
        unk1A2 = 0;
    }
    /* func_09C85870_game_sub */ virtual ~Unk089BDE18();
    /* 0x58 */ char pad58[0x14A];
    /* 0x1A2 */ char unk1A2;
    /* 0x1A3 */ char pad1A3[0x1D];
};

/* table D_089BDE40 */
struct Unk089BDE40 : public Unk09D19760_19030_0 {
    Unk089BDE40() {
        unkB0 = 0;
        unkBC = 0;
    }
    /* func_09C89880_game_sub */ virtual ~Unk089BDE40();
    /* 0x58 */ char pad58[0x58];
    /* 0xB0 */ void (Unk089BDE40::*unkB0)();
    /* 0xBC */ void (Unk089BDE40::*unkBC)(int);
    /* 0xC8 */ char padC8[0x208];
};

/* table D_089BDE68 */
struct Unk089BDE68 : public Unk09D19760_19030_0 {
    /* func_09C8A3D0_game_sub */ virtual ~Unk089BDE68();
    /* 0x58 */ char pad58[0x8];
};

/* table D_089BDE90 */
struct Unk089BDE90 : public Unk09D19760_19030_0 {
    /* func_09C914E8_game_sub */ virtual ~Unk089BDE90();
    /* 0x58 */ char pad58[0x2A8];
};

/* table D_089BDEB8 */
struct Unk089BDEB8 : public Unk09D19760_19030_0 {
    /* func_09C92310_game_sub */ virtual ~Unk089BDEB8();
    /* 0x58 */ char pad58[0xF8];
};

/* table D_089BDEE0 */
struct Unk089BDEE0 : public Unk09D19760_19030_0 {
    /* func_09C947B0_game_sub */ virtual ~Unk089BDEE0();
    /* 0x58 */ char pad58[0x48];
};

/* table D_089BDF08 */
struct Unk089BDF08 : public Unk09D19760_19030_0 {
    /* func_09C96FC0_game_sub */ virtual ~Unk089BDF08();
    /* 0x58 */ char pad58[0x78];
};

/* table D_089BDF30 */
struct Unk089BDF30 : public Unk09D19760_19030_0 {
    /* func_09C97E00_game_sub */ virtual ~Unk089BDF30();
    /* 0x58 */ char pad58[0x38];
};

/* table D_089BDF58 */
struct Unk089BDF58 : public Unk09D19760_19030_0 {
    /* func_09C99FB0_game_sub */ virtual ~Unk089BDF58();
    /* 0x58 */ char pad58[0x288];
};

/* table D_089BDF80 */
struct Unk089BDF80 : public Unk09D19760_19030_0 {
    /* func_09C9A590_game_sub */ virtual ~Unk089BDF80();
    /* 0x58 */ char pad58[0x8];
};

/* table D_089BDFA8 */
struct Unk089BDFA8 : public Unk09D19760_19030_0 {
    /* func_09C9BA90_game_sub */ virtual ~Unk089BDFA8();
    /* 0x58 */ char pad58[0x198];
};

/* table D_089BDFD0 */
struct Unk089BDFD0 : public Unk09D19760_19030_0 {
    /* func_09CA6AC0_game_sub */ virtual ~Unk089BDFD0();
    /* 0x58 */ char pad58[0x418];
};

/* table D_089BDFF8 */
struct Unk089BDFF8 : public Unk09D19760_19030_0 {
    /* func_09CA7458_game_sub */ virtual ~Unk089BDFF8();
    /* 0x58 */ char pad58[0x8];
};

/* table D_089BE020 */
struct Unk089BE020 : public Unk09D19760_19030_0 {
    /* func_09CA74B8_game_sub */ virtual ~Unk089BE020();
    /* 0x58 */ char pad58[0x38];
};

/* table D_089BE048 */
struct Unk089BE048 : public Unk09D19760_19030_0 {
    /* func_09CACD00_game_sub */ virtual ~Unk089BE048();
    /* 0x58 */ char pad58[0x298];
};

/* table D_089BE070 */
struct Unk089BE070 : public Unk09D19760_19030_0 {
    /* func_09CB0390_game_sub */ virtual ~Unk089BE070();
    /* 0x58 */ char pad58[0xB8];
};

/* table D_089BE098 */
struct Unk089BE098 : public Unk09D19760_19030_0 {
    /* func_09CB13D8_game_sub */ virtual ~Unk089BE098();
    /* 0x58 */ char pad58[0xE8];
};

/* table D_089BE0C0 */
struct Unk089BE0C0 : public Unk09D19760_19030_0 {
    Unk089BE0C0(); /* func_09CB1438_game_sub */
    /* func_09CB1470_game_sub */ virtual ~Unk089BE0C0();
    /* 0x58 */ char pad58[0x48];
};

/* table D_089BE0E8 */
struct Unk089BE0E8 : public Unk09D19760_19030_0 {
    /* func_09CB65C8_game_sub */ virtual ~Unk089BE0E8();
    /* 0x58 */ char pad58[0x318];
};

extern "C" unsigned char D_09D1A0B8_game_sub; /* number of objects of the next class */

/* table D_089BE110 */
struct Unk089BE110 : public Unk09D19760_19030_0 {
    Unk089BE110() {
        D_09D1A0B8_game_sub++;
    }
    /* func_09CB80C0_game_sub */ virtual ~Unk089BE110();
    /* 0x58 */ char pad58[0x68];
};

/* table D_089BE138 */
struct Unk089BE138 : public Unk09D19760_19030_0 {
    /* func_09CB8CD8_game_sub */ virtual ~Unk089BE138();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BE160 */
struct Unk089BE160 : public Unk09D19760_19030_0 {
    Unk089BE160(); /* func_09CB8D38_game_sub */
    /* func_09CB8D70_game_sub */ virtual ~Unk089BE160();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BE188 */
struct Unk089BE188 : public Unk09D19760_19030_0 {
    /* func_09CBA480_game_sub */ virtual ~Unk089BE188();
    /* 0x58 */ char pad58[0x288];
};

/* table D_089BE7AC */
struct Unk089BE7AC : public Unk09C18FD0_502C {
    Unk089BE7AC(); /* func_09D28560_em02 */
    /* func_09D28598_em02 */ virtual ~Unk089BE7AC();
};

/* table D_089BE8EC */
struct Unk089BE8EC : public Unk09C18FD0_502C {
    Unk089BE8EC(); /* func_09D24218_em07 */
    /* func_09D24250_em07 */ virtual ~Unk089BE8EC();
    /* 0xE0 */ char padE0[0x10];
};

/* table D_089BE930 */
struct Unk089BE930 : public Unk09C18FD0_502C {
    Unk089BE930(); /* func_09D295E8_em14 */
    /* func_09D29620_em14 */ virtual ~Unk089BE930();
};

/* table D_089BE974 */
struct Unk089BE974 : public Unk09C18FD0_502C {
    Unk089BE974(); /* func_09D29D48_em15 */
    /* func_09D29D80_em15 */ virtual ~Unk089BE974();
};

/* table D_089BE9B8 */
struct Unk089BE9B8 : public Unk09C18FD0_502C {
    Unk089BE9B8(); /* func_09D2B108_em17 */
    /* func_09D2B140_em17 */ virtual ~Unk089BE9B8();
};

/* table D_089BE9FC */
struct Unk089BE9FC : public Unk09D19760_19030_0 {
    Unk089BE9FC(); /* func_09D2B7C8_em17 */
    /* func_09D2B800_em17 */ virtual ~Unk089BE9FC();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BEA24 */
struct Unk089BEA24 : public Unk09D19760_19030_0 {
    Unk089BEA24(); /* func_09D2BD10_em17 */
    /* func_09D2BD48_em17 */ virtual ~Unk089BEA24();
    /* 0x58 */ char pad58[0x38];
};

/* table D_089BEA4C */
struct Unk089BEA4C : public Unk09C18FD0_502C {
    /* func_09D30358_em20 */ virtual ~Unk089BEA4C();
    /* 0xE0 */ char padE0[0x20];
};

/* table D_089BEA90 */
struct Unk089BEA90 : public Unk09C18FD0_502C {
    Unk089BEA90(); /* func_09D2A548_em21 */
    /* func_09D2A580_em21 */ virtual ~Unk089BEA90();
};

/* table D_089BEAD4 */
struct Unk089BEAD4 : public Unk09D19760_19030_0 {
    Unk089BEAD4(); /* func_09D1FE50_em33 */
    /* func_09D1FE88_em33 */ virtual ~Unk089BEAD4();
    /* 0x58 */ char pad58[0x28];
};

/* table D_089BEAFC */
struct Unk089BEAFC : public Unk09D19760_19030_0 {
    Unk089BEAFC(); /* func_09D20530_em33 */
    /* func_09D20568_em33 */ virtual ~Unk089BEAFC();
    /* 0x58 */ char pad58[0x38];
};

/* table D_089BEB24 */
struct Unk089BEB24 : public Unk09C18FD0_502C {
    Unk089BEB24(); /* func_09D2EF20_em40 */
    /* func_09D2EF58_em40 */ virtual ~Unk089BEB24();
};

/* table D_089BEB68 */
struct Unk089BEB68 : public Unk09D19760_19030_0 {
    Unk089BEB68(); /* func_09D2F598_em40 */
    /* func_09D2F5D0_em40 */ virtual ~Unk089BEB68();
    /* 0x58 */ char pad58[0x38];
};

/* table D_089BEB90 */
struct Unk089BEB90 : public Unk09C18FD0_502C {
    /* func_09D1A200_em54 */ virtual ~Unk089BEB90();
    /* 0xE0 */ char padE0[0x200];
};

/* table D_089BEBD4 */
struct Unk089BEBD4 : public Unk09C18FD0_502C {
    Unk089BEBD4(); /* func_09D1D050_em54 */
    /* func_09D1D088_em54 */ virtual ~Unk089BEBD4();
};

/* table D_089BEC18 */
struct Unk089BEC18 : public Unk09C18FD0_502C {
    Unk089BEC18(); /* func_09D1D798_em54 */
    /* func_09D1D7D0_em54 */ virtual ~Unk089BEC18();
};

/* table D_089BEC5C */
struct Unk089BEC5C : public Unk09C18FD0_502C {
    /* func_09D1DFA0_em54 */ virtual ~Unk089BEC5C();
    /* 0xE0 */ char padE0[0x40];
};

/* table D_089BED9C */
struct Unk089BED9C : public Unk09D19760_19030_0 {
    Unk089BED9C(); /* func_09D34110_em54 */
    /* func_09D34148_em54 */ virtual ~Unk089BED9C();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BEDC4 */
struct Unk089BEDC4 : public Unk09C18FD0_502C {
    Unk089BEDC4(); /* func_09D1A200_em55 */
    /* func_09D1A238_em55 */ virtual ~Unk089BEDC4();
};

/* table D_089BF000 */
struct Unk089BF000 : public Unk09C18FD0_502C {
    Unk089BF000(); /* func_09D258F0_em58 */
    /* func_09D25928_em58 */ virtual ~Unk089BF000();
};

/* table D_089BF044 */
struct Unk089BF044 : public Unk09D19760_19030_0 {
    Unk089BF044(); /* func_09D25DA8_em58 */
    /* func_09D25DE0_em58 */ virtual ~Unk089BF044();
    /* 0x58 */ char pad58[0x28];
};

/* table D_089BF06C */
struct Unk089BF06C : public Unk09D19760_19030_0 {
    Unk089BF06C(); /* func_09D26900_em58 */
    /* func_09D26938_em58 */ virtual ~Unk089BF06C();
    /* 0x58 */ char pad58[0x8];
};

/* table D_089BF094 */
struct Unk089BF094 : public Unk09C18FD0_502C {
    Unk089BF094(); /* func_09D1A200_em59 */
    /* func_09D1A238_em59 */ virtual ~Unk089BF094();
};

/* table D_089BF1D4 */
struct Unk089BF1D4 : public Unk09D19760_19030_0 {
    /* func_09D1A200_em75 */ virtual ~Unk089BF1D4();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BF1FC */
struct Unk089BF1FC : public Unk09D19760_19030_0 {
    Unk089BF1FC(); /* func_09D1B828_em75 */
    /* func_09D1B860_em75 */ virtual ~Unk089BF1FC();
    /* 0x58 */ char pad58[0x28];
};

/* table D_089BF224 */
struct Unk089BF224 : public Unk09D19760_19030_0 {
    Unk089BF224(); /* func_09D1C878_em75 */
    /* func_09D1C8B0_em75 */ virtual ~Unk089BF224();
    /* 0x58 */ char pad58[0x48];
};

/* table D_089BF24C */
struct Unk089BF24C : public Unk09D19760_19030_0 {
    Unk089BF24C(); /* func_09D1D440_em75 */
    /* func_09D1D478_em75 */ virtual ~Unk089BF24C();
    /* 0x58 */ char pad58[0x78];
};

/* table D_089BF274 */
struct Unk089BF274 : public Unk09D19760_19030_0 {
    Unk089BF274(); /* func_09D1ECD8_em75 */
    /* func_09D1ED10_em75 */ virtual ~Unk089BF274();
    /* 0x58 */ char pad58[0x78];
};

/* table D_089BF29C */
struct Unk089BF29C : public Unk09D19760_19030_0 {
    Unk089BF29C(); /* func_09D21010_em75 */
    /* func_09D21048_em75 */ virtual ~Unk089BF29C();
    /* 0x58 */ char pad58[0x28];
};

/* table D_089BF2C4 */
struct Unk089BF2C4 : public Unk09D19760_19030_0 {
    Unk089BF2C4(); /* func_09D21C10_em75 */
    /* func_09D21C48_em75 */ virtual ~Unk089BF2C4();
    /* 0x58 */ char pad58[0x3D8];
};

/* table D_089BF2EC */
struct Unk089BF2EC : public Unk09D19760_19030_0 {
    Unk089BF2EC(); /* func_09D226A0_em75 */
    /* func_09D226D8_em75 */ virtual ~Unk089BF2EC();
    /* 0x58 */ char pad58[0x28];
};

/* table D_089BF314 */
struct Unk089BF314 : public Unk09D19760_19030_0 {
    Unk089BF314(); /* func_09D23178_em75 */
    /* func_09D231B0_em75 */ virtual ~Unk089BF314();
    /* 0x58 */ char pad58[0x58];
};

/* table D_089BF33C */
struct Unk089BF33C : public Unk09D19760_19030_0 {
    Unk089BF33C(); /* func_09D23BF8_em75 */
    /* func_09D23C30_em75 */ virtual ~Unk089BF33C();
    /* 0x58 */ char pad58[0x8];
};

/* table D_089BF364 */
struct Unk089BF364 : public Unk09D19760_19030_0 {
    Unk089BF364(); /* func_09D244E0_em75 */
    /* func_09D24518_em75 */ virtual ~Unk089BF364();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BF38C */
struct Unk089BF38C : public Unk09D19760_19030_0 {
    Unk089BF38C(); /* func_09D25370_em75 */
    /* func_09D253A8_em75 */ virtual ~Unk089BF38C();
    /* 0x58 */ char pad58[0x28];
};

/* table D_089BF3B4 */
struct Unk089BF3B4 : public Unk09C18FD0_502C {
    Unk089BF3B4(); /* func_09D4B280_em75 */
    /* func_09D4B2B8_em75 */ virtual ~Unk089BF3B4();
};

/* table D_089BF3F8 */
struct Unk089BF3F8 : public Unk09C18FD0_502C {
    Unk089BF3F8(); /* func_09D4C1A0_em75 */
    /* func_09D4C1E0_em75 */ virtual ~Unk089BF3F8();
    /* 0xE0 */ char padE0[0x10];
};

/* table D_089BF43C */
struct Unk089BF43C : public Unk09C18FD0_502C {
    Unk089BF43C(); /* func_09D4C9B0_em75 */
    /* func_09D4C9E8_em75 */ virtual ~Unk089BF43C();
    /* 0xE0 */ char padE0[0x80];
};

/* table D_089BF480 */
struct Unk089BF480 : public Unk09C18FD0_502C {
    Unk089BF480(); /* func_09D4EF60_em75 */
    /* func_09D4EF98_em75 */ virtual ~Unk089BF480();
    /* 0xE0 */ char padE0[0x10];
};

/* table D_089BF4C4 */
struct Unk089BF4C4 : public Unk09C18FD0_502C {
    Unk089BF4C4(); /* func_09D4F970_em75 */
    /* func_09D4F9A8_em75 */ virtual ~Unk089BF4C4();
    /* 0xE0 */ char padE0[0x70];
};

/* table D_089BF508 */
struct Unk089BF508 : public Unk09D19760_19030_0 {
    Unk089BF508(); /* func_09D1A200_em82 */
    /* func_09D1A238_em82 */ virtual ~Unk089BF508();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BF530 */
struct Unk089BF530 : public Unk09C18FD0_502C {
    /* func_09D307B8_em82 */ virtual ~Unk089BF530();
    /* 0xE0 */ char padE0[0x20];
};

/* table D_089BF574 */
struct Unk089BF574 : public Unk09C18FD0_502C {
    Unk089BF574(); /* func_09D2B0C0_em83 */
    /* func_09D2B0F8_em83 */ virtual ~Unk089BF574();
};

/* table D_089BF5B8 */
struct Unk089BF5B8 : public Unk09D19760_19030_0 {
    Unk089BF5B8(); /* func_09D2B5A0_em83 */
    /* func_09D2B5D8_em83 */ virtual ~Unk089BF5B8();
    /* 0x58 */ char pad58[0x18];
};

/* table D_089BF5E0 */
struct Unk089BF5E0 : public Unk09D19760_19030_0 {
    Unk089BF5E0(); /* func_09D2C4A8_em83 */
    /* func_09D2C4E0_em83 */ virtual ~Unk089BF5E0();
    /* 0x58 */ char pad58[0x18];
};
#endif

#endif
