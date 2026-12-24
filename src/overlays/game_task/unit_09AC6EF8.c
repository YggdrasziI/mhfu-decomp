/* unit_09AC6EF8: 0x09AC6EF8-0x09AC7258, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC6EF8_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AC6EF8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern char *D_09C121B0_game_task;

extern char *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09ACD758_game_task(UnkObj_A *, s32, s32, u8 *);
extern void func_09AC7258_game_task(UnkObj_A *);

static inline s32 is_4_6(char *e) {
    return *(u8 *)(e + 0x298) == 4 && *(u8 *)(e + 0x299) == 6;
}

void func_09AC6EF8_game_task(char *p) {
    s32 i;
    s32 found;
    char *e;
    u8 sel;

    if ((s32)((*(s32 *)(p + 0x638) & 2) != 0) != 0) {
        if (*(u8 *)(p + 0x6DB) == 0) {
            Unk089CC438 *d = D_089CC438;
            if ((s32)(*(u8 *)((char *)(*(u8 *)(p + 0x6DC) * 0x8C) + (s32)d + 0x30) != 0) == 0) {
                for (i = 0; i < 4; i++) {
                    if ((s32)(d->unk30[(u8)i].unk0 != 0) != 0) {
                        if (d->unk28 == i) {
                            *(u8 *)(p + 0x6DB) = 1;
                            *(u8 *)(p + 0x6DC) = D_089CC438->unk28;
                            func_09ACD758_game_task((UnkObj_A *)p, 4, 0, (u8 *)((char *)D_089CC438 + 0x28));
                            *(u8 *)(D_09C121B0_game_task + 0x1278) = 0;
                        } else {
                            *(u8 *)(p + 0x6DB) = 0;
                        }
                        break;
                    }
                }
            }
            return;
        }
        found = 0;
        e = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        if (*(u8 *)(e + 0x2A4) == 0 && *(u16 *)(p + 0x29A) == *(u16 *)(e + 0x29A) &&
            D_089CC438->unk2E != 7) {
            goto end;
        }
        for (i = 0; i < 4; i++) {
            e = func_088DCEBC(D_09A4F0C4, i);
            if (e != 0 && (s32)(D_089CC438->unk30[(u8)i].unk0 != 0) != 0 &&
                i != D_089CC438->unk28 && *(u8 *)(e + 0x2A4) == 0 &&
                *(u16 *)(p + 0x29A) == *(u16 *)(e + 0x29A) && !is_4_6(e)) {
                sel = i;
                found = 1;
                break;
            }
        }
        e = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        if (*(u8 *)(e + 0x2A4) == 0 && D_089CC438->unk2E != 7) {
            goto end;
        }
        if (found == 0) {
            for (i = 0; i < 4; i++) {
                e = func_088DCEBC(D_09A4F0C4, i);
                if (e != 0 && (s32)(D_089CC438->unk30[(u8)i].unk0 != 0) != 0 &&
                    i != D_089CC438->unk28 && *(u8 *)(e + 0x2A4) == 0 &&
                    !is_4_6(e)) {
                    sel = i;
                    found = 1;
                    break;
                }
            }
        }
    end:
        if (found) {
            *(u8 *)(p + 0x6DB) = 0;
            *(u8 *)(p + 0x6DC) = sel;
            func_09ACD758_game_task((UnkObj_A *)p, 4, 0, &sel);
            func_09AC7258_game_task((UnkObj_A *)p);
            *(u8 *)(D_09C121B0_game_task + 0x1278) = 0;
        }
    }
}
