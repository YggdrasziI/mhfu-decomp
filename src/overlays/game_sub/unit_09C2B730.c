/* unit_09C2B730: 0x09C2B730-0x09C2B994, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2B730_game_sub.
 */
#include "unk_village.h"
#include "unk_text.h"
#include "unk_game.h"

/* func_09C2B730_game_sub: sets up a text box record from a flag byte, a
 * text pointer and a size byte; measures the widest line (split on '\n')
 * and the line count, then computes the box size and position. */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern Unk08A631A8 *D_08A631A8;
extern Unk089CC438 *D_089CC438;
extern u16 D_089AD050;

extern char *strchr(char *, s32);
extern void strncpy(char *, char *, s32);
extern s32 func_08890F70(Unk08A631A8 *, char *);
extern char *func_0885151C(Unk089CC438 *, u16);

void func_09C2B730_game_sub(Unk09CFBC28 *b, u8 flags, char *text, u8 size) {
    char *nl;
    s32 len;
    s32 lines;
    s32 maxw;
    char *p;
    char buf[0x100];
    s32 w;

    if (flags & 0x80) {
        b->unk1 = 1;
    } else {
        b->unk1 = 0;
    }
    if (flags & 0x40) {
        b->unk2 = 1;
        b->unkA = 0x10;
    } else {
        b->unk2 = 0;
        b->unkA = 0;
    }
    b->unk3 = flags & ~0xC0;
    *(char **)&b->unk14 = text;
    b->unk6 = size;
    b->unk7 = b->unk6 * 3;
    b->unk8 = 0;
    b->unk4 = 0;
    b->unk5 = 1;
    b->unk0 = 1;
    if (text == 0) {
        return;
    }
    p = text;
    lines = 0;
    maxw = 0;
    if (*text != 0) {
        do {
            nl = strchr(text, 10);
            lines++;
            if (nl != 0) {
                len = nl - p;
                strncpy(buf, p, len);
                buf[len] = 0;
                w = func_08890F70(D_08A631A8, buf);
                text = nl + 1;
                p = text;
                if (maxw < w) {
                    maxw = w;
                }
            } else {
                w = func_08890F70(D_08A631A8, p);
                if (maxw < w) {
                    maxw = w;
                }
                break;
            }
        } while (*text != 0);
    }
    switch (b->unk3) {
    case 2:
        w = func_08890F70(D_08A631A8, func_0885151C(D_089CC438, D_089AD050));
        if (maxw < w) {
            maxw = w;
        }
        lines += 2;
        break;
    case 3:
        if (maxw < 14) {
            maxw = 14;
        }
        lines += 2;
        break;
    }
    b->unk18 = 0xF0 - maxw * b->unk6 / 4;
    b->unk10 = b->unk7 + maxw * ((u32)b->unk6 >> 1);
    b->unk10 -= b->unk10 & 7;
    b->unk12 = b->unk7 + lines * b->unk6;
    b->unkC = 0xF0 - ((u32)b->unk10 >> 1);
    b->unkE = 0x88 - ((u32)b->unk12 >> 1);
}
