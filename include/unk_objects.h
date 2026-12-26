#ifndef UNK_OBJECTS_H
#define UNK_OBJECTS_H

#include "unk_base.h"
#include "unk_model.h"
#include "unk_vec.h"
#include "unk_equip.h"

/* Objects of the game read by many units. Each field is proven by the matched code that
 * reads it; its name is its offset. Plain C types only (and the virtual tables, for the C++ units): the units define their own
 * u8/s16/f32 typedefs and vectors. */

/* The object handled by the em overlays, game_task, game_sub, lobby_task and BOOT.BIN
 * (2026-12-22: 1912 variables in 21 modules). A field is listed when one of these holds:
 *  - at least 6 modules read it, at least 20 times, most of them with the type given here;
 *  - at least 2 modules read it, at least 80 % of the time with this type (2026-12-24);
 *  - it is read with one type, in a unit whose code matches only when the raw offsets are
 *    members (2026-12-24): some of these are read once, by one module.
 *  - the units whose functions receive this object read it with one type only, or at least
 *    10 times and 80 % of the time with this type (2026-12-24, from the calls).
 * For the characters, 0x4E8-0x52F is six elements of 0xC (func_09AE8CF0_lobby_task).
 *
 * The common base ends at 0x460 (2026-12-25): its constructor func_08864440 writes up to 0x414, its virtual functions and the
 * functions next to it read up to 0x45C, and from 0x460 the monsters and the characters read different fields, or the same bytes
 * with different types. In C++ UnkObj_A is this base (unk_obj_base.inc), and Unk09AC46B0 and Unk088CE05C derive from it, as their
 * constructors call its own. In C there is no inheritance: UnkObj_A goes on with the fields of both (unk_obj_a.inc), for the units
 * that do not say which one the object is.
 * The signedness of the 32-bit fields is the most frequent one, not proven. The other
 * offsets stay raw in the units: their type is not settled, or they are past the last field
 * and may belong to a larger object that starts with this one. The size is not known.
 * 0x790 holds a smaller object, only seen here through its address. 0x1F0, 0x200, 0x220, 0x240, 0x250 and 0x5D0
 * are the starts of vectors: (Vec *)&p->unk200. */
#ifdef __cplusplus
struct UnkObj_A : public Unk089BAB18 {
    UnkObj_A(); /* func_08864440 */
#include "unk_obj_v.inc"
#include "unk_obj_base.inc"
    static void *operator new(unsigned int, void *); /* func_08864544 */
    static void operator delete(void *); /* func_0886454C */
    /* table +0x14 */ void func_08864634();
    /* table +0x18 */ void func_088646A4();
    /* table +0x1C */ void func_088646AC();
    /* table +0x2C */ void func_08865EC0();
    /* table +0x3C */ void func_08865A24();
};
#else
typedef struct UnkObj_A {
#include "unk_obj_v.inc"
#include "unk_obj_base0.inc"
#include "unk_obj_base.inc"
#include "unk_obj_a.inc"
} UnkObj_A;
#endif

/* A part of the body of a monster; 8 bytes */
typedef struct Unk09AC46B0_57C {
    char pad0[0x4];
    /* 0x4 */ short unk4;
    /* 0x6 */ unsigned char unk6;
    char pad7[0x1];
} Unk09AC46B0_57C;

/* The monsters: constructor func_09AC46B0_game_task (it calls the one of UnkObj_A), table D_089BBF78; the 60 kinds are made by
 * func_09AB15D8_game_task, 0x7A0 to 0x820 bytes, each with its own table. The bytes from 0x790 depend on the kind.
 * The virtual functions are named after their offset in the table; their types are those of the calls, and those of the
 * functions of the table where nothing calls them. */
