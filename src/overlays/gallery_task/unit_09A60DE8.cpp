/* unit_09A60DE8: 0x09A60DE8-0x09A60F54, overlay gallery_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A60DE8_gallery_task.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_task.h"

/* func_09A60DE8_gallery_task: draws a frame with two strings. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CC438 *D_089CC438;
extern u16 D_089ACBF4;
extern u16 D_089ACBF6;
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_0882DCA8(Unk089CBBEC *, u16, u16, s32, s32, s32);
extern void func_08831F3C(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);

void func_09A60DE8_gallery_task(Unk089BAC94 *arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4) {
    Unk089CBBEC *p = D_089CBBEC;

    p->unk534 = 10;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)p);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_0882DCA8(D_089CBBEC, arg1, arg2, arg3, arg4, 0xFF);
    func_08831F3C(D_089CBBEC, arg1 + *(s8 *)((char *)arg0 + 0x60) * 0x38, arg2 + 8, 0x38, 0x10, 0, 0x80, 0);
    func_08891474(D_08A631A8, arg1 + 0xE, arg2 + 9, func_0885151C(D_089CC438, D_089ACBF4));
    func_08891474(D_08A631A8, arg1 + 0x3F, arg2 + 9, func_0885151C(D_089CC438, D_089ACBF6));
}
}
