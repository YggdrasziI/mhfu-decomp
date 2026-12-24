/* unit_09A5F768: 0x09A5F768-0x09A60198, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A5F768_game_task.
 *
 * func_088901E0 is declared with one argument although its definition takes
 * two: the original sets no $a1 before this call (it holds a leftover of an
 * earlier call or of the switch), and every two-argument form adds code.
 */
#include "unk_parts.h"
#include "unk_files.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09A5F768_game_task: state machine on o->state (+0x34), 18 states
 * (jump table jtbl_09C0BF80_game_task, 18 words at 0x09C0BF80). State 17
 * stores the pointer to member {0, -1, func_09A60198_game_task} (constant at
 * 0x09BB7320, 12 bytes: D_09BB7320_game_task + D_09BB7328_game_task) into
 * o+4 and resets the state. C and VObj are placeholder classes.
 */
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct C { void func_09A60198_game_task(); };
typedef void (C::*PMF)();

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54(s32, s32, void *, s32);
};

struct Task {
    s32 unk0;
    PMF pm;
    char pad10[0xC];
    u16 unk1C;
    char pad1E[2];
    f32 unk20;
    f32 unk24;
    f32 unk28;
    u16 unk2C;
    char pad2E[6];
    s32 state;
    char pad38[0xC];
    s32 unk44;
    s32 unk48;
    char pad4C[0x10];
    u8 unk5C;
    char pad5D[3];
    s32 unk60;
    s32 unk64;
};