#ifdef __cplusplus
struct Unk09AC46B0 : public UnkObj_A {
    Unk09AC46B0(); /* func_09AC46B0_game_task */
    /* func_09AC4700_game_task */ virtual ~Unk09AC46B0();
#include "unk_obj_v_c.inc"
#include "unk_obj_c.inc"
    /* table +0x10 */ void func_09AC47C0_game_task();
    /* set at 0x3FC by func_09AC4C30_game_task */ void func_09AC49D8_game_task();
    /* table +0x2C */ void func_09ADA4B0_game_task();
    /* table +0x34 */ void func_09AC5130_game_task(float *a1, float *a2);
    /* table +0x38 */ void func_09AC4850_game_task();
    /* table +0x3C */ void func_09AC7520_game_task();
    /* table +0x40 */ void func_09AC7658_game_task();
    /* table +0x44 */ int func_09ACF5C0_game_task();
    /* table +0x48 */ void func_09AD0548_game_task();
    /* table +0x4C */ void func_09AD07B8_game_task();
    /* table +0x50 */ void func_09AD0820_game_task();
    /* table +0x54 */ int func_09ADA190_game_task();
    /* table +0x58 */ int func_09ADA198_game_task();
    /* table +0x5C */ int func_09ADA1A0_game_task();
    /* table +0x60 */ int func_09ADA1A8_game_task();
    /* table +0x64 */ int func_09ADA1B0_game_task();
    /* table +0x68 */ void func_09AC4D28_game_task();
    /* table +0x6C */ void func_09ACC340_game_task();
    /* table +0x70 */ int func_09ACC348_game_task();
    /* table +0x74 */ void func_09AC75A0_game_task();
    /* table +0x78 */ void func_09AC75D0_game_task();
    /* table +0x7C */ void func_09AC7600_game_task();
    /* table +0x80 */ void func_09AC7660_game_task();
    /* table +0x84 */ void func_09AC51F8_game_task();
    /* table +0x88 */ void func_09AC8A70_game_task(int a, int b);
    /* table +0x8C */ void func_09AD6148_game_task();
    /* table +0x90 */ void func_09ACCAF8_game_task();
    /* table +0x94 */ void func_09AC33F8_game_task();
    /* table +0x98 */ int func_09AC3400_game_task();
    /* table +0x9C */ void func_09AC3408_game_task();
    /* table +0xA0 */ int func_09AC3410_game_task();
    /* table +0xA4 */ void func_09AC3418_game_task();
    /* table +0xA8 */ int func_09AC3420_game_task();
    /* table +0xAC */ void func_09AD7628_game_task();
    /* table +0xB0 */ void func_09AD7630_game_task();
    /* table +0xB4 */ void func_09AD7638_game_task();
    /* table +0xB8 */ void func_09AD7640_game_task();
    /* table +0xBC */ void func_09AD7648_game_task();
    /* table +0xC0 */ void func_09AD7650_game_task();
    /* table +0xC4 */ void func_09AD7658_game_task();
    /* table +0xC8 */ void func_09AD7660_game_task();
    /* table +0xCC */ void func_09AC3428_game_task();
    /* table +0xD0 */ int func_09AC3430_game_task();
    /* table +0xD4 */ void func_09AC3438_game_task();
    /* table +0xD8 */ int func_09AC3440_game_task();
    /* table +0xDC */ int func_09AC3448_game_task();
    /* table +0xE0 */ int func_09ADA188_game_task();
    /* table +0xE4 */ void func_09AD4938_game_task();
    /* table +0xE8 */ void func_09AD4BC8_game_task();
    /* table +0xEC */ void func_09AD2590_game_task();
    /* table +0xF0 */ void func_09AD2900_game_task();
};
#else
typedef struct Unk09AC46B0 {
#include "unk_obj_v.inc"
#include "unk_obj_base0.inc"
#include "unk_obj_base.inc"
#include "unk_obj_c.inc"
} Unk09AC46B0;
#endif

/* The base of the characters, 0x10F0 bytes: constructor func_088CE05C (it calls the one of
 * UnkObj_A, func_08864440), made on the stack by func_09AE8CF0_lobby_task. The constructor
 * gives the parts it clears or builds: 0x8D0 is five objects of 0x140. */
#ifdef __cplusplus
struct Unk088CE05C : public UnkObj_A {
    Unk088CE05C(); /* func_088CE05C */
    /* func_088CE208 */ virtual ~Unk088CE05C();
#include "unk_obj_v_b.inc"
#include "unk_obj_b.inc"
    /* table +0x0C */ void func_088CEC84();
    /* table +0x10 */ void func_088CE298();
    /* table +0x1C */ void func_088D1DD0();
    /* table +0x20 */ char *func_088D6108(unsigned int arg1);
    /* table +0x24 */ void func_088D5F30(int arg1, int arg2, int arg3);
    /* table +0x28 */ void func_088D5FE4(int arg1, int arg2, int arg3, float arg4);
    /* table +0x34 */ void func_088D27BC(int *arg1, int *arg2);
    /* table +0x38 */ void func_088CE754();
    /* table +0x3C */ void func_088D6488();
    /* table +0x40 */ void func_088CE5D4();
    /* table +0x44 */ void func_088CE6DC();
    /* table +0x48 */ void func_088CE75C();
    /* table +0x4C */ void func_088CEE68();
    /* table +0x50 */ void func_088D168C();
    /* table +0x54 */ void func_088D88F0();
    /* table +0x58 */ void func_088D88F8();
    /* table +0x5C */ void func_088D8ED4();
    /* table +0x60 */ void func_088D92F8();
    /* table +0x64 */ void func_088D96BC();
    /* table +0x68 */ int func_088D6594(short arg1);
    /* table +0x6C */ void func_088DAA98();
    /* table +0x70 */ unsigned char func_088DAEB0();
    /* table +0x74 */ void func_088D1E40();
    /* table +0x78 */ void func_088D3F68();
};
#else
typedef struct Unk088CE05C {
#include "unk_obj_v.inc"
#include "unk_obj_base0.inc"
#include "unk_obj_base.inc"
#include "unk_obj_b.inc"
} Unk088CE05C;
#endif

