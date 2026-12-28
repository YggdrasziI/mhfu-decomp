#ifndef UNK_OBJECTS_H
#define UNK_OBJECTS_H

#include <stddef.h>

#include "unk_base.h"
#include "unk_anim.h"
#include "unk_model.h"
#include "unk_vec.h"
#include "unk_equip.h"
#include "unk_records.h"
#include "unk_packets.h"

/* Objects of the game read by many units. Each field is proven by the matched code that
 * reads it; its name is its offset. Plain C types only (and the virtual tables, for the C++ units): the units define their own
 * u8/s16/f32 typedefs and vectors. */

/* Unk09A652A0.unk4A0: a sphere of the body */
typedef struct Unk09A652A0_4A0 {
    /* 0x0 */ Vec unk0;
    /* 0x10 */ float unk10; /* radius */
    char pad14[0xC];
} Unk09A652A0_4A0; /* 0x20 bytes */

/* Unk09AC46B0.unk4C8: the scripts of a monster, tables of the places where they start */
typedef struct Unk09AC46B0_4C8 {
    /* 0x0 */ unsigned char **unk0; /* index unk500 */
    /* 0x4 */ unsigned char **unk4; /* index unk51C */
    /* 0x8 */ unsigned char **unk8; /* index unk52F, unk530 */
    /* 0xC */ unsigned char **unkC;
    /* 0x10 */ unsigned char **unk10;
    /* 0x14 */ unsigned short **unk14; /* index unk538 */
    /* 0x18 */ unsigned char **unk18; /* index unk539 */
    /* 0x1C */ char **unk1C; /* given to func_09ABD9A8_game_task */
    /* 0x20 */ unsigned char **unk20;
    /* 0x24 */ unsigned char **unk24; /* index unk537 */
    /* 0x28 */ unsigned char **unk28;
    /* 0x2C */ unsigned char **unk2C;
    /* 0x30 */ unsigned char **unk30;
    /* 0x34 */ unsigned char **unk34;
    /* 0x38 */ unsigned char **unk38;
    /* 0x3C */ unsigned char **unk3C[1]; /* index unk51E */
} Unk09AC46B0_4C8;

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
 * 0x790 holds a smaller object, only seen here through its address. 0x1F0 is the start of four integers used together. */
#ifdef __cplusplus
struct UnkObj_A : public Unk089BAB18 {
    UnkObj_A(); /* func_08864440 */
#include "unk_obj_v.inc"
#include "unk_obj_base.inc"
    static void *operator new(size_t, void *); /* func_08864544 */
    static void operator delete(void *); /* func_0886454C */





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
    /* 0x0 */ unsigned char unk0; /* 1 when the part exists */
    /* 0x1 */ unsigned char unk1; /* its number */
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ short unk4;
    /* 0x6 */ unsigned char unk6;
    /* 0x7 */ unsigned char unk7;
} Unk09AC46B0_57C;

/* A chain of nodes of the model of a character that hangs and swings (func_088D2E18), 0x12 bytes: the table D_089B73DC */
typedef struct Unk088CE05C_6D4 {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ short unk4;
    /* 0x6 */ short unk6;
    /* 0x8 */ short unk8;
    /* 0xA */ short unkA;
    /* 0xC */ short unkC;
    /* 0xE */ short unkE;
    /* 0x10 */ short unk10;
} Unk088CE05C_6D4;

/* The state of a chain, 0x40 bytes */
typedef struct Unk088CE05C_6F0 {
    /* 0x0 */ unsigned char unk0;
    /* 0x1 */ unsigned char unk1;
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    char pad4[0xC];
    /* 0x10 */ Vec unk10[2];
    char pad30[0x10];
} Unk088CE05C_6F0;

/* One animation of a monster, 8 bytes: its tables are at 0x640 of the object (func_09AC5228_game_task) */
typedef struct Unk09AC46B0_640 {
    /* 0x0 */ unsigned char unk0; /* number, added to 1000 and to 200 for each track */
    /* 0x1 */ signed char unk1; /* 0 to 2: only for this track */
    /* 0x2 */ unsigned char unk2; /* place in D_09BD38E8_game_task */
    /* 0x3 */ unsigned char unk3;
    /* 0x4 */ short unk4;
    /* 0x6 */ signed char unk6;
    /* 0x7 */ signed char unk7;
} Unk09AC46B0_640;

