/* unit_088965D8: 0x088965D8-0x088966C0 (ULES01213) */
#include "unk_text.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u16 x;
    u16 y;
    u8 pad4[0x24 - 0x1C];
    u16 tx;
    u16 ty;
    u8 font;
    u8 pad11[0x28 - 0x11];
} Box;

extern Unk08A631A8 *D_08A631A8;
extern char D_089B167C[];

extern void *func_08896C58(Unk089CBBEC *, u8, u8);
extern void func_08896EB8(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_08890E40(Unk08A631A8 *, s32);
extern char *func_08896CA0(Unk089CBBEC *, u8, u8, u8);
extern void func_08892148(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern void func_0882DCA0(Unk089CBBEC *, u16, s32, s32, s32, s32);
extern void func_0882FE34(Unk089CBBEC *, u16, u16, u16, u16);

void func_088965D8(Unk089CBBEC *arg0, s32 arg1) {
    Box box;

    func_08896EB8(arg0, &box,
                  func_08896C58(arg0, arg0->unk1111, arg0->unk1112),
                  arg0->unk110E, arg0->unk1110, arg1);
    func_08890E40(D_08A631A8, box.font);
    func_08892148(D_08A631A8, box.tx, box.ty, 0, D_089B167C,
                  func_08896CA0(arg0, arg0->unk1111, arg0->unk1112, arg0->unk110E));
    func_0882DCA0(arg0, box.x - 0x40, box.y, 0x40, 0x40, 0xFF);
    func_0882FE34(arg0, box.x - 0x3A, box.y + 7, 0x6C, 0xB4);
}
