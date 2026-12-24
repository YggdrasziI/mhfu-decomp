/* unit_09A7D900: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D900_lobby_task.
 */
#include "unk_models.h"
#include "unk_player.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual s32 vfunc_20(s32);
    virtual void vfunc_24(s32, s32, s32);
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();

    s32 flags;              /* 0x004 */
    char pad8[0x1DE];
    u16 h1E6;               /* 0x1E6 */
    char pad1E8[0x48];
    u8 b230;                /* 0x230 */
    char pad231[0x1C3];
    s32 w3F4;               /* 0x3F4 */
    char pad3F8[0xE8];
    u8 b4E0;                /* 0x4E0 */
    char pad4E1[0x4F];
    u8 b530;                /* 0x530 */
    char pad531[3];
    u16 h534;               /* 0x534 */
    char pad536[4];
    s16 h53A;               /* 0x53A */
    char pad53C[0xD6];
    u8 b612;                /* 0x612 */
};

typedef struct Queue {
    char pad0[0x420];
    s32 step;      /* 0x420 */
} Queue;

typedef struct Player {
    char pad0[0x13];
    u8 b13;        /* 0x13 */
    char pad14[0xC];
    u8 look[4];    /* 0x20 */
} Player;

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C5C *D_08A62C5C;
extern u16 D_089B6524[][6];
extern u16 D_089B650C[][6];
extern u8 D_09B04118_lobby_task[];

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_08851A68(Unk089CC438 *, s32);
extern s32 func_08851CC8(Unk089CC438 *, s32);
extern u16 func_08851F20(Unk089CC438 *, s32);
extern u16 func_08851F94(Unk089CC438 *, u8 *);
extern u8 func_0885205C(Unk089CC438 *);
extern void func_08852A60(Unk089CC438 *);
extern s32 func_08866F6C(Unk08A62C5C *, u8, s32);
extern void func_08867058(Unk08A62C5C *, s32, s32, s32);
extern s32 func_08867EC8(Unk08A62C5C *, Obj *, s32);
extern s32 func_08868234(Unk08A62C5C *, Obj *, u8);
extern void func_08868498(Unk08A62C5C *, Obj *);
extern void func_08868680(Unk08A62C5C *, Obj *);
extern void func_088CEAB8(Obj *);
extern void func_088CF210(Obj *, u8);
extern void func_088D2C14(Obj *);
extern void func_088D3A84(Obj *);
extern void func_088D5B54(Obj *);
extern u16 func_088D6388(u8, u8, u16, u8, u8);
extern void func_088D66F4(Obj *);
extern void func_088D897C(Obj *);
extern void func_088DA2C4(Obj *);
extern void func_088DAD58(Obj *, u16);
extern s32 func_088DB4C8(Unk09A4F0C4 *, s32, s32, u8, u16, s32, u8, s32);
extern void func_088DB534(Unk09A4F0C4 *, u8);
extern void func_088DB5C0(Unk09A4F0C4 *, s32, u8);
extern void func_088DB5CC(Unk09A4F0C4 *, s32);
extern void func_09A7D420_lobby_task(Queue *);

static inline u16 loaded_file(Unk08A62C5C *g, s32 idx) {
    if ((g->unk803D8)[idx] == 3) {
        return g->unk80408[idx];
    }
    return 0xFFFF;
}

static inline u16 equip_file(u8 kind, u8 slot, u16 id, u8 alt, u8 sex, u8 mode) {
    if (mode == 1 || (mode == 0 && D_089B6524[kind][slot] == 0xFFFF)) {
        return D_089B650C[kind][slot] + func_088D6388(kind, slot, id, alt, sex);
    }
    return D_089B6524[kind][slot] + func_088D6388(kind, slot, id, alt, sex);
}

static inline s32 loaded_s32(Unk08A62C5C *g, s32 idx) {
    if ((g->unk803D8)[idx] == 3) {
        return g->unk80408[idx];
    }
    return 0xFFFF;
}

static inline u16 look_file(u8 *look) {
    return func_08851F94(D_089CC438, look) + 0xD50;
}

