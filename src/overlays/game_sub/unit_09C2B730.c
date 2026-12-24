/* unit_09C2B730: 0x09C2B730-0x09C2B994, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2B730_game_sub.
 */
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

typedef struct {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 mode;
    u8 f4;
    u8 f5;
    u8 size;
    u8 f7;
    s16 f8;
    s16 fA;
    u16 x;
    u16 y;
    u16 w;
    u16 h;
    char *text;
    s16 f18;
} Box;

extern Unk08A631A8 *D_08A631A8;
extern Unk089CC438 *D_089CC438;
extern u16 D_089AD050;

extern char *strchr(char *, s32);
extern void strncpy(char *, char *, s32);
extern s32 func_08890F70(Unk08A631A8 *, char *);
extern char *func_0885151C(Unk089CC438 *, u16);

void func_09C2B730_game_sub(Box *b, u8 flags, char *text, u8 size) {
    char *nl;
    s32 len;
    s32 lines;
    s32 maxw;
    char *p;
    char buf[0x100];
    s32 w;

    if (flags & 0x80) {
        b->f1 = 1;
    } else {
        b->f1 = 0;
    }
    if (flags & 0x40) {
        b->f2 = 1;
        b->fA = 0x10;
    } else {
        b->f2 = 0;
        b->fA = 0;
    }
    b->mode = flags & ~0xC0;
    b->text = text;
    b->size = size;
    b->f7 = b->size * 3;
    b->f8 = 0;
    b->f4 = 0;
    b->f5 = 1;
    b->f0 = 1;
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
    switch (b->mode) {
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
    b->f18 = 0xF0 - maxw * b->size / 4;
    b->w = b->f7 + maxw * ((u32)b->size >> 1);
    b->w -= b->w & 7;
    b->h = b->f7 + lines * b->size;
    b->x = 0xF0 - ((u32)b->w >> 1);
    b->y = 0x88 - ((u32)b->h >> 1);
}
