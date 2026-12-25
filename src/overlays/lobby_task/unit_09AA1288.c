/* unit_09AA1288: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA1288_lobby_task.
 */
#include "unk_box.h"
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 v[3];
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots unk6;
} Rec;

typedef struct {
    u32 unk0;
    char pad4[4];
    s16 unk8;
    u16 unkA;
    u16 unkC;
    char padE[2];
} Entry;

typedef struct {
    char *unk0;
    char *unk4;
    char *unk8;
    void *unkC;
    Entry *unk10;
    char pad14[8];
    s32 unk1C;
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    s8 unk28;
    s8 unk29;
    s8 unk2A;
    s8 unk2B;
    s8 unk2C;
    char pad2D[3];
    s8 unk30;
    char pad31[1];
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 unk40;
    s32 unk44;
    char pad48[4];
    s32 unk4C;
    s8 unk50;
    char pad51[1];
    Rec unk52;
    Rec unk5E;
    char pad6A[0x9E1A - 0x6A];
    u8 unk9E1A;
} Menu;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23690 *D_09B23690_lobby_task;
extern u16 D_09B04E64_lobby_task;
extern u16 D_09B04E66_lobby_task;

extern void *memset(void *, int, unsigned int);
extern void func_0884FBA4(Unk089CC438 *, s32);
extern s32 func_088507F4(Unk089CC438 *, u16);
extern s32 func_0885DD9C(Unk08A62C54 *, Rec *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7D3C0_lobby_task(Unk09B23690 *);
extern void func_09A85AE8_lobby_task(Menu *, s32);
extern void func_09AA1940_lobby_task(Menu *, Rec *);
extern s32 func_09AEA948_lobby_task(Unk09B22D70_A888 *, u16, s32);

/* Buys (+0x24 == 0) or sells (+0x24 == 1) the selected entry (hypothesis). */
u8 func_09AA1288_lobby_task(Unk09B23698 *arg0) {
    Menu *obj = (Menu *)arg0;
    Rec rec;
    u8 ret;

    memset(&rec, 0, sizeof(rec));
    obj->unk22 = 0;
    func_09A85AE8_lobby_task(obj, 1);
    obj->unk9E1A = 0;
    func_09A7D3C0_lobby_task(D_09B23690_lobby_task);
    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
    switch (obj->unk24) {
    case 0:
        rec.unk1 = obj->unk10[obj->unk40].unkA;
        rec.unk2 = obj->unk10[obj->unk40].unkC;
        if ((u8)func_0885DD9C(D_08A62C54, &rec) == 1) {
            obj->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E64_lobby_task);
            if (rec.unk1 == 5 || rec.unk1 == 6) {
                if (rec.unk1 != D_089CC438->unk4A0.unk20[0].unk1) {
                    obj->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E66_lobby_task);
                }
            }
            ret = 1;
        } else {
            ret = 0;
        }
        func_09AA1940_lobby_task(obj, &rec);
        func_0884FBA4(D_089CC438, -obj->unk10[obj->unk40].unk0);
        return ret;
    case 1:
        func_0884FBA4(D_089CC438, obj->unk10[obj->unk40].unk0);
        func_09AEA948_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), obj->unk40, 0);
        func_088507F4(D_089CC438, (u16)obj->unk40);
        break;
    }
    return 1;
}