/* elements of Unk09A652A0: the counts are those of the units, and each table ends where the next one starts */
typedef struct Unk089BB330_1224 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    char pad6[0x2];
} Unk089BB330_1224;

typedef struct Unk089BB330_12C4 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ unsigned char unk4;
    char pad5[0x3];
} Unk089BB330_12C4;

/* a position */
typedef struct Unk089BB330_13F0 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
} Unk089BB330_13F0;

/* A character of game_task, 0x11C0 bytes: allocated by func_088DB608, constructor func_09A652A0, on top of func_088CE05C. The other objects that start with
 * Unk088CE05C (lobby_task, 0x1110 bytes and more) have other fields from 0x10F0. */
#ifdef __cplusplus
struct Unk09A652A0 : public Unk088CE05C {
    Unk09A652A0(); /* func_09A652A0_game_task */
    /* func_09A652D8_game_task */ virtual ~Unk09A652A0();
#include "unk_obj_d.inc"
    /* table +0x0C */ void func_09A91F28_game_task();
    /* table +0x10 */ void func_09A65398_game_task();
    /* table +0x2C */ void func_09A6FA30_game_task();
    /* table +0x38 */ void func_09A66098_game_task();
    /* table +0x3C */ void func_09A68EC8_game_task();
    /* table +0x40 */ void func_09A654F0_game_task();
    /* table +0x50 */ void func_09A97138_game_task();
    /* table +0x54 */ void func_09A70930_game_task(unsigned char type, unsigned short flags, void *arg, unsigned char arg4);
    /* table +0x58 */ void func_09A719B0_game_task(char *pkt, int idx);
    /* table +0x6C */ void func_09A67530_game_task(unsigned short a1, unsigned char a2, int a3);
    /* table +0x70 */ unsigned char func_09BA6888_game_task();
    /* table +0x78 */ void func_09A932C0_game_task();
    /* table +0x74 */ void func_09C45100_game_sub();
};
#else
typedef struct Unk09A652A0 {
#include "unk_obj_v.inc"
#include "unk_obj_base0.inc"
#include "unk_obj_base.inc"
#include "unk_obj_b.inc"
#include "unk_obj_d.inc"
} Unk09A652A0;
#endif

/* Another character of game_task, 0x1610 bytes: allocated by func_088DC774, constructor func_09A72C50 (hypothesis: the character that
 * the player controls). 82 functions read its fields or hand it to one that does, nearly all between func_09A72C50 and
 * func_09A8E580; no function with a Unk09A652A0 calls them. */
#ifdef __cplusplus
struct Unk089BB330 : public Unk09A652A0 {
    Unk089BB330(); /* func_09A72C50_game_task */
    /* func_09A72C88_game_task */ virtual ~Unk089BB330();
#include "unk_obj_e.inc"
    /* table +0x0C */ void func_09A72D48_game_task();
    /* table +0x10 */ void func_09A74148_game_task();
    /* table +0x18 */ void func_09A88338_game_task();
    /* table +0x34 */ void func_09A86F90_game_task(float *a1, float *a2);
    /* table +0x38 */ void func_09A74DE8_game_task();
    /* table +0x40 */ void func_09A74A98_game_task();
    /* table +0x44 */ void func_09A74D78_game_task();
    /* table +0x50 */ void func_09A73010_game_task();
    /* table +0x5C */ void func_09A869C8_game_task();
    /* table +0x60 */ void func_09A86C10_game_task();
    /* table +0x64 */ void func_09A86E78_game_task();
    /* table +0x68 */ int func_09A85A58_game_task(short d);
    /* table +0x74 */ void func_09A73130_game_task();
};
#else
typedef struct Unk089BB330 {
#include "unk_obj_v.inc"
#include "unk_obj_base0.inc"
#include "unk_obj_base.inc"
#include "unk_obj_b.inc"
#include "unk_obj_d.inc"
#include "unk_obj_e.inc"
} Unk089BB330;
#endif

#endif
