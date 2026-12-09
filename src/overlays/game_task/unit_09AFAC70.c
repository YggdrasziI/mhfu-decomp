/* unit_09AFAC70: 0x09AFAC70-0x09AFAE2C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFAC70_game_task.
 */

/* func_09AFAC70_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_089CC438;
extern s32 D_09A4F0C4;
extern char *D_08A631A0;
extern s32 D_09BD8E20_game_task[];

extern char *func_088DCEBC(s32, u8);
extern u8 func_09AF9DB0_game_task(char *);
extern void func_09AC8630_game_task(char *, s32, s32);
extern u16 func_088900C4(char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09AFAC70_game_task(char *self) {
    char *p = self + 0x7A0;
    char *ent = func_088DCEBC(D_09A4F0C4, *(u8 *)(D_089CC438 + 0x28));
    s32 t;

    if (func_09AF9DB0_game_task(self) == 1 && *(u8 *)(ent + 0x552) != 0) {
        *(u8 *)(self + 0x790) = 0;
        func_09AC8630_game_task(self, 0, 3);
        return;
    }
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        *(s32 *)(self + 0x414) = (func_088900C4(D_08A631A0, 1) & 0x7F) + 0x3C;
        if (*(u16 *)(self + 0x324) != 0x3E9) {
            func_09AC5228_game_task(self, 1, 2, 0);
        }
        *(u8 *)(p + 0x26) = 0;
        break;
    case 1:
        t = *(s32 *)(self + 0x414) - 1;
        *(s32 *)(self + 0x414) = t;
        if (t <= 0) {
            if ((func_088900C4(D_08A631A0, 1) & 7) == 0) {
                *(s32 *)(self + 0x414) = (func_088900C4(D_08A631A0, 1) & 0x7F) + 0x3C;
            } else {
                func_09AC5228_game_task(self, D_09BD8E20_game_task[func_088900C4(D_08A631A0, 1) % 3], 2, 0);
                *(u8 *)(self + 0x1D5) += 1;
            }
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x1D5) = 0;
        }
        break;
    }
}
