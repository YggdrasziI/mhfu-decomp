/* unit_09C37B68: 0x09C37B68-0x09C37F2C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C37B68_game_sub.
 */
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09C37B68_game_sub (game_sub.ovl, ULES01213): clears flag 0x80 of
 * the entries of D_09C121B0, then pairs entries with the same id at 0x29A.
 * Offsets are raw; meanings are hypotheses.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern char *D_09C121B0;
extern Unk089CC438 *D_089CC438;
extern s32 D_09A4F0C4;
extern char *func_088DCEBC(s32, s32);
extern s32 func_08865BAC(void *);
extern void func_09C37F30_game_sub(char *a, char *b);
extern void func_09C38438_game_sub(char *a, char *b);

static inline char *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)(base + 0x1220 + i * 4);
}

void func_09C37B68_game_sub(void) {
    s32 i;
    s32 j;
    char *e;
    char *f;
    char *p;
    char *r;

    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0, i);
        if (e != 0) {
            *(s32 *)(e + 0x410) &= ~0x80;
        }
    }
    r = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    p = r;
    if (r != 0) {
        *(s32 *)(r + 0x410) &= ~0x80;
        if ((s32)((*(s32 *)(r + 4) & 2) != 0) == 1 && *(u16 *)(r + 0x2BA) == 0) {
            for (i = 0; i < 20; i++) {
                e = get_entry(D_09C121B0, i);
                if (e != 0 && (s32)((*(s32 *)(e + 4) & 2) != 0) != 0 && *(u16 *)(e + 0x2BA) == 0 &&
                    (s32)(*(u16 *)(p + 0x29A) == *(u16 *)(e + 0x29A)) != 0) {
                    func_09C37F30_game_sub(p, e);
                }
            }
        }
    }
    p = func_088DCEBC(D_09A4F0C4, 1);
    if (p != 0 && *(u8 *)(p + 0x1E8) == 12) {
        *(s32 *)(p + 0x410) &= ~0x80;
        if ((s32)((*(s32 *)(p + 4) & 2) != 0) == 1 && *(u16 *)(p + 0x2BA) == 0) {
            for (i = 0; i < 20; i++) {
                e = get_entry(D_09C121B0, i);
                if (e != 0 && (s32)((*(s32 *)(e + 4) & 2) != 0) != 0 && *(u16 *)(e + 0x2BA) == 0 &&
                    (s32)(*(u16 *)(p + 0x29A) == *(u16 *)(e + 0x29A)) != 0) {
                    func_09C37F30_game_sub(p, e);
                }
            }
        }
    }
    for (i = 0; i < 19; i++) {
        e = get_entry(D_09C121B0, i);
        if (e != 0 && (s32)((*(s32 *)(e + 4) & 2) != 0) != 0 && (s32)(*(u8 *)(e + 0x6DB) != 0) != 0 &&
            *(u16 *)(e + 0x2BA) == 0 && (u8)func_08865BAC(e) != 0) {
            for (j = i + 1; j < 20; j++) {
                f = get_entry(D_09C121B0, j);
                if (f != 0 && (s32)((*(s32 *)(f + 4) & 2) != 0) != 0 && (s32)(*(u8 *)(f + 0x6DB) != 0) != 0 &&
                    *(u16 *)(f + 0x2BA) == 0 && (s32)(*(u16 *)(e + 0x29A) == *(u16 *)(f + 0x29A)) != 0) {
                    if (*(u8 *)(e + 0x1E8) == 0x1D && *(u8 *)(f + 0x1E8) == 0x1D) {
                        continue;
                    }
                    if (*(u8 *)(e + 0x1E8) == 0x1D || *(u8 *)(f + 0x1E8) == 0x1D ||
                        (*(u16 *)(e + 0x2BC) == 0 && *(u16 *)(f + 0x2BC) == 0)) {
                        func_09C38438_game_sub(e, f);
                    }
                }
            }
        }
    }
}