/* A copy of the state of a monster, 0x40 bytes: written by func_09ACE750, put back by func_09AC7258 and func_09ACF3A0 */
typedef struct Unk09AC46B0_6E8 {
    /* 0x0 */ short unk0; /* in use */
    /* 0x2 */ unsigned char unk2;
    /* 0x3 */ unsigned char unk3;
    char pad4[0x1];
    /* 0x5 */ unsigned char unk5; /* unk50A */
    /* 0x6 */ unsigned short unk6; /* unk50E */
    /* 0x8 */ unsigned short unk8; /* unk50C */
    char padA[0x2];
    /* 0xC */ float unkC[3]; /* unk200 */
    /* 0x18 */ unsigned short unk18[3]; /* unk1F0, unk1F4, unk1F8 */
    char pad1E[0x18];
    /* 0x36 */ unsigned char unk36; /* unk298 */
    /* 0x37 */ unsigned char unk37; /* unk299 */
    /* 0x38 */ short unk38; /* unk414 */
    /* 0x3A */ unsigned short unk3A; /* unk322 */
    char pad3C[0x2];
    /* 0x3E */ unsigned char unk3E_0 : 4; /* for unk29A */
    unsigned char unk3E_4 : 4;
    char pad3F[0x1];
} Unk09AC46B0_6E8;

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
    /* func_09AC4D30_game_task */ virtual void vfunc_0C();
    /* func_09AC47C0_game_task */ virtual void vfunc_10();
    /* set at 0x3FC by func_09AC4C30_game_task */ void func_09AC49D8_game_task();
    /* func_09ADA4B0_game_task */ virtual void vfunc_2C();
    /* func_09AC5130_game_task */ virtual void vfunc_34(float *a1, float *a2);
    /* func_09AC4850_game_task */ virtual void vfunc_38();
    /* func_09AC7520_game_task */ virtual void vfunc_3C();






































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
    /* func_088CEC84 */ virtual void vfunc_0C();
    /* func_088CE298 */ virtual void vfunc_10();
    /* func_09C48B78_game_sub */ virtual void vfunc_18();
    /* func_088D1DD0 */ virtual void vfunc_1C();
    /* func_088D6108 */ virtual char *vfunc_20(unsigned int arg1);
    /* func_088D5F30 */ virtual void vfunc_24(int arg1, char *arg2, int arg3);
    /* func_088D5FE4 */ virtual void vfunc_28(int arg1, char *arg2, int arg3, float arg4);
    /* func_088D27BC */ virtual void vfunc_34(float *arg1, float *arg2);
    /* func_088CE754 */ virtual void vfunc_38();
    /* func_088D6488 */ virtual void vfunc_3C();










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
    /* 0x0 */ Unk09AC46B0 *unk0;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    char pad6[0x2];
} Unk089BB330_1224;

typedef struct Unk089BB330_12C4 {
    /* 0x0 */ Unk09AC46B0 *unk0;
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
    /* func_09A91F28_game_task */ virtual void vfunc_0C();
    /* func_09A65398_game_task */ virtual void vfunc_10();
    /* func_09A6FA30_game_task */ virtual void vfunc_2C();
    /* func_09A66098_game_task */ virtual void vfunc_38();
    /* func_09A68EC8_game_task */ virtual void vfunc_3C();
    /* func_09A654F0_game_task */ virtual void vfunc_40();
    /* func_09A97138_game_task */ virtual void vfunc_50();
    /* func_09A70930_game_task */ virtual void vfunc_54(unsigned char type, int flags, void *arg, unsigned char arg4);
    /* func_09A719B0_game_task */ virtual void vfunc_58(char *pkt, int idx);
    /* func_09A67530_game_task */ virtual void vfunc_6C(unsigned short a1, unsigned short a2, int a3);
    /* func_09BA6888_game_task */ virtual unsigned char vfunc_70();
    /* func_09A932C0_game_task */ virtual void vfunc_78();
    /* func_09C45100_game_sub */ virtual void vfunc_74();
    /* func_09A6C868_game_task */ virtual unsigned char vfunc_7C();
    /* func_09AACDA0_game_task */ virtual void vfunc_80(short, int);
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
    /* func_09A72D48_game_task */ virtual void vfunc_0C();
    /* func_09A74148_game_task */ virtual void vfunc_10();
    /* func_09A88338_game_task */ virtual void vfunc_18();
    /* func_09A86F90_game_task */ virtual void vfunc_34(float *a1, float *a2);
    /* func_09A74DE8_game_task */ virtual void vfunc_38();
    /* func_09A74A98_game_task */ virtual void vfunc_40();
    /* func_09A74D78_game_task */ virtual void vfunc_44();
    /* func_09A73010_game_task */ virtual void vfunc_50();
    /* func_09A869C8_game_task */ virtual void vfunc_5C();
    /* func_09A86C10_game_task */ virtual void vfunc_60();
    /* func_09A86E78_game_task */ virtual void vfunc_64();
    /* func_09A85A58_game_task */ virtual unsigned char vfunc_68(short d);
    /* func_09A73130_game_task */ virtual void vfunc_74();
    /* func_09A87930_game_task */ virtual unsigned char vfunc_7C();
    /* func_09A85B38_game_task */ virtual void vfunc_80(short, int);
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
