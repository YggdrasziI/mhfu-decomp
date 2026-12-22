/* unit_09AEACA8: 0x09AEACA8-0x09AEAD98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEACA8_game_task.
 */
#include "unk_objects.h"

/* func_09AEACA8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char D_09BD5BF4_game_task[];
extern char *D_09A4F06C;

extern void func_09AD9DD0_game_task(UnkObj_A *, char *);
extern s32 func_09AD9DE0_game_task(UnkObj_A *, char *);
extern void func_09AF18D8_game_task(UnkObj_A *, float);
extern void func_09AE93E8_game_task(UnkObj_A *);

void func_09AEACA8_game_task(UnkObj_A *p, u8 a1) {
    if (a1 == 1) {
        p->unk523 = 1;
        p->unk4B4 = 5;
        *(u16 *)((char *)p + 0x35E) = 5;
        *(u16 *)((char *)p + 0x2BA) = 5;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        *(u32 *)((char *)p + 0x410) &= ~2;
        p->unk280 = 4;
        func_09AD9DD0_game_task(p, D_09BD5BF4_game_task);
        if (*(s32 *)(D_09A4F06C + 0x88) == 0) {
            func_09AF18D8_game_task(p, 8.0f);
        }
        break;
    case 1:
        if ((u8)func_09AD9DE0_game_task(p, D_09BD5BF4_game_task) == 1) {
            p->unk1D5 += 1;
            func_09AE93E8_game_task(p);
        }
        break;
    }
}
