/* unit_0888B7FC: 0x0888B7FC-0x0888B884 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"

typedef int s32;
typedef unsigned char u8;

typedef struct {
    char pad0[0xC];
    float fC;
} Entry;

typedef struct {
    char pad0[0x20];
    Entry e[38];
    /* 0x280 */ u8 unk280;
} Ctx;

extern Unk089CBBE4 *D_089CBBE4;
extern char D_08A62DA0[];

extern void func_0888C3AC(char *, Entry *, s32);
extern void func_0888B600(char *, char *, char *, float);

void func_0888B7FC(char *arg0, char *arg1, Ctx *arg2) {
    Unk089CBBE4 *g = D_089CBBE4;
    u8 idx;

    func_0888C3AC(arg0, arg2->e, arg2->unk280);
    idx = g->unkAA0;
    func_0888B600(arg0, arg1, D_08A62DA0 + idx * 0x40,
                  g->unkA9C * arg2->e[idx].fC);
}
