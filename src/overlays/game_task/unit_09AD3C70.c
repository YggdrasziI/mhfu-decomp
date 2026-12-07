/* unit_09AD3C70: 0x09AD3C70-0x09AD3DF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3C70_game_task.
 */

/* func_09AD3C70_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5520_game_task(char *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_08865648(char *self);
extern void func_09AC51A0_game_task(char *self);
extern s32 func_09AC5810_game_task(char *self);
extern s32 func_09AC5870_game_task(char *self);
extern void func_09C683D8(char *self, s32 a, u8 b, s32 c);

void func_09AD3C70_game_task(char *self) {
    s32 a;
    s16 k;

    if ((s32)((*(u32 *)(self + 0x638) & 0x4000) != 0) == 1) {
        return;
    }
    *(u32 *)(self + 0x638) |= 0x4000;
    self[0x280] = 0;
    *(u8 *)(self + 0x2B8) |= 1;
    self[0x300] = 0;
    k = *(s16 *)(self + 0x4AE);
    if (k != 0x36 && k != 0x3C && k != 0x40 && k != 0x41 && k != 0x3B &&
        *(u8 *)(self + 0x1E8) != 0x51 && *(u16 *)(self + 0x324) != 0x43B) {
        func_09AC5520_game_task(self, 0x43B, 0, 0, 0);
        func_09AC5520_game_task(self, 0x503, 0, 0, 1);
        func_09AC5520_game_task(self, 0x5CB, 0, 0, 2);
        *(s32 *)(self + 0x1F0) = *(u16 *)(self + 0x1F0);
        *(s32 *)(self + 0x1F4) = *(u16 *)(self + 0x1F4);
        *(s32 *)(self + 0x1F8) = *(u16 *)(self + 0x1F8);
        func_08865648(self);
        func_09AC51A0_game_task(self);
    }
    if (*(u8 *)(self + 0x1E8) == 0x51) {
        a = func_09AC5810_game_task(self);
        func_09C683D8(self, a, func_09AC5870_game_task(self), 0);
    } else {
        a = func_09AC5810_game_task(self);
        func_09C683D8(self, a, func_09AC5870_game_task(self), 1);
    }
}
