/* unit_09A6A880: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A880_arcade_task.
 */
#include "unk_ui.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u16 D_089B7E94[];
extern u16 D_089B7F48;
extern Unk089CBBEC *D_089CBBEC;
extern char *D_08A631A8;
extern void func_08825DA8(Unk089CBBEC *);
extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_08831418(Unk089CBBEC *, s32, s32, u16, u16, u8 *);
extern void func_08890DE8(char *, s8, u8);
extern void func_08890E08(char *, s8);
extern void func_08890E38(char *, s8);
extern void func_088912BC(char *, s16, s16, char *);
extern void func_08891474(char *, s16, s16, char *, ...);
extern void *func_08899E80(char *, u8);
extern s8 func_0889CEB0(char *, u8 *);
extern char *func_09A6E348_arcade_task(char *, u16);

typedef struct {
    /* 0x00 */ u8 id[6];
    u8 pad6[2];
    /* 0x08 */ char name[0x18];
    /* 0x20 */ u8 equip[0x9F];
    /* 0xBF */ u8 kind;
    u8 padC0[8];
} Entry; /* 0xC8 */

typedef struct {
    u8 pad0[0x25C];
    /* 0x25C */ Entry rooms[4];
    /* 0x57C */ Entry entries[4];
    u8 pad89C[0xEE1 - 0x89C];
    /* 0xEE1 */ s8 room_count;
    u8 padEE2;
    /* 0xEE3 */ s8 count;
    u8 padEE4[0x12C0 - 0xEE4];
    /* 0x12C0 */ s32 busy;
    u8 pad12C4[0x12D5 - 0x12C4];
    /* 0x12D5 */ u8 state;
    u8 pad12D6[0x12DC - 0x12D6];
    /* 0x12DC */ struct {
        u8 pad0[0x56];
        /* 0x56 */ u8 members;
        u8 pad57[0xD];
    } lists[8]; /* 0x64 */
} Game;

extern Game *D_09A0B544;

typedef struct {
    u8 r, g, b, a;
} Col;

typedef struct {
    s8 b[8];
} Id;

static inline s32 id_cmp(u8 *a, u8 *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (a[i] < b[i]) {
            return -1;
        }
        if (b[i] < a[i]) {
            return 1;
        }
    }
    return 0;
}

static inline Entry *find_entry(Game *g, u8 *id) {
    s32 i;

    for (i = 0; i < g->count; i++) {
        if (id_cmp(id, g->entries[i].id) == 0) {
            return &g->entries[i];
        }
    }
    return 0;
}

static inline u16 kind_msg(s32 kind) {
    if (kind != 4 && kind != 5) {
        return 0x23;
    }
    return 0x24;
}

void func_09A6A880_arcade_task(char *self, s32 show) {
    Unk089CBBEC *gfx;
    s32 idx;
    s32 y;
    s32 i;
    s32 kind;

    gfx = D_089CBBEC;
    gfx->unk534 = 0xB;
    func_08890E08(D_08A631A8, 2);
    func_08825DA8(gfx);
    y = 8;
    func_0882DCA0(D_089CBBEC, 0x108, y, 0xD0, 0xC0, 0xFF);
    if (show != 0) {
        idx = func_0889CEB0((char *)D_09A0B544, (u8 *)(self + 0xA5));
        if (idx != -1) {
            if (D_09A0B544->room_count != *(u8 *)((char *)D_09A0B544 + idx * 0x64 + 0x1332) && (s32)(D_09A0B544->busy != 0) == 0 && D_09A0B544->state != 5) {
                func_08899E80((char *)D_09A0B544, idx);
            }
            {
                Col color = {0xFF, 0xFF, 0xFF, 0xFF};
                func_08890DE8(D_08A631A8, 0xE, 0xE);
                func_08890E38(D_08A631A8, 0);
                func_08891474(D_08A631A8, 0x118, 0x10, func_09A6E348_arcade_task(self, D_089B7F48));
                y += 0x20;
                for (i = 0; i < D_09A0B544->room_count; i++) {
                    Id id = *(Id *)&D_09A0B544->rooms[(u8)i];

                    if (find_entry(D_09A0B544, (u8 *)&id) != 0) {
                        kind = find_entry(D_09A0B544, (u8 *)&id)->kind;
                        if (kind == 4 || kind == 5) {
                            Entry *e = find_entry(D_09A0B544, (u8 *)&id);
                            u8 *q = e != 0 ? e->equip : 0;

                            func_08831418(D_089CBBEC, q[0x21], *(s16 *)(q + 0x22), 0x124, y - 2, &color.r);
                        }
                        func_088912BC(D_08A631A8, 0x134, y, D_09A0B544->rooms[(u8)i].name);
                        func_08891474(D_08A631A8, 0x15E, y + 0x10,
                                      func_09A6E348_arcade_task(self, D_089B7E94[kind_msg(kind)]));
                        y += 0x28;
                    }
                }
            }
        }
    }
}
