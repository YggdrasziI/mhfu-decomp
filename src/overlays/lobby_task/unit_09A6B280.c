/* unit_09A6B280: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B280_lobby_task.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u16 D_089AC588[];
extern char *D_089CBBEC;
extern char *D_089CC438;
extern char *D_08A631A8;
extern char D_09B03128_lobby_task[];
extern char D_09B03130_lobby_task[];
extern u16 D_09B05540_lobby_task;
extern s32 D_09B22D70_lobby_task;

extern void func_08890DE8(char *, s8, u8);
extern char *func_09A7B790_lobby_task(s32, u16);
extern int func_0880ED70(char *, char *);
extern char *func_0880F32C(char *, s32);
extern int func_0880E8F0(char *, char *, ...);
extern int func_0880EB4C(char *, char *);
extern void func_088920A8(char *, s16, s16, char *, ...);
extern char *func_0885151C(char *, u16);
extern void func_0883DF88(char *, s32, s32, s32, char *, s32);
extern void func_08832E34(char *, s32, s32, s32, s32, s32);
extern void func_09A6BCE0_lobby_task(char *, u8, u8);
extern void func_09A6BBC8_lobby_task(char *, s32, u8);
extern void func_08823CBC(char *, u8, s32);

void func_09A6B280_lobby_task(char *self) {
    char buf[0x100];
    char *s;
    s32 color;
    s32 flag;
    s32 on;
    s32 msg;
    char *p;

    func_08890DE8(D_08A631A8, 0xE, 0xE);
    color = 0x80808080;
    flag = 1;
    on = 0;
    switch (*(s8 *)(self + 2)) {
    case 0:
        color = 0x8000C040;
        msg = 9;
        break;
    case 1:
        flag = 0;
        msg = 10;
        break;
    case 2:
        msg = 11;
        break;
    case 3:
        on = 1;
        msg = -1;
        s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05540_lobby_task);
        func_0880ED70(buf, s);
        p = func_0880F32C(buf, '$');
        if (p != 0) {
            func_0880E8F0(p, D_09B03128_lobby_task, *(u16 *)(self + 0x1A));
            func_0880EB4C(buf, func_0880F32C(s, '$') + 1);
        }
        func_088920A8(D_08A631A8, 0xE0, 0xD5, buf);
        func_088920A8(D_08A631A8, 0x140, 0xF5, D_09B03130_lobby_task, func_0885151C(D_089CC438, D_089AC588[*(s8 *)(self + 0xA)]));
        break;
    }
    func_0883DF88(D_089CBBEC, *(u8 *)(self + 0x12), color, 0, self + 0x28, *(s32 *)(self + 0x24));
    if (*(s8 *)(self + 2) > 0) {
        func_08832E34(D_089CBBEC, 0xC6, 0x28, *(u16 *)(self + 0x16), *(u16 *)(self + 0x18), flag);
    }
    if (*(s8 *)(self + 2) > 1) {
        func_09A6BCE0_lobby_task(self, *(u8 *)(self + 9), on);
    }
    func_09A6BBC8_lobby_task(self, msg, 0);
    func_08823CBC(D_089CBBEC, 0, 0);
}
