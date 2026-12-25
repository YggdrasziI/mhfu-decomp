/* unit_09A69D38: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69D38_arcade_task.
 */
#include "unk_text.h"
#include "unk_net.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u16 D_089ACC04[];
extern u16 D_089B7E9E;
extern u16 D_089B7EA0;
extern u16 D_089B80C2[];
extern u16 D_089B81C4;
extern u16 D_089B81C8[];
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern char D_09A6E8B8_arcade_task[];
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern void func_0882AF70(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_0882FDA4(Unk089CBBEC *, u16, u16, s32);
extern void func_08831418(Unk089CBBEC *, s32, s32, u16, u16, u8 *);
extern void func_08832B98(Unk089CBBEC *, s32);
extern s32 func_0884FC74(Unk089CC438 *, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_0887D02C(s32, s32, char *, s32);
extern void func_088912BC(Unk08A631A8 *, s16, s16, char *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A6DE38_arcade_task(char *, u16);
extern char *func_09A6DF80_arcade_task(char *, u16);
extern char *func_09A6DFE0_arcade_task(char *, u16, s32);
extern char *func_09A6E348_arcade_task(char *, u16);

extern Unk09A0B544 *D_09A0B544;

typedef struct { u8 pad[0xA5]; u8 id[6]; } Scr;
static inline s32 id_cmp(char *a, u8 *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (*(u8 *)(a + i + 0xA5) < b[i]) {
            return -1;
        }
        if (b[i] < *(u8 *)(a + i + 0xA5)) {
            return 1;
        }
    }
    return 0;
}

static inline Unk09A0B544_57C *find_entry(Unk09A0B544 *g, char *a) {
    s32 i;

    for (i = 0; i < g->unkEE3; i++) {
        if (id_cmp(a, g->unk57C[i].unk0) == 0) {
            return &g->unk57C[i];
        }
    }
    return 0;
}

void func_09A69D38_arcade_task(char *self) {
    Unk09A0B544_57C *e;
    char *rec;
    char *m;
    s32 i;
    s32 x;

    func_08832B98(D_089CBBEC, 1);
    func_0882AF70(D_089CBBEC, 0x102, 8, 0xD4, 0xB8, 0xB0);
    func_08832B98(D_089CBBEC, 0);
    e = find_entry(D_09A0B544, self);
    if (e != 0) {
        func_0887D02C(0x16C, 0x10, func_09A6E348_arcade_task(self, D_089B81C4), 0xE);
        func_088912BC(D_08A631A8, 0x16C, 0x10, e->unk8.unk0);
    }
    func_08827918(D_089CBBEC, 0x16C, 0x20, func_09A6DFE0_arcade_task(self, *(u16 *)(self + 0x9E), 0), 0xE, 0x10);
    rec = func_09A6DE38_arcade_task(self, *(u16 *)(self + 0x9E));
    func_08891474(D_08A631A8, 0x12C, 0x30, D_09A6E8B8_arcade_task, func_09A6E348_arcade_task(self, D_089B7E9E),
                  func_0885151C(D_089CC438, D_089ACC04[*(s8 *)(rec + 0x1C)]));
    func_0882FDA4(D_089CBBEC, 0x140, 0x42,
                  func_0884FC74(D_089CC438, *(u8 *)(func_09A6DE38_arcade_task(self, *(u16 *)(self + 0x9E)) + 0x24)));
    m = func_09A6DF80_arcade_task(self, *(u16 *)(self + 0x9E));
    {
        u8 color[4] = {0xFF, 0xFF, 0xFF, 0xFF};

        for (i = 0, x = 0x13C; i < 5; i++) {
            func_08831418(D_089CBBEC, *(u8 *)(m + 3), *(s16 *)(m + 4), x, 0x88, color);
            m += 0x9A;
            x += 0x14;
        }
    }
    func_08891474(D_08A631A8, 0x12C, 0x9C, D_09A6E8B8_arcade_task, func_09A6E348_arcade_task(self, D_089B7EA0),
                  func_09A6E348_arcade_task(self, D_089B80C2[*(s8 *)(rec + 0x1A)]));
    func_08827918(D_089CBBEC, 0x16C, 0xAC, func_09A6E348_arcade_task(self, D_089B81C8[*(u8 *)(rec + 0x1D)]), 0xE, 0x10);
}
