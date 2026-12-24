/* unit_09A96FC0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A96FC0_download_task.
 * Data: the jump table 0x09AA8800 (27 words).
 */
#include "unk_text.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_save.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Menu {
    char pad0[0x40];
    s32 step;             /* 0x40 */
    s32 count[8];         /* 0x44: items of each kind */
    u8 any;               /* 0x64 */
} Menu;

extern Unk09A44C60 *D_09A44C60;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern char D_09BA4D20_download_task[];

extern int sprintf(char *, char *, ...);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern char *func_08851680(Unk089CC438 *, u16);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA664(s32, s32);

static inline char *store_name(Unk09A44C60 *store, unsigned int i) {
    return store->unk9B0[i].unk0;
}

/* Windows shown after a download: names, number of items of each kind, end.
 * Returns 1 when the last one is closed. */
s32 func_09A96FC0_download_task(Menu *self) {
    char *names[6];
    s32 row;
    s32 kinds;
    s32 i4;
    s32 v;
    u8 found;
    s32 line;
    s32 n;
    s32 i3;
    s32 i2;
    s32 i1;
    s32 i0;

    switch (self->step) {
    case 0:
        found = 0;
        n = 0;
        for (i0 = 0; i0 < 6; i0++) {
            names[i0] = store_name(D_09A44C60, i0);
            if (names[i0] != 0 && *names[i0] != 0) {
                n++;
                found = 1;
            }
        }
        if (found) {
            line = 0;
            func_088BA5BC(0x10, 0x54, 0x1C0, (s16)(n * 16 + 0x48));
            func_088BA494(0xF0, 0x60, 0x1F);
            func_08890E38(D_08A631A8, 5);
            for (i1 = 0; i1 < 6; i1++) {
                if (names[i1] != 0 && *names[i1] != 0) {
                    func_08827918(D_089CBBEC, 0xF0, (line + 2) * 16 + 0x60, names[i1], 0xE, 0x10);
                    line++;
                }
            }
            func_08890E38(D_08A631A8, 0);
            func_088BA664(0x9C, n * 16 + 0x80);
        } else {
            func_088BA5BC(0x10, 0x54, 0x1C0, 0x78);
            func_088BA494(0xF0, 0x70, 0x20);
            func_088BA664(0x9C, 0xA0);
        }
        if (D_08A62C6C & 0x4000) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            self->count[0] = 0;
            self->count[1] = 0;
            self->count[2] = 0;
            self->count[3] = 0;
            self->count[4] = 0;
            self->count[5] = 0;
            self->count[6] = 0;
            self->count[7] = 0;
            self->any = 0;
            for (i2 = 0; i2 < 27; i2++) {
                if (i2 == 9 || i2 == 10) {
                    continue;
                }
                if ((1 << i2) & D_09A44C60->unk94C->unk20) {
                    self->any = 1;
                    switch (i2) {
                    case 0:
                    case 1:
                    case 2:
                        self->count[0]++;
                        break;
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 14:
                    case 15:
                    case 16:
                    case 17:
                    case 18:
                    case 19:
                    case 20:
                    case 21:
                    case 22:
                    case 23:
                        self->count[1]++;
                        break;
                    case 7:
                    case 8:
                    case 9:
                    case 13:
                        self->count[2]++;
                        break;
                    case 10:
                    case 24:
                        self->count[3]++;
                        break;
                    case 11:
                        self->count[4]++;
                        break;
                    case 12:
                        self->count[5]++;
                        break;
                    case 25:
                        self->count[6]++;
                        break;
                    case 26:
                        self->count[7]++;
                        break;
                    }
                }
            }
            if (self->any != 0) {
                self->step++;
            } else {
                self->step += 2;
            }
        }
        break;
    case 1:
        row = 0;
        kinds = 0;
        for (i3 = 0; i3 < 8; i3++) {
            if (self->count[i3] > 0) {
                kinds++;
            }
        }
        func_088BA5BC(0x10, 0x44, 0x1C0, (s16)(kinds * 16 + 0x48));
        func_088BA494(0xF0, 0x50, 0x32);
        func_08890E38(D_08A631A8, 5);
        for (i4 = 0; i4 < 8; i4++) {
            v = self->count[i4];

            if (v > 0) {
                sprintf(D_09BA4D20_download_task, func_08851680(D_089CC438, i4 + 0x34), v);
                func_08827918(D_089CBBEC, 0xF0, (row + 2) * 16 + 0x50, D_09BA4D20_download_task, 0xE, 0x10);
                row++;
            }
        }
        func_08890E38(D_08A631A8, 0);
        func_088BA664(0x9C, (kinds + 2) * 16 + 0x50);
        if (D_08A62C6C & 0x4000) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        break;
    case 2:
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x78);
        func_088BA494(0xF0, 0x70, 0x33);
        func_088BA664(0x9C, 0xA0);
        if (D_08A62C6C & 0x4000) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        break;
    }
    return 0;
}