#define EQUIP() equip_file(obj->b4E0, slot, func_08851A68(D_089CC438, slot), func_0885205C(D_089CC438), obj->b530, func_08851CC8(D_089CC438, slot))

void func_09A7D900_lobby_task(Queue *arg0) {
    Player *pl;
    s32 slot;
    u16 file;
    Obj *obj;
    s32 look;
    u16 cur;

    pl = (Player *)&D_089CC438->unk4A0;
    obj = (Obj *)func_088DCEBC(D_09A4F0C4, 0);
    switch (arg0->step) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 8:
    case 10:
        slot = arg0->step / 2;
        cur = loaded_file(D_08A62C5C, (u8)slot);
        file = EQUIP();
        if (file != cur) {
            cur = loaded_file(D_08A62C5C, (u16)((u8)slot + 8));
            file = EQUIP();
            if (file != cur) {
                func_088DB5C0(D_09A4F0C4, 1, slot);
            }
            arg0->step++;
        } else {
            cur = loaded_file(D_08A62C5C, (u16)((u8)slot + 8));
            file = EQUIP();
            if (file != cur) {
                func_088DB5C0(D_09A4F0C4, 1, slot);
            }
            arg0->step += 2;
        }
        break;
    case 1:
    case 3:
    case 5:
    case 7:
    case 9:
    case 11:
        slot = (arg0->step - 1) / 2;
        if ((u8)func_088DB4C8(D_09A4F0C4, 1, pl->b13, slot, func_08851A68(D_089CC438, slot), func_0885205C(D_089CC438), obj->b530, func_08851CC8(D_089CC438, slot)) == 1) {
            arg0->step++;
        }
        break;
    case 12:
        look = loaded_s32(D_08A62C5C, 6);
        file = look_file(pl->look);
        if (file != (u16)look) {
            look = loaded_s32(D_08A62C5C, 14);
            file = look_file(pl->look);
            if (file != (u16)look) {
                func_088DB5CC(D_09A4F0C4, 1);
            }
            arg0->step++;
        } else {
            look = loaded_s32(D_08A62C5C, 14);
            file = look_file(pl->look);
            if (file != (u16)look) {
                func_088DB5CC(D_09A4F0C4, 1);
            }
            arg0->step += 2;
        }
        break;
    case 13:
        if ((u8)func_08866F6C(D_08A62C5C, 1, func_08851F94(D_089CC438, pl->look)) == 1) {
            arg0->step++;
        }
        break;
    case 14:
    case 15:
    case 16:
        arg0->step++;
        break;
    case 17:
        obj->flags |= 4;
        arg0->step++;
        break;
    case 18:
        func_08868498(D_08A62C5C, obj);
        func_08868680(D_08A62C5C, obj);
        func_08867058(D_08A62C5C, 0, 1, 1);
        func_08867EC8(D_08A62C5C, obj, 0);
        func_08868234(D_08A62C5C, obj, 0);
        func_088DB534(D_09A4F0C4, 1);
        func_088D66F4(obj);
        func_088D897C(obj);
        obj->h53A = func_08851A68(D_089CC438, 2);
        obj->vfunc_48();
        func_088CEAB8(obj);
        func_088D2C14(obj);
        obj->h534 = func_08851F20(D_089CC438, obj->h1E6);
        func_088DAD58(obj, obj->h534);
        func_088D5B54(obj);
        func_088CF210(obj, obj->b612);
        obj->vfunc_24(1, obj->vfunc_20(1), -1);
        obj->w3F4 = 0;
        func_088D3A84(obj);
        arg0->step++;
        break;
    case 19:
        obj->flags &= ~4;
        arg0->step++;
        break;
    case 20:
    case 21:
    case 22:
        arg0->step++;
        break;
    case 23:
        func_08852A60(D_089CC438);
        func_088DA2C4(obj);
        func_09A7D420_lobby_task(arg0);
        break;
    }
    obj->b230 = D_09B04118_lobby_task[arg0->step];
}

}
