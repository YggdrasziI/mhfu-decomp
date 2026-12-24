/* unit_09A61380: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61380_edit_task.
 */
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern s32 D_08A62C74;
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_09A61030_edit_task(char *, s32, s32, s32, s32);
extern void func_09A61150_edit_task(char *, char *, s16, s16);

void func_09A61380_edit_task(char *arg0) {
    s32 step;
    u8 cur;
    Unk089CC438_4A0 *e;
    u16 pad = *(u16 *)&D_08A62C74;

    cur = *(s32 *)(arg0 + 0x20);
    step = 0;
    if (func_0881C2E4(D_089CBBEC, &cur, pad, 8) != 0) {
        *(s32 *)(arg0 + 0x20) = cur;
        switch (cur) {
        case 3:
        case 4:
        case 5:
            func_09A61150_edit_task(arg0, *(char **)(arg0 + 0x60), 1, 0);
            break;
        default:
            func_09A61150_edit_task(arg0, *(char **)(arg0 + 0x60), 0, 0);
            break;
        }
    } else if (D_08A62C74 & 0x80) {
        step = -1;
    } else if (D_08A62C74 & 0x20) {
        step = 1;
    }
    e = &D_089CC438->unk4A0;
    switch (*(s32 *)(arg0 + 0x20)) {
    case 0:
    case 5:
        break;
    case 1:
        if (step != 0) {
            e->unk13 ^= 1;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 2:
        e->unk15 = func_09A61030_edit_task(arg0, e->unk15, 0, 7, step);
        break;
    case 3:
        e->unk16 = func_09A61030_edit_task(arg0, e->unk16, 0, 0x1F, step);
        break;
    case 4:
        e->unk17 = func_09A61030_edit_task(arg0, e->unk17, 0, 0x1A, step);
        break;
    case 6:
        e->unk14 = func_09A61030_edit_task(arg0, e->unk14, 0, 0x10, step);
        if (step != 0) {
            *(u8 *)(arg0 + 0x27) = 0;
        }
        if (*(u8 *)(arg0 + 0x26) > 0) {
            *(u8 *)(arg0 + 0x26) -= 1;
        }
        if ((D_08A62C6C & 0x4000) && *(u8 *)(arg0 + 0x26) == 0) {
            *(u8 *)(arg0 + 0x26) = 15;
            func_08883988(D_08A62D8C, 3, *(u8 *)(arg0 + 0x27),
                          e->unk14 + e->unk13 * 17, 0, 0, 0, 0, 0);
            *(u8 *)(arg0 + 0x27) += 1;
            if (*(u8 *)(arg0 + 0x27) >= 4) {
                *(u8 *)(arg0 + 0x27) = 0;
            }
        }
        break;
    }
}
