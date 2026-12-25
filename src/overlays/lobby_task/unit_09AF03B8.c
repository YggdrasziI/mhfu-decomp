/* unit_09AF03B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF03B8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* Yes / no choice (+0x8, 0 is yes): 0 yes, 3 no, 2 while choosing. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s8 b[18];
} B18;

typedef struct {
    s8 b[16];
} B16;

typedef struct {
    u8 b[3];
} U3;

typedef struct {
    s16 a;
    s16 b;
} S2;

typedef struct {
    float a;
    float b;
} F2;

typedef struct {
    s8 unk0;
    u8 unk1;
    s8 unk2;
    s8 unk3;
    s16 unk4;
    s8 unk6;
    U3 unk7;
    U3 unkA;
    s8 unkD;
    s8 unkE;
    u8 unkF;
    u16 unk10;
    S2 unk12;
    u8 unk16;
    float unk18;
    float unk1C;
    u16 unk20;
    u16 unk22;
    u8 unk24;
    u8 unk25;
    u16 unk26;
    u8 unk28;
    s8 unk29;
    s16 unk2A;
    u8 unk2C;
    s32 unk30;
    F2 unk34;
    F2 unk3C;
    U3 unk44;
    U3 unk47;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    B18 unk4E;
    B16 name;
} Rec;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */
typedef struct {
    /* 0x00 */ s32 price;
    /* 0x04 */ s32 state;
    /* 0x08 */ Rec rec;
} Entry;

typedef struct {
    /* 0x00000 */ u8 unk0[0x694A8];
    /* 0x694A8 */ Rec special;
    /* 0x69518 */ Rec offer[5];
} Save;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern s32 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);

s32 func_09AF03B8_lobby_task(Unk09B22D70_D80C *m) {
    u16 pad = func_0884FB6C(D_089CC438);

    if (pad & 0x4000) {
        if (m->unk8 == 0) {
            return 0;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    if (pad & 0x2000) {
        if (m->unk8 != 1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            m->unk8 = 1;
        } else {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            return 3;
        }
    } else if (pad & 0x80) {
        if (m->unk8 != 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            m->unk8 = 0;
        }
    } else if (pad & 0x20) {
        if (m->unk8 != 1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            m->unk8 = 1;
        }
    }
    return 2;
}
