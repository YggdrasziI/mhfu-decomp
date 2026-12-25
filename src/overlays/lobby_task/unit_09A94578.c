/* unit_09A94578: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94578_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* State machine of the destination and price dialogue. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09A4F0C4 *D_09A4F0C4;

extern char *func_09A9F420_lobby_task(Unk09B22D70 *, u16);
extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7B9A8_lobby_task(Unk09B22D70 *);
extern void func_09A7B9C8_lobby_task(Unk09B22D70 *);
extern u8 func_08855278(Unk089CC438 *, s32);
extern void func_088551F0(Unk089CC438 *, s32);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern u8 func_09A94A08_lobby_task(Unk09B22D70_12C5C *);
extern s32 func_09A94A60_lobby_task(Unk09B22D70_12C5C *);
extern s32 func_09A94B68_lobby_task(Unk09B22D70_12C5C *);
extern void func_09A94C88_lobby_task(Unk09B22D70_12C5C *);
extern u8 func_09A94DD8_lobby_task(Unk09B22D70_12C5C *);
extern void func_09A94E20_lobby_task(Unk09B22D70_12C5C *);
extern void func_09A94E70_lobby_task(Unk09B22D70_12C5C *);
extern void func_09A95508_lobby_task(Unk09B22D70_12C5C *);
extern void func_09A955D0_lobby_task(Unk09B22D70_12C5C *);
extern void func_09A949A8_lobby_task(Unk09B22D70_12C5C *);

void func_09A94578_lobby_task(Unk09B22D70_12C5C *arg0) {
    char *obj = (char *)arg0;
    Unk09B22D70 *m = D_09B22D70_lobby_task;
    char *w = *(char **)((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28) + 0x2F4);

    switch (*(s8 *)obj) {
    case 0:
        func_09A95C08_lobby_task((Unk09B22D70 *)m, (UnkObj_A *)w);
        if (func_09A94A08_lobby_task((Unk09B22D70_12C5C *)obj) == 1) {
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 0xA, 0);
            *(s8 *)obj = 7;
            if (!func_08855278(D_089CC438, 0x2A) && D_089CC438->unk4A0.unk6A909 >= 100) {
                func_088551F0(D_089CC438, 0x2A);
                func_08830728(D_089CBBEC, 7, 0x2A, 0);
            }
        } else if (func_09A94DD8_lobby_task((Unk09B22D70_12C5C *)obj) == 1) {
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 0xC, 0);
            *(s8 *)obj = 6;
        } else if (func_0884FB38(D_089CC438, 0x3E) == 0) {
            func_0884FAC4(D_089CC438, 0x3E);
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 0xF, 0);
            *(s8 *)obj = 5;
        } else {
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 2, 0);
            *(s8 *)obj = 1;
        }
        break;
    case 1:
        switch (func_09A9F0C0_lobby_task((Unk09B22D70 *)m, 0)) {
        case 0:
            func_09A95508_lobby_task((Unk09B22D70_12C5C *)obj);
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 5, 0);
            *(s8 *)obj = 2;
            break;
        case 3:
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 8, 0);
            *(s8 *)obj = 5;
            break;
        }
        break;
    case 2:
        *(char **)&m->unk2C.unk4 = func_09A9F420_lobby_task(D_09B22D70_lobby_task, m->unk2C.unk10);
        func_0883095C(D_089CBBEC, ((char *)m->unk2C.unk4), -1, 0, 0);
        switch (func_09A94A60_lobby_task((Unk09B22D70_12C5C *)obj)) {
        case 0:
            func_09A955D0_lobby_task((Unk09B22D70_12C5C *)obj);
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 6, 0);
            *(s8 *)obj = 3;
            break;
        case 3:
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 8, 0);
            *(s8 *)obj = 5;
            break;
        }
        break;
    case 3:
        *(char **)&m->unk2C.unk4 = func_09A9F420_lobby_task(D_09B22D70_lobby_task, m->unk2C.unk10);
        func_0883095C(D_089CBBEC, ((char *)m->unk2C.unk4), -1, 0, 0);
        switch (func_09A94B68_lobby_task((Unk09B22D70_12C5C *)obj)) {
        case 0:
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 9, 0);
            m->unk2C.unk8 = -1;
            *(s8 *)obj = 4;
            break;
        case 3:
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 5, 0);
            *(s8 *)obj = 2;
            break;
        }
        break;
    case 4:
        switch (func_09A9F0C0_lobby_task((Unk09B22D70 *)m, 0)) {
        case 0:
            func_09A94C88_lobby_task((Unk09B22D70_12C5C *)obj);
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 7, 0);
            *(s8 *)obj = 8;
            break;
        case 3:
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 6, 0);
            *(s8 *)obj = 3;
            break;
        }
        break;
    case 5:
        if (func_09A9F0C0_lobby_task((Unk09B22D70 *)m, 0) == 0) {
            func_09A949A8_lobby_task((Unk09B22D70_12C5C *)obj);
        }
        break;
    case 6:
        if (func_09A9F0C0_lobby_task((Unk09B22D70 *)m, 0) == 0) {
            func_09A94E20_lobby_task((Unk09B22D70_12C5C *)obj);
            func_09A949A8_lobby_task((Unk09B22D70_12C5C *)obj);
        }
        break;
    case 7:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            func_09A7B9A8_lobby_task(D_09B22D70_lobby_task);
        }
        break;
    case 8:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            func_09A7B9C8_lobby_task(D_09B22D70_lobby_task);
        }
        break;
    }
    func_09A94E70_lobby_task((Unk09B22D70_12C5C *)obj);
}
