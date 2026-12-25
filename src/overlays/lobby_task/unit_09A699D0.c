/* unit_09A699D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A699D0_lobby_task.
 */
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    /* 0x00 */ s8 state;
    /* 0x01 */ s8 sub;
    /* 0x02 */ s8 step;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 count;
    /* 0x05 */ s8 unk5[3];
    /* 0x08 */ s8 cur;
    /* 0x09 */ s8 sel;
    /* 0x0A */ s8 yesno;
    /* 0x0B */ u8 flags;
    /* 0x0C */ s8 list[5];
    /* 0x11 */ u8 last;
    /* 0x12 */ u8 itemCur;
    /* 0x14 */ u16 itemId;
    /* 0x16 */ u16 num;
    /* 0x18 */ u16 numMax;
    /* 0x1A */ u16 price;
    /* 0x1C */ u8 unk1C[6];
    /* 0x22 */ s8 done;
    /* 0x23 */ s8 confirm;
    /* 0x24 */ s32 itemCount;
    /* 0x28 */ struct {
        u16 id;
        u16 a;
        u16 b;
    } item[1];
} Menu;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898;
extern s32 func_0884FB6C(Unk089CC438 *);
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);
extern u8 func_09C1B888(Unk09CFB898 *);

s32 func_09A699D0_lobby_task(Menu *p) {
    u16 keys = func_0884FB6C(D_089CC438);

    if (keys & 0x4000) {
        p->flags = 0;
        if ((u8)func_09C1B888(D_09CFB898) == 1) {
            p->flags |= 3;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        return 0;
    }
    if (keys & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    p->cur = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, p->cur, p->count);
    return 2;
}
