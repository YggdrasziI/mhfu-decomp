/* unit_09ADD070: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADD070_lobby_task.
 */
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

/* Item page of the menu: picks one of the 24 pouch entries (+0x46), its
 * quantity (+0x58) and sends it to the box; returns the pad bits left. */

typedef struct ItemData {
    char pad0[0x16];
    u16 unk16;
} ItemData;

typedef struct Menu {
    char pad0[0x30];
    s32 flags;
    char pad34[5];
    u8 unk39;
    u8 unk3A;
    char pad3B[5];
    u16 unk40;
    char pad42[4];
    u8 cursor;
    u8 unk47;
    char pad48[0xF];
    u8 unk57;
    s16 count;
    char pad5A[2];
    s8 result;
    u8 unk5D;
    u8 unk5E;
    u8 unk5F;
    char pad60[0x26];
    u16 id;
    char pad88[0x18];
    u8 unkA0;
} Menu;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern ItemData D_0899D198[];
extern Unk08A62C50 *D_08A62C50;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;

extern void func_0881C098(Unk089CBBEC *, u8 *, u16, u8);
extern void func_088292AC(Unk089CBBEC *, u8);
extern s16 func_08850EC4(Unk089CC438 *);
extern u16 func_08853ABC(Unk089CC438 *, u16, u16, u16);
extern s32 func_0885C498(Unk08A62C50 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088D893C(char *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AE6F28_lobby_task(Menu *, u16, u8);
extern void func_09AE7AA8_lobby_task(Menu *, u16 *, u16, s8);
extern u8 func_09AE7F08_lobby_task(Menu *, Unk089CC438_390 *);
extern void func_09AE7F70_lobby_task(Menu *, u16, u8);

#define SOUND(a, b) func_08883988(D_08A62D8C, a, b, 0, 0, 0, 0, 0, 0)
#define HELP (D_089CBBEC->unk5FC)

u16 func_09ADD070_lobby_task(Menu *arg0, u16 pad) {
    Unk089CC438_390 *e;
    u8 bad;
    Unk089CC438_4A0 *s = &D_089CC438->unk4A0;
    s32 r;
    Unk089CC438_390 *b;
    s32 i;

    switch (arg0->unk39) {
    case 0:
        bad = 0;
        switch (arg0->unk3A) {
        case 0:
            HELP = 0x1B;
            if (arg0->unk5F != 0) {
                if (pad & 0x2000) {
                    SOUND(0, 0x14);
                    arg0->unk5F = 0;
                } else {
                    if (pad & 0x4000) {
                        if (arg0->unk47 == 0) {
                            func_088292AC(D_089CBBEC, 1);
                            func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                            SOUND(0, 0x13);
                            arg0->cursor = arg0->cursor % 8;
                        } else {
                            SOUND(0, 0x14);
                        }
                    } else {
                        func_09AE6F28_lobby_task(arg0, pad, 0);
                        break;
                    }
                    arg0->unk5F = 0;
                }
                pad = 0;
            } else if (pad & 1) {
                arg0->unk5F = 1;
                arg0->unk47 = 0;
                arg0->unk5D = 0;
                pad = 0;
                SOUND(0, 0xF);
                break;
            }
            func_0881C098(D_089CBBEC, &arg0->cursor, pad, 0x18);
            e = &s->unk3F28[arg0->cursor];
            HELP = 0;
            if (e->unk0 != 0) {
                if (func_0885C498(D_08A62C50, e->unk0) == 0) {
                    HELP = 2;
                    bad = 1;
                }
            } else {
                bad = 1;
            }
            if (arg0->unk5D != 0) {
                if (pad & 0xA000) {
                    ItemData *d = &D_0899D198[e->unk0];

                    if (e->unk0 != 0 && d->unk16 != 0) {
                        s8 *f = &D_089CBBEC->unk5FF;

                        if (*f == 0) {
                            if (pad & 0x8000) {
                                *f = 1;
                                SOUND(0, 9);
                            } else {
                                arg0->unk5D = 0;
                                SOUND(0, 0x14);
                            }
                        } else {
                            *f = 0;
                            SOUND(0, 0x14);
                            if (pad & 0x8000) {
                                arg0->unk5D = 0;
                            }
                        }
                    } else {
                        arg0->unk5D = 0;
                        SOUND(0, 0x14);
                    }
                }
                pad &= ~0x2000;
            } else if (pad & 0x8000) {
                arg0->unk5D = 1;
                SOUND(0, 9);
            }
            arg0->unkA0 = 0;
            if (bad == 0) {
                arg0->unkA0 = func_09AE7F08_lobby_task(arg0, e);
            }
            if (pad & 0x1000) {
                if (arg0->unkA0 == 1) {
                    arg0->unk3A++;
                    arg0->count = 1;
                    arg0->unk57 = 0;
                    arg0->unk5D = 0;
                    HELP = 0x2C;
                    func_09AE7F70_lobby_task(arg0, 0, 2);
                    SOUND(0, 0x13);
                } else {
                    SOUND(0, 0x15);
                }
            }
            break;
        case 1:
            if (pad & 0x2000) {
                arg0->unk3A--;
                HELP = 0;
                pad = 0;
                SOUND(0, 0x14);
            } else {
                HELP = 0x2C;
                func_09AE7F70_lobby_task(arg0, pad, 2);
            }
            break;
        }
        if (pad & 0x4000) {
            if (bad == 0) {
                arg0->id = s->unk3F28[arg0->cursor].unk0;
                if (arg0->unk3A == 0) {
                    arg0->count = s->unk3F28[arg0->cursor].unk2;
                }
                r = func_08853ABC(D_089CC438, s->unk3F28[arg0->cursor].unk0, arg0->count, 0xFFFF);
                if (r == 0) {
                    s->unk3F28[arg0->cursor].unk2 -= arg0->count;
                    if (s->unk3F28[arg0->cursor].unk2 == 0) {
                        s->unk3F28[arg0->cursor].unk0 = 0;
                    }
                    arg0->result = 1;
                    SOUND(1, 0x88);
                } else {
                    s->unk3F28[arg0->cursor].unk2 -= (s16)(arg0->count - r);
                    arg0->result = 2;
                    SOUND(0, 0x15);
                }
                func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                HELP = arg0->result;
                arg0->unk5D = 0;
                arg0->flags |= 1;
                arg0->unk39++;
                arg0->unk40 = 0;
                i = func_08850EC4(D_089CC438) - 1;
                for (b = &s->unk2F88[i]; i != 0; i--, b--) {
                    if (b->unk0 == arg0->id) {
                        arg0->unk40 = i;
                        break;
                    }
                }
            } else {
                SOUND(0, 0x15);
            }
            pad = 0;
        }
        break;
    case 1:
        func_09AE7AA8_lobby_task(arg0, &arg0->unk40, pad & 0x300, 0);
        HELP = arg0->result;
        arg0->unk5E++;
        if (pad & 0x6000) {
            HELP = 0;
            arg0->unk3A = 0;
            arg0->unk39 = 0;
            arg0->unk5D = 0;
            arg0->unk5E = 0xFF;
            arg0->flags &= ~1;
            e = &s->unk3F28[arg0->cursor];
            if (e->unk0 == 0 || e->unk2 < 2) {
                arg0->unkA0 = 0;
            }
            SOUND(0, 9);
        }
        pad = 0;
        break;
    }
    return pad;
}
