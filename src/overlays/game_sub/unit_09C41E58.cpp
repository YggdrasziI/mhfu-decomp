/* unit_09C41E58: overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C41E58_game_sub.
 * The bounds-checked table read of the first loop is written out: through the
 * inline getter its result gets another saved register.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_nodes.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk09C18FD0 *D_09C18FD0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C121B0 *D_09C121B0;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09C421E8_game_sub(Unk09C18FD0_502C *);
extern void func_09C425E0_game_sub(Unk09C18FD0_502C *, char *, char *);

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

void func_09C41E58_game_sub(void) {
    u16 id;
    char *t;
    char *e;
    Unk09C18FD0_502C *o;
    s32 k;
    s32 i;
    Unk09C121B0 *b;
    s32 j;

    o = D_09C18FD0->unk502C;
    while (o != 0) {
        o->unk16 = 0;
        if (o->unk14 == 2) {
            func_09C421E8_game_sub(o);
        }
        if (o->unkE == 0xFF) {
            t = 0;
        } else {
            if (o->unkF == 0) {
                t = (char *)func_088DCEBC(D_09A4F0C4, o->unk15);
            } else {
                t = (char *)get_entry(D_09C121B0, o->unk15);
            }
            if (t == 0) {
                o = o->unk4;
                continue;
            }
        }
        for (i = 0; i < 20; i++) {
            b = D_09C121B0;
            if (i < 0 || i >= 20) {
                e = 0;
            } else {
                e = (char *)b->unk1220[i];
            }
            if (e == 0) {
                continue;
            }
            if (*(u16 *)(e + 0x29A) != o->unk18) {
                continue;
            }
            if (o->func_09B67628_game_task(0x80) != 0) {
                continue;
            }
            if (o->unkE != 0xFF && t == e && o->func_09B67628_game_task(4) == 0) {
                continue;
            }
            id = o->unk1A;
            if (id == 0xFFFF) {
                j = 16;
            } else {
                for (j = 0; j < 16; j++) {
                    if (id == *(u16 *)(e + 0x33E + j * 2)) {
                        break;
                    }
                }
            }
            if (j < 16) {
                continue;
            }
            if (*(u8 *)(e + 0x285) != 0) {
                continue;
            }
            if (*(s32 *)(e + 0x2F0) != 0) {
                continue;
            }
            switch (o->unk1F) {
            case 9:
                if (*(u8 *)(e + 0x280) == 4) {
                    continue;
                }
                if (*(u8 *)(e + 0x613) > 0) {
                    continue;
                }
            case 8:
            case 12:
                if (*(u8 *)(e + 0x280) == 2) {
                    continue;
                }
                if (*(s16 *)(e + 0x2E4) <= 0) {
                    continue;
                }
                if (*(f32 *)(e + 0x204) < o->unk40.y - 150.0f) {
                    continue;
                }
                func_09C425E0_game_sub(o, t, e);
                break;
            default:
                func_09C425E0_game_sub(o, t, e);
                break;
            }
        }
        for (k = 0; k < 4; k++) {
            e = (char *)func_088DCEBC(D_09A4F0C4, k);
            if (e == 0) {
                continue;
            }
            if (*(u16 *)(e + 0x29A) != o->unk18) {
                continue;
            }
            if (o->func_09B67628_game_task(0x400) != 0) {
                continue;
            }
            if (o->unkE != 0xFF && t == e && o->func_09B67628_game_task(4) == 0) {
                continue;
            }
            id = o->unk1A;
            if (id == 0xFFFF) {
                j = 16;
            } else {
                for (j = 0; j < 16; j++) {
                    if (id == *(u16 *)(e + 0x33E + j * 2)) {
                        break;
                    }
                }
            }
            if (j < 16) {
                continue;
            }
            if (*(u8 *)(e + 0x285) != 0) {
                continue;
            }
            switch (o->unk1F) {
            case 8:
            case 12:
            case 9:
                break;
            default:
                func_09C425E0_game_sub(o, t, e);
                break;
            }
        }
        o = o->unk4;
    }
}

}
