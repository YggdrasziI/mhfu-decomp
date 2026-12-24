/* unit_09C1E368: 0x09C1E368-0x09C1E448, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1E368_game_sub.
 */
#include "unk_game.h"

/* func_09C1E368_game_sub (overlay game_sub, ULES01213)
 *
 * Formats the text D_09B04F48 with two names of the 0x70-byte record arg1 at
 * D_089CC438 + 0x696F4 (D_09B05300 indexed by its byte 9, D_09B04E08 by its
 * s8 at 0xB) into a stack buffer and passes it to func_08830850(D_089CBBEC, ...).
 * The first parameter is not read.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned short u16;

typedef struct {
    char pad0[9];
    u8 a;
    char pad1[1];
    s8 b;
    char pad2[0x64];
} Rec;

extern Unk089CC438 *D_089CC438;
extern char *D_089CBBEC;
extern s32 D_09B22D70;
extern u16 D_09B04F48;
extern u16 D_09B05300[];
extern u16 D_09B04E08[];

extern char *func_09A7B790(s32, u16);
extern int sprintf(char *, char *, ...);
extern u8 func_08830850(char *, char *);

void func_09C1E368_game_sub(char *arg0, u8 arg1)
{
    char buf[0x80];
    Rec *rec;

    rec = (Rec *)((char *)D_089CC438 + 0x696F4);
    sprintf(buf, func_09A7B790(D_09B22D70, D_09B04F48), func_09A7B790(D_09B22D70, D_09B05300[rec[arg1].a]), func_09A7B790(D_09B22D70, D_09B04E08[rec[arg1].b]));
    func_08830850(D_089CBBEC, buf);
}
