/* unit_08838894: 0x08838894-0x08838AB4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 */

#pragma optimize_for_size on

#include "unk_objects.h"
#include "unk_box.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_equip.h"

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08821890(Unk089CBBEC *, void *);
extern void func_09AE9780(Unk09B22D70_A888 *, Unk088CE05C *);
extern u8 func_08826EF4(Unk089CBBEC *, UnkObj_A *, Unk089CC438_4C0 *);
extern void func_08821ADC(Unk089CBBEC *, Unk088CE05C *, Unk089CC438_4C0 *);
extern void func_08821A10(Unk089CBBEC *, Unk088CE05C *, Unk089CC438_4C0 *);
extern s8 func_088D8DF4(Unk088CE05C *, s32);
extern u8 func_09AE99E8(Unk09B22D70_A888 *, u8);
extern s8 func_09AE9818(Unk09B22D70_A888 *, u8, char *, char *);
extern void func_0881B5F8(Unk089CBBEC *, Unk088CE05C *, s32, s16, u8 *);
extern void func_08821924(Unk089CBBEC *, Unk088CE05C *);

void func_08838894(Unk089CBBEC *arg0, Unk088CE05C *arg1, Unk089CC438_4C0 *arg2, s32 arg3, s16 arg4) {
    u8 buf[6];
    s32 i;
    u8 *e;
    s8 a;
    s8 b;
    u8 r;
    u8 *p;

    func_08890E38(D_08A631A8, 0);
    buf[5] = 0;
    buf[4] = 0;
    buf[3] = 0;
    buf[2] = 0;
    buf[1] = 0;
    buf[0] = 0;
    if (arg2 != 0) {
        func_08821890((Unk089CBBEC *)arg0, arg1);
        func_09AE9780((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), arg1);
        if (arg2->unk1 != 5 && arg2->unk1 != 6) {
            if (func_08826EF4(arg0, (UnkObj_A *)arg1, arg2) == 0) {
                return;
            }
            func_08821ADC(arg0, arg1, arg2);
        } else {
            func_08821A10(arg0, arg1, arg2);
        }
        i = 0;
        p = buf;
        do {
            e = &arg1->unk634[i];
            if (*e == 0) {
                break;
            }
            a = func_088D8DF4(arg1, *e);
            r = func_09AE99E8(&D_09B22D70_lobby_task->unkA888, *e);
            if (r == 0) {
                if (a > 0) {
                    *p = 0xE;
                } else if (a < 0) {
                    *p = 2;
                }
            } else if (r != arg1->unk676[(u8)i]) {
                b = func_09AE9818((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), *e, (char *)arg0->unk11CA, (char *)&arg0->unk11BE);
                if (b < a) {
                    *p = 4;
                } else if (b > a) {
                    *p = 0xF;
                }
            }
            i++;
            p++;
        } while (i < 6);
    }
    func_0881B5F8(arg0, arg1, arg3, arg4, buf);
    func_08821924(arg0, arg1);
}
