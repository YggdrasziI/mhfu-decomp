/* unit_09A81388: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81388_lobby_task.
 */
#include "unk_empty.h"
#include "unk_main.h"
#include "unk_ui.h"

/* Draws the icon of a row of the goods list at (x, y), or the "owned" mark. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Row {
    s32 price;
    char *name;
    s16 state;
    s16 kind;
    s16 id;
    u16 idx;
} Row;

typedef struct Item {
    u16 icon;
    u8 unk2[0x1A];
} Item;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62C54 *D_08A62C54;
extern Item D_08959F08[];

extern void func_0882B624(Unk089CBBEC *, u16, u16, u8, u8, u8, s32, s32);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, s32);
extern void func_08831338(Unk089CBBEC *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_0885F354(Unk08A62C54 *, u8, u16, u8);

#define OWNED(kind) \
    ((u8)func_0885F354(D_08A62C54, kind, e->idx, 2) == 1 && (D_08A631A0->unkF7A554 & 0x10) != 0)
#define MARK() func_0882B624(D_089CBBEC, x + 5, (s16)(y - 1), 0xC0, 0x30, 0, 0x1B9, 0)
#define PIECE() func_08831338(D_089CBBEC, e->kind, e->id, (u16)x, (u16)(s16)(y - 1), 0x10, 0x10, 0xFF, 0)
#define ICON(n) func_0882E2C0(D_089CBBEC, n, x, (s16)(y - 1), 0x10, 0x10, 1, 0xFF)

void func_09A81388_lobby_task(char *arg0, s16 x, s16 y, Row *e) {
    switch (*(s8 *)(arg0 + 0x23)) {
    case 0:
        ICON(e->id);
        break;
    case 1:
        PIECE();
        break;
    case 2:
        if (*(s8 *)(arg0 + 0x25) == 0) {
            if ((u16)e->kind >= 5) {
                if (OWNED(0)) {
                    MARK();
                } else {
                    PIECE();
                }
            } else {
                if (OWNED(1)) {
                    MARK();
                } else {
                    PIECE();
                }
            }
        } else if (*(s8 *)(arg0 + 0x25) == 1 && *(s8 *)(arg0 + 0x24) == 1) {
            ICON(D_08959F08[e->idx].icon);
        } else {
            PIECE();
        }
        break;
    case 3:
        if (*(s8 *)(arg0 + 0x25) == 0) {
            if (OWNED(2)) {
                MARK();
            } else {
                ICON(e->id);
            }
        } else {
            ICON(e->id);
        }
        break;
    }
}
