/* unit_09A61AE0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61AE0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_types_game_sub.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

typedef struct {
    u16 x;       /* 0x00 */
    u16 y;       /* 0x02 */
    u8 unk4;     /* 0x04 */
    u8 unk5;     /* 0x05 */
    u8 unk6;     /* 0x06 */
    u8 unk7;     /* 0x07 */
    u16 unk8;    /* 0x08 */
    u16 unkA;    /* 0x0A */
    char *unkC;  /* 0x0C */
    u32 color;   /* 0x10 */
} Tmpl;

extern const u16 D_09B02C50_lobby_task;
extern const u16 D_09B02C52_lobby_task;
extern const u8 D_09B02C54_lobby_task;
extern const u8 D_09B02C55_lobby_task;
extern const u8 D_09B02C56_lobby_task;
extern const u8 D_09B02C57_lobby_task;
extern const u16 D_09B02C58_lobby_task;
extern const u16 D_09B02C5A_lobby_task;
extern char *const D_09B02C5C_lobby_task;
extern const u32 D_09B02C60_lobby_task;
extern char D_09B01B08_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CBBEC *D_089CBBEC;

extern void func_0882F9A8(Unk089CBBEC *, Unk09CD0610 *, char *, s32, s32, s32);

void func_09A61AE0_lobby_task(Unk09B22D70_12B10 *arg0, s32 arg1) {
    Tmpl t;

    t.x = D_09B02C50_lobby_task;
    t.y = D_09B02C52_lobby_task;
    t.unk4 = D_09B02C54_lobby_task;
    t.unk5 = D_09B02C55_lobby_task;
    t.unk6 = D_09B02C56_lobby_task;
    t.unk7 = D_09B02C57_lobby_task;
    t.unk8 = D_09B02C58_lobby_task;
    t.unkC = D_09B02C5C_lobby_task;
    t.color = D_09B02C60_lobby_task;
    t.unkA = D_09B02C5A_lobby_task;
    t.unkA = arg0->unk11;
    if (D_09B22D70_lobby_task->unk1C == 1) {
        t.unkC = D_09B01B08_lobby_task;
    }
    if ((u8)arg1 == 0) {
        t.color = 0x80808080;
    }
    func_0882F9A8(D_089CBBEC, (Unk09CD0610 *)&t, 0, arg0->unk10, 0xFF, 5);
}
