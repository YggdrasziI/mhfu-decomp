#ifndef UNK_OBJECTS_H
#define UNK_OBJECTS_H

#include "unk_model.h"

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
struct UnkObj_A {
#include "unk_obj_v.inc"
#include "unk_obj_base.inc"
};
#else
typedef struct UnkObj_A {
#include "unk_obj_v.inc"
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
#include "unk_obj_v_c.inc"
#include "unk_obj_c.inc"
};
#else
typedef struct Unk09AC46B0 {
#include "unk_obj_v.inc"
#include "unk_obj_base.inc"
#include "unk_obj_c.inc"
} Unk09AC46B0;
#endif

/* The base of the characters, 0x10F0 bytes: constructor func_088CE05C (it calls the one of
 * UnkObj_A, func_08864440), made on the stack by func_09AE8CF0_lobby_task. The constructor
 * gives the parts it clears or builds: 0x8D0 is five objects of 0x140. */
#ifdef __cplusplus
struct Unk088CE05C : public UnkObj_A {
#include "unk_obj_v_b.inc"
#include "unk_obj_b.inc"
};
#else
typedef struct Unk088CE05C {
#include "unk_obj_v.inc"
#include "unk_obj_base.inc"
#include "unk_obj_b.inc"
} Unk088CE05C;
#endif

/* elements of Unk09A652A0: the counts are those of the units, and each table ends where the next one starts */
typedef struct Unk09A652A0_1224 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ unsigned char unk4;
    /* 0x5 */ unsigned char unk5;
    char pad6[0x2];
} Unk09A652A0_1224;

typedef struct Unk09A652A0_12C4 {
    /* 0x0 */ char *unk0;
    /* 0x4 */ unsigned char unk4;
    char pad5[0x3];
} Unk09A652A0_12C4;

/* a position */
typedef struct Unk09A652A0_13F0 {
    /* 0x0 */ float unk0;
    /* 0x4 */ float unk4;
    /* 0x8 */ float unk8;
    /* 0xC */ float unkC;
} Unk09A652A0_13F0;

/* The character of game_task, 0x1610 bytes: allocated by func_088DC774, constructor
 * func_09A72C50, on top of func_09A652A0 and func_088CE05C. The other objects that start with
 * Unk088CE05C (lobby_task, 0x1110 bytes and more) have other fields from 0x10F0. */
#ifdef __cplusplus
struct Unk09A652A0 : public Unk088CE05C {
#include "unk_obj_d.inc"
};
#else
typedef struct Unk09A652A0 {
#include "unk_obj_v.inc"
#include "unk_obj_base.inc"
#include "unk_obj_b.inc"
#include "unk_obj_d.inc"
} Unk09A652A0;
#endif

#endif
