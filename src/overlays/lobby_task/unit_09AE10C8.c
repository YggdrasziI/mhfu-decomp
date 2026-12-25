/* unit_09AE10C8: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE10C8_lobby_task.
 *
 * One step of the equipment set list: confirm, move the cursor, leave.
 */
#include "unk_box.h"
#include "unk_shop.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Set {
    u16 item[6];
    Unk089CC438_6AC3E color[5];
} Set;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B23690 *D_09B23690_lobby_task;
extern Unk09B23698 *D_09B23698_lobby_task;

extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_09A7C9A8_lobby_task(Unk09B23690 *);
extern void func_09AA1438_lobby_task(Unk09B23698 *);
extern void func_09AA15E8_lobby_task(Unk09B23698 *);
extern void func_09AE6F28_lobby_task(Unk09B22D70_A888 *, u16, u8);
extern s32 func_09AE7020_lobby_task(Unk09B22D70_A888 *, u16);
extern void func_09AE8F50_lobby_task(Unk09B22D70_A888 *, s32);
extern void func_09AEC1B8_lobby_task(Unk09B22D70_A888 *, Set *);
extern u8 func_09AEC338_lobby_task(Unk09B22D70_A888 *, u8 *, s32);

u16 func_09AE10C8_lobby_task(Unk09B22D70_A888 *arg0, u16 arg1) {
    u8 old;

    switch (arg0->unk3A) {
    case 0:
        if (arg1 & 0x4000) {
            if (*(u16 *)((char *)(arg0->unk7F * 0x20) + (s32)D_089CC438 + 0x47D4) != 0xFFFF) {
                arg0->unk3A++;
                arg0->unk47 = 0;
                arg0->unk54 = 0;
                D_089CBBEC->unk5FC = 0x2B;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            }
        } else if (arg1 & 0xA0) {
            old = arg0->unk7F;
            if (func_09AEC338_lobby_task(arg0, &arg0->unk7F, (arg1 & 0x20) ? 1 : -1) && old != arg0->unk7F) {
                func_09AE8F50_lobby_task(arg0, arg0->unk7F);
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
        } else {
            return func_09AE7020_lobby_task(arg0, arg1);
        }
        break;
    case 1:
        func_09AE6F28_lobby_task(arg0, arg1, 0);
        if (arg1 & 0x4000) {
            if (arg0->unk47 == 0) {
                arg0->unk3A++;
                func_08883988(D_08A62D8C, 1, 0x89, 0, 0, 0, 0, 0, 0);
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                func_09AEC1B8_lobby_task(arg0, (Set *)&D_089CC438->unk4A0.unk4334[arg0->unk7F]);
                func_09AA1438_lobby_task(D_09B23698_lobby_task);
                D_089CBBEC->unk5FC = 0x12;
            } else {
                arg0->unk3A = 0;
                D_089CBBEC->unk5FC = 0x2A;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
        } else if (arg1 & 0x2000) {
            if (arg0->unk47 == 0) {
                arg0->unk47 = 1;
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            } else {
                arg0->unk3A = 0;
                D_089CBBEC->unk5FC = 0x2A;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    case 2:
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0) {
            func_09AA15E8_lobby_task(D_09B23698_lobby_task);
            arg0->unk3A = 0;
            D_089CBBEC->unk5FC = 0x2A;
        }
        break;
    }
    return 0;
}
