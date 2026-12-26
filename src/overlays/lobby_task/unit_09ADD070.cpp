/* unit_09ADD070: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADD070_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

#pragma exceptions off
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

extern "C" {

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
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_09AE7F08_lobby_task(Unk09B22D70_A888 *, Unk089CC438_390 *);

#define SOUND(a, b) func_08883988(D_08A62D8C, a, b, 0, 0, 0, 0, 0, 0)
#define HELP (D_089CBBEC->unk5FC)

u16 Unk09B22D70_A888::func_09ADD070_lobby_task(u16 pad) {
    Unk089CC438_390 *e;
    u8 bad;
    Unk089CC438_4A0 *s = &D_089CC438->unk4A0;
    s32 r;
    Unk089CC438_390 *b;
    s32 i;

    switch (this->unk39) {
    case 0:
        bad = 0;
        switch (this->unk3A) {
        case 0:
            HELP = 0x1B;
            if (this->unk5F != 0) {
                if (pad & 0x2000) {
                    SOUND(0, 0x14);
                    this->unk5F = 0;
                } else {
                    if (pad & 0x4000) {
                        if (this->unk47 == 0) {
                            func_088292AC(D_089CBBEC, 1);
                            func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                            SOUND(0, 0x13);
                            this->unk46 = this->unk46 % 8;
                        } else {
                            SOUND(0, 0x14);
                        }
                    } else {
                        this->func_09AE6F28_lobby_task(pad, 0);
                        break;
                    }
                    this->unk5F = 0;
                }
                pad = 0;
            } else if (pad & 1) {
                this->unk5F = 1;
                this->unk47 = 0;
                this->unk5D = 0;
                pad = 0;
                SOUND(0, 0xF);
                break;
            }
            func_0881C098(D_089CBBEC, &this->unk46, pad, 0x18);
            e = &s->unk3F28[this->unk46];
            HELP = 0;
            if (e->unk0 != 0) {
                if (func_0885C498(D_08A62C50, e->unk0) == 0) {
                    HELP = 2;
                    bad = 1;
                }
            } else {
                bad = 1;
            }
            if (this->unk5D != 0) {
                if (pad & 0xA000) {
                    ItemData *d = &D_0899D198[e->unk0];

                    if (e->unk0 != 0 && d->unk16 != 0) {
                        s8 *f = &D_089CBBEC->unk5FF;

                        if (*f == 0) {
                            if (pad & 0x8000) {
                                *f = 1;
                                SOUND(0, 9);
                            } else {
                                this->unk5D = 0;
                                SOUND(0, 0x14);
                            }
                        } else {
                            *f = 0;
                            SOUND(0, 0x14);
                            if (pad & 0x8000) {
                                this->unk5D = 0;
                            }
                        }
                    } else {
                        this->unk5D = 0;
                        SOUND(0, 0x14);
                    }
                }
                pad &= ~0x2000;
            } else if (pad & 0x8000) {
                this->unk5D = 1;
                SOUND(0, 9);
            }
            this->unkA0 = 0;
            if (bad == 0) {
                this->unkA0 = func_09AE7F08_lobby_task(this, e);
            }
            if (pad & 0x1000) {
                if (this->unkA0 == 1) {
                    this->unk3A++;
                    this->unk58 = 1;
                    this->unk57 = 0;
                    this->unk5D = 0;
                    HELP = 0x2C;
                    this->func_09AE7F70_lobby_task(0, 2);
                    SOUND(0, 0x13);
                } else {
                    SOUND(0, 0x15);
                }
            }
            break;
        case 1:
            if (pad & 0x2000) {
                this->unk3A--;
                HELP = 0;
                pad = 0;
                SOUND(0, 0x14);
            } else {
                HELP = 0x2C;
                this->func_09AE7F70_lobby_task(pad, 2);
            }
            break;
        }
        if (pad & 0x4000) {
            if (bad == 0) {
                this->unk86 = s->unk3F28[this->unk46].unk0;
                if (this->unk3A == 0) {
                    this->unk58 = s->unk3F28[this->unk46].unk2;
                }
                r = func_08853ABC(D_089CC438, s->unk3F28[this->unk46].unk0, this->unk58, 0xFFFF);
                if (r == 0) {
                    s->unk3F28[this->unk46].unk2 -= this->unk58;
                    if (s->unk3F28[this->unk46].unk2 == 0) {
                        s->unk3F28[this->unk46].unk0 = 0;
                    }
                    this->unk5C = 1;
                    SOUND(1, 0x88);
                } else {
                    s->unk3F28[this->unk46].unk2 -= (s16)(this->unk58 - r);
                    this->unk5C = 2;
                    SOUND(0, 0x15);
                }
                func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                HELP = this->unk5C;
                this->unk5D = 0;
                this->unk30 |= 1;
                this->unk39++;
                this->unk40[0] = 0;
                i = func_08850EC4(D_089CC438) - 1;
                for (b = &s->unk2F88[i]; i != 0; i--, b--) {
                    if (b->unk0 == this->unk86) {
                        this->unk40[0] = i;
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
        this->func_09AE7AA8_lobby_task(&this->unk40[0], pad & 0x300, 0);
        HELP = this->unk5C;
        this->unk5E++;
        if (pad & 0x6000) {
            HELP = 0;
            this->unk3A = 0;
            this->unk39 = 0;
            this->unk5D = 0;
            this->unk5E = 0xFF;
            this->unk30 &= ~1;
            e = &s->unk3F28[this->unk46];
            if (e->unk0 == 0 || e->unk2 < 2) {
                this->unkA0 = 0;
            }
            SOUND(0, 9);
        }
        pad = 0;
        break;
    }
    return pad;
}

}
