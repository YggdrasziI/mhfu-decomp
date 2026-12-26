/* unit_09AE7F70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE7F70_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_sound.h"
#include "unk_game.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u16 id;
    s16 n;
} Stack;

typedef struct {
    u8 v;
    u8 pad[0x17];
} ItemByte;


extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk08A62D8C *D_08A62D8C;
extern ItemByte D_0899D19B[];

extern s32 func_0885C3DC(Unk08A62C50 *, u16);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

#define SE(n) func_08883988(D_08A62D8C, 0, n, 0, 0, 0, 0, 0, 0)

#define BOX(i) ((Stack *)(g + 0x2F88) + (i))
#define POUCH(i) ((Stack *)(g + 0x3F28) + (i))

/* Edits the count of items to move. */
void Unk09B22D70_A888::func_09AE7F70_lobby_task(u16 btn, u8 mode) {
    char *obj = (char *)this;
    char *g = (char *)&D_089CC438->unk4A0;
    s32 max;
    s32 n;
    s32 cur;

    switch (mode) {
    case 0:
        max = BOX(*(u16 *)(obj + 0x40))->n;
        n = D_0899D19B[POUCH(*(u8 *)(obj + 0x46))->id].v - POUCH(*(u8 *)(obj + 0x46))->n;
        if (max > n) {
            max = n;
        }
        break;
    case 1:
        max = D_0899D19B[BOX(*(u16 *)(obj + 0x40))->id].v;
        n = BOX(*(u16 *)(obj + 0x40))->n;
        if (max > n) {
            max = n;
        }
        break;
    case 2:
        max = POUCH(*(u8 *)(obj + 0x46))->n;
        n = func_0885C3DC(D_08A62C50, POUCH(*(u8 *)(obj + 0x46))->id);
        if (max > n) {
            max = n;
        }
        break;
    case 3:
        max = BOX(*(u16 *)(obj + 0x40))->n;
        break;
    }
    *(u8 *)(obj + 0x57) = 0;
    cur = *(s16 *)(obj + 0x58);
    if (btn & 0x80) {
        if (cur <= 1) {
            cur = -1;
        }
        *(s16 *)(obj + 0x58) = 1;
    } else if (btn & 0x20) {
        if (cur >= max) {
            cur = -1;
        }
        *(s16 *)(obj + 0x58) = max;
    } else if (btn & 0x10) {
        if (cur >= max) {
            *(s16 *)(obj + 0x58) = max;
            cur = -1;
        } else {
            *(s16 *)(obj + 0x58) = cur + 1;
        }
    } else if (btn & 0x40) {
        if (cur > 1) {
            *(s16 *)(obj + 0x58) = cur - 1;
        } else {
            cur = -1;
        }
    }
    if ((s16)cur < 0) {
        SE(0x15);
    } else if ((s16)cur != *(s16 *)(obj + 0x58)) {
        SE(0x17);
    }
    if (*(s16 *)(obj + 0x58) >= max) {
        *(u8 *)(obj + 0x57) = 1;
    }
}

}