struct Rec10 {
    f32 x;
    f32 y;
    f32 z;
    u16 w;
    char pad[2];
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern char *D_089CC434;
extern char *D_089CC01C;
extern Unk089CBBEC *D_089CBBEC;
extern u16 D_089ACBFA;
extern u16 D_089ACBF8;
extern Unk09A1DAEC *D_09A1DAEC;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F06C *D_09A4F06C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern Unk09A0B544 *D_09A0B544;
extern char *D_09CE470C[];
extern Rec10 D_09CE10A0[];

extern void memset(void *, s32, s32);
extern void func_088832B4(Unk08A62D8C *, s32, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088B96D8(char *, s32, char *);
extern void func_088A73A8(s32);
extern u8 func_08870AEC(Unk08A62C7C *, u16, char *);
extern void func_08869904(Unk08A62C7C *);
extern void func_088DDBD8(Unk09A4F0D0 *, s32, u16, s32);
extern s32 func_08856DA0(Unk089CC438 *, u8);
extern u16 func_0886B8DC(Unk08A62C7C *);
extern void func_09CA6B20(void);
extern s32 func_088DDF10(Unk09A4F0D0 *, s32);
extern void func_09C34018(Unk09D19760 *, char *, s32);
extern s32 func_09A62878_game_task(Task *);
extern void func_08816BE4(Unk089CBBEC *);
extern void func_088CC828(Unk09A4F06C *);
extern s32 func_09A636A8_game_task(Task *);
extern void func_08882A74(Unk08A62D8C *, s32, s32);
extern s32 func_09A63880_game_task(Task *);
extern void func_08885E00(Unk08A62D90 *);
extern void func_088CDBF4(Unk09A4F06C *, s32);
extern void func_09A65018_game_task(Unk08A62D90 *, u16);
extern void func_09A63988_game_task(Task *);
extern s32 func_0888607C(Unk08A62D90 *, u16);
extern u16 func_08886048(Unk08A62D90 *);
extern s32 func_08882C9C(Unk08A62D8C *, u16);
extern void func_088813E0(Unk08A62D8C *);
extern u16 func_08886050(Unk08A62D90 *, u16);
extern s32 func_08881458(Unk08A62D8C *, s32, s32, s32, s32, s32);
extern u8 func_08881970(Unk08A62D8C *);
extern void func_08890144(Unk08A631A0 *, s32, s32);
extern s32 func_088901E0(Unk08A631A0 *, ...);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
extern void func_088C6A3C(Unk09A4F060 *);
extern s32 func_09A62C10_game_task(Task *);
extern void func_08871BC4(Unk08A62C7C *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088DB068(Unk09A4F0C4 *);
extern void func_088DB338(Unk09A4F0C4 *);
extern void func_09A62E70_game_task(Task *, s32);
extern u16 func_09A648F0_game_task(Unk08A62D90 *);
extern void func_088A73B0(void);
extern void func_088B97A0(char *);
extern void func_0884D754(char *, s16, s8, s32);
extern void func_088DB15C(Unk09A4F0C4 *);
extern void func_08851078(char *);

static inline bool busy(char *p) {
    return func_088DDF10((Unk09A4F0D0 *)p, 0xD) != 0 || func_088DDF10((Unk09A4F0D0 *)p, 0xE) != 0 || func_088DDF10((Unk09A4F0D0 *)p, 0xF) != 0;
}

void func_09A5F768_game_task(Task *o) {
    char *p;
    Unk09A1DAEC *share;
    Unk09A4F06C *scene;
    s32 n;
    s32 i;
    VObj *e;

    switch (o->state) {
    case 0:
        memset(&D_08A62C7C->unk684, 0, 0x88);
        func_088832B4(D_08A62D8C, 1, 0);
        if (D_089CC438->unk480 == 0) {
            func_088B96D8(D_089CC434, 2, func_0885151C(D_089CC438, D_089ACBFA));
            o->unk60 = 0;
        } else {
            func_088B96D8(D_089CC434, 2, (char *)D_089CC438 + 0x428);
            o->unk60 = 0;
        }
        o->unk64 = 0;
        o->state++;
        break;
    case 1:
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
            share = D_09A1DAEC;
            if (share->unk7 != 1) {
                return;
            }
            func_088A73A8(0x3C);
            share->unk175 = 1;
            o->state++;
        } else {
            o->state++;
        }
        break;
    case 2:
        n = D_089CC438->unk6AF12;
        if ((u8)func_08870AEC(D_08A62C7C, n, 0) == 1) {
            func_08869904(D_08A62C7C);
            i = D_089CC438->unk6AF10;
            p = (char *)D_09A4F060;
            ((Unk09A4F060 *)p)->unk284 = i;
            ((Unk09A4F060 *)p)->unk288 = *(u16 *)D_09CE470C[i * 2];
            D_09A4F060->unk288 = D_089CC438->unk6AF0E;
            o->state++;
        }
        break;
    case 3:
        p = (char *)D_09A4F0D0;
        func_088DDBD8((Unk09A4F0D0 *)p, 0xD, 0x17CE, 0);
        func_088DDBD8((Unk09A4F0D0 *)p, 0xE, 0x17CC, 0);
        func_088DDBD8((Unk09A4F0D0 *)p, 0xF, 0x17CD, 0);
        if (D_089CC438->unk480 == 0) {
            if (func_08856DA0(D_089CC438, 0x1E) != 0 || func_0886B8DC(D_08A62C7C) % 100 < 0x1E) {
                func_09CA6B20();
            }
        }
        o->state++;
        break;
    case 4:
        p = (char *)D_09A4F0D0;
        if (busy(p)) {
            break;
        }
        func_09C34018(D_09D19760, (D_09A4F0D0->unk0[13].unk0 & 2) ? (char *)D_09A4F0D0->unk0[13].unk4 : 0, 0);
        func_09C34018(D_09D19760, (D_09A4F0D0->unk0[14].unk0 & 2) ? (char *)D_09A4F0D0->unk0[14].unk4 : 0, 1);
        func_09C34018(D_09D19760, (D_09A4F0D0->unk0[15].unk0 & 2) ? (char *)D_09A4F0D0->unk0[15].unk4 : 0, 2);
        o->unk44 = 0;
        o->state++;
        break;
    case 5:
        if (func_09A62878_game_task(o) != 0) {
            func_08816BE4(D_089CBBEC);
            o->state++;
        }
        break;
    case 6:
        p = (char *)D_089CC438;
        if (*(u8 *)(p + 0x480) == 0) {
            func_088B96D8(D_089CC434, 2, p + 0x428);
        }
        func_088CC828(D_09A4F06C);
        o->state++;
        break;
    case 7:
        if (func_09A636A8_game_task(o) != 0) {
            func_08882A74(D_08A62D8C, 1, 1);
            o->state++;
        }
        break;
    case 8:
        if (func_09A63880_game_task(o) != 0) {
            o->state++;
        }
        break;
    case 9:
        if (D_089CC438->unk480 == 0) {
            func_088B96D8(D_089CC434, 2, func_0885151C(D_089CC438, D_089ACBF8));
        }
        func_08885E00(D_08A62D90);
        n = D_089CC438->unk6AF0E;
        func_088CDBF4(D_09A4F06C, n);
        func_09A65018_game_task(D_08A62D90, D_089CC438->unk6AF0E);
        func_09A63988_game_task(o);
        if ((u8)func_0888607C(D_08A62D90, 0xFFFF) == 0) {
            if (func_08882C9C(D_08A62D8C, func_08886048(D_08A62D90)) == -1) {
                func_088813E0(D_08A62D8C);
                if (D_089CC438->unk480 == 0) {
                    s32 a, b, c;
                    a = func_08886048(D_08A62D90);
                    b = func_08886050(D_08A62D90, 0);
                    c = func_08886050(D_08A62D90, 1);
                    func_08881458(D_08A62D8C, 0x12, a, b, c, 0);
                } else {
                    func_08881458(D_08A62D8C, 0x12, func_08886048(D_08A62D90), 0xFFFF, 0xFFFF, 0);
                }
            }
        }
        o->state++;
        break;
    case 10:
        if ((u8)func_08881970(D_08A62D8C) == 0) {
            func_08890144(D_08A631A0, (u16)(D_089CC438->unk6AF0E + 0x15A6), 4);
            o->state++;
        }
        break;
    case 11:
        if (func_088901E0(D_08A631A0) == 0) {
            func_088901F8(D_08A631A0, (u16)(D_089CC438->unk6AF0E + 0x15A6), 4);
            func_088C6A3C(D_09A4F060);
            o->unk44 = 0;
            o->state++;
        }
        break;
    case 12:
        if (func_09A62C10_game_task(o) != 0) {
            Rec10 *r;
            func_08871BC4(D_08A62C7C);
            o->unk1C = D_089CC438->unk6AF0E;
            r = &D_09CE10A0[D_09A4F060->unk288];
            o->unk20 = r->x;
            o->unk24 = r->y;
            o->unk28 = r->z;
            o->unk2C = r->w;
            e = (VObj *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            e->vfunc_54(3, 0, &o->unk1C, 0);
            func_088DB068(D_09A4F0C4);
            func_088DB338(D_09A4F0C4);
            func_09A62E70_game_task(o, D_089CC438->unk6AF0E);
            o->state++;
        }
        break;
    case 13:
        scene = D_09A4F06C;
        if (scene->unk88 != 0 && D_089CC438->unk480 == 0) {
            char *q = (char *)scene->unk4[0].unk1C;
            s32 k = q ? *(u8 *)(q + 4) : 0;
            if (k == 0x3B) {
                D_08A62D90->unk28 = 0x197D;
            } else {
                D_08A62D90->unk28 = func_09A648F0_game_task(D_08A62D90);
            }
            func_088DDBD8(D_09A4F0D0, 0x2A, D_08A62D90->unk28, 0);
        }
        o->state++;
    case 14:
        if (D_09A4F06C->unk88 != 0) {
            if (D_089CC438->unk480 == 0) {
                if (func_088DDF10(D_09A4F0D0, 0x2A) != 0) {
                    return;
                }
                o->state++;
                return;
            }
        }
        o->state++;
        break;
    case 15:
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
            share = D_09A1DAEC;
            func_088A73B0();
            share->unk175 = 0;
            o->unk48 = 0;
            o->state++;
        } else {
            o->state = 0x11;
        }
        break;
    case 16:
        {
        s32 cnt;
        s32 j;
        cnt = 0;
        j = 0;
        if (j < D_09A0B544->unkBBC.unk1) do {
            if ((s32)((D_09A1DAEC->unk172 & (1 << (u8)j)) != 0) != 0) {
                cnt++;
            } else if ((e = (VObj *)func_088DCEBC(D_09A4F0C4, j)) != 0) {
                if (*(u16 *)((char *)e + 0x1E6) == D_089CC438->unk28) {
                    cnt++;
                } else if ((s32)((*(u32 *)((char *)e + 0x111C) & 2) != 0) != 0) {
                    cnt++;
                }
            }
        } while (++j < D_09A0B544->unkBBC.unk1);
        if (cnt == D_09A0B544->unkBBC.unk1) {
            o->state++;
        }
        if (++o->unk48 > 0x708) {
            o->state++;
        }
        }
        break;
    case 17: {
        func_088B97A0(D_089CC434);
        func_0884D754(D_089CC01C, 1, 0, 1);
        func_088DB15C(D_09A4F0C4);
        func_08851078((char *)D_089CC438);
        o->unk5C = 1;
        PMF pm = &C::func_09A60198_game_task;
        if (pm) {
            o->pm = pm;
        }
        o->state = 0;
        break;
    }
    }
}

}
