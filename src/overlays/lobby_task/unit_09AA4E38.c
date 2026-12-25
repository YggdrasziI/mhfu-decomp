/* unit_09AA4E38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA4E38_lobby_task.
 */
#include "unk_objects.h"
#include "unk_box.h"
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EB8_lobby_task;
extern u16 D_09B04EC8_lobby_task;
extern u16 D_09B04ECA_lobby_task;
extern u16 D_09B04ECC_lobby_task;
extern u16 D_09B04ECE_lobby_task;
extern u16 D_09B04ED0_lobby_task;
extern u16 D_09B04ED2_lobby_task;
extern u16 D_09B04ED4_lobby_task;
extern u16 D_09B04ED6_lobby_task;
extern u16 D_09B04ED8_lobby_task;
extern u16 D_09B04EDA_lobby_task;
extern u16 D_09B04EDC_lobby_task;
extern u16 D_09B04EEA_lobby_task;
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern u8 func_088303E8(Unk089CBBEC *, Unk089CC438_4C0 *, s32, Unk089CC438_4C0 *);
extern u8 func_08826EF4(Unk089CBBEC *, UnkObj_A *, Unk089CC438_4C0 *);
extern u8 func_09AA6678_lobby_task(Unk09B23698 *, u8, u16);
extern void func_09AA5550_lobby_task(Unk09B23698 *);
extern u8 func_09AE8CF0_lobby_task(Unk09B22D70_A888 *, UnkObj_A *, Unk089CC438_4C0 *, s32);

void func_09AA4E38_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];
    u8 kind = e->unkA;
    u16 id = e->unkC;

    func_09AA5550_lobby_task(o);
    if (o->unk24 == 0) {
        switch (o->unk22) {
        case 0:
            o->unk4C &= ~0x10;
            o->unk36 = 0;
            o->unk38 = 0;
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB8_lobby_task);
            break;
        case 1:
            o->unk4C &= ~0x10;
            o->unk36 = 0;
            o->unk38 = func_088303E8(D_089CBBEC, &o->unk52, 0x10, &o->unk5E);
            if ((u8)func_09AA6678_lobby_task(o, kind, id) == 0) {
                o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB8_lobby_task);
            } else {
                switch (e->unkE) {
                case 0:
                    o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC8_lobby_task);
                    break;
                case 1:
                    o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04ECA_lobby_task);
                    break;
                case 2:
                    o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04ECC_lobby_task);
                    break;
                case 3:
                    o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04ECE_lobby_task);
                    break;
                case 4:
                    o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04ED0_lobby_task);
                    break;
                case 5:
                    o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04ED2_lobby_task);
                    break;
                case 6:
                    o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04ED4_lobby_task);
                    break;
                case 7:
                    o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04ED6_lobby_task);
                    break;
                case 8:
                    o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04ED8_lobby_task);
                    break;
                case 9:
                    o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EDA_lobby_task);
                    break;
                case 10:
                    o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EDC_lobby_task);
                    break;
                }
            }
            break;
        case 2:
            o->unk4C |= 0x10;
            o->unk36 = 0;
            o->unk38 = func_09AE8CF0_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), (UnkObj_A *)o->unk0, &o->unk5E, 9);
            o->unk8 = 0;
            break;
        }
    } else {
        switch (o->unk22) {
        case 0:
            o->unk4C &= ~0x10;
            o->unk36 = 0;
            o->unk38 = 0;
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EEA_lobby_task);
            break;
        case 1:
            o->unk4C &= ~0x10;
            o->unk36 = 0;
            o->unk38 = func_088303E8(D_089CBBEC, &o->unk52, 0x10, &o->unk5E);
            o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EEA_lobby_task);
            break;
        case 2:
            o->unk4C |= 0x10;
            o->unk36 = 0;
            o->unk38 = func_09AE8CF0_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), (UnkObj_A *)o->unk0, &o->unk5E, 9);
            if (!func_08826EF4(D_089CBBEC, (UnkObj_A *)o->unk0, &o->unk5E)) {
                o->unk38 = 0;
            }
            o->unk8 = 0;
            break;
        }
    }
}
