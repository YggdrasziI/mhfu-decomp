/* unit_09AE10C8: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE10C8_lobby_task.
 *
 * One step of the equipment set list: confirm, move the cursor, leave.
 */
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

typedef struct Color {
    u8 lo : 4;
    u8 hi : 4;
    u8 r;
    u8 g;
    u8 b;
} Color;

typedef struct Menu {
    char pad0[0x30];
    s32 flags;
    u8 unk34;
    char pad35[2];
    u8 unk37;
    char pad38;
    u8 unk39;
    u8 unk3A;
    char pad3B[5];
    u16 unk40[2];
    u16 unk44;
    char pad46;
    u8 unk47;
    s32 unk48;
    char pad4C[8];
    u8 unk54;
    char pad55[2];
    u8 unk57;
    s16 unk58;
    char pad5A[2];
    s8 unk5C;
    u8 unk5D;
    u8 unk5E;
    u8 unk5F;
    u8 unk60;
    char pad61[4];
    u8 unk65;
    u8 unk66;
    u8 unk67;
    u8 unk68;
    u8 unk69;
    u8 unk6A;
    Color unk6B[5];
    u8 unk7F;
} Menu;

typedef struct Set {
    u16 item[6];
    Color color[5];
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
extern void func_09AE6F28_lobby_task(Menu *, u16, u8);
extern s32 func_09AE7020_lobby_task(Menu *, u16);
extern void func_09AE8F50_lobby_task(Menu *, s32);
extern void func_09AEC1B8_lobby_task(Menu *, Set *);
extern u8 func_09AEC338_lobby_task(Menu *, u8 *, s32);

u16 func_09AE10C8_lobby_task(Menu *arg0, u16 arg1) {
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
