/* unit_09A60198: 0x09A60198-0x09A609D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A60198_game_task.
 */
#include "unk_heap.h"
#include "unk_draw.h"
#include "unk_parts.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09A60198_game_task, overlay game_task.ovl (ULES01213)
 * Two-state task update (state at +0x34) that switches the task's pointer
 * to member at +0x04. Needs no pragma (default size setting).
 * Owns five 12-byte PMF constants {0, -1, func} at 0x09BB7330-0x09BB737C
 * (members func_09A61818/09A616A8/09A62300/09A61180/09A609D8_game_task).
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct C {
    void func_09A61818_game_task();
    void func_09A616A8_game_task();
    void func_09A62300_game_task();
    void func_09A61180_game_task();
    void func_09A609D8_game_task();
};
typedef void (C::*PMF)();

struct V {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual char *v3C(u8);
    virtual s32 v40();
    virtual char *v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54(s32, s32, void *, s32);
};

struct Src {
    u16 h00;
    char pad02[0x24 - 0x2];
    f32 f24;
    f32 f28;
    f32 f2C;
    u16 h30;
};

struct Task {
    char pad00[4];
    PMF pm;             /* 0x04 */
    char pad10[0x1C - 0x10];
    u16 h1C;            /* 0x1C */
    char pad1E[2];
    f32 f20;            /* 0x20 */
    f32 f24;            /* 0x24 */
    f32 f28;            /* 0x28 */
    u16 h2C;            /* 0x2C */
    char pad2E[0x34 - 0x2E];
    s32 state;          /* 0x34 */
    char pad38[0x4C - 0x38];
    Src *src;           /* 0x4C */
    char pad50[4];
    u32 flags;          /* 0x54 */
    char pad58[0x6C - 0x58];
    u8 b6C;             /* 0x6C */
};

extern "C" {

extern char *D_089CC01C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A62D8C *D_08A62D8C;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk08A62C7C *D_08A62C7C;
extern char D_09CE5438[];
extern Unk08A631A0 *D_08A631A0;
extern Unk09A1DAEC *D_09A1DAEC;
extern u16 D_089ACFE8;
extern char *D_09CFBC28;
extern Unk09A4F06C *D_09A4F06C;
extern Unk09A0B540 *D_09A0B540;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CBFFC *D_089CBFFC;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u32 D_08A62C6C;

extern void func_0884D790(char *, s16, s32);
extern s32 func_09A63A28_game_task(Task *);
extern s32 func_0888607C(Unk08A62D90 *, u16);
extern s32 func_08886048(Unk08A62D90 *);
extern s32 func_0888606C(Unk08A62D90 *);
extern void func_08882F04(Unk08A62D8C *, s32, s32);
extern s32 func_08886064(Unk08A62D90 *);
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern s32 func_0888617C(Unk08A62D90 *, s32);
extern void func_08882E24(Unk08A62D8C *, s32, s32, s32);
extern void func_08882EA0(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_08886074(Unk08A62D90 *, s32);
extern void func_0888078C(Unk08A62D8C *, u16);
extern u8 func_088698EC(Unk08A62C7C *);
extern void func_09C94810(char *, char *);
extern void func_088A73B0(void);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_09C2B730(char *, u8, char *, u8);
extern void func_09C2B9A8(char *, u8);
extern void func_09C2B278(char *);
extern void func_088ABE58(Unk09A1DAEC *);
extern void func_088AC04C(Unk09A1DAEC *);
extern void func_09A62640_game_task(Task *);
extern void func_088CD230(Unk09A4F06C *);
extern s32 func_088567B4(Unk089CC438 *);
extern s32 func_0886B0E0(Unk08A62C7C *);
extern s32 func_08898694(Unk09A0B540 *, s32, s32);
extern u8 func_0884CDBC(Unk089CBFFC *, s32, u8);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08885870(Unk08A62D8C *, s32, s32);
extern void func_08882B68(Unk08A62D8C *, s32);
extern void func_088A73A8(s32);

static inline s32 is_flag(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

void func_09A60198_game_task(Task *o) {
    s32 i;
    s32 off;
    char *p;
    s32 id;
    UnkObj_A *e;
    Src *s;
    s32 *c;

    switch (o->state) {
    case 0:
        func_0884D790(D_089CC01C, 0x10, 0);
        if ((u8)func_09A63A28_game_task(o) == 1) {
            if ((u8)func_0888607C(D_08A62D90, 0xFFFF) == 0) {
                id = (u16)func_08886048(D_08A62D90);
                if (id == (u16)func_0888606C(D_08A62D90)) {
                    func_08882F04(D_08A62D8C, 0, 0);
                    func_08882C24(D_08A62D8C, 0, 0xF, func_08886064(D_08A62D90));
                } else if ((u8)func_0888617C(D_08A62D90, func_08886048(D_08A62D90)) == 1) {
                    id = func_08886048(D_08A62D90);
                    func_08882E24(D_08A62D8C, 0, id, func_08886064(D_08A62D90));
                } else {
                    id = func_08886048(D_08A62D90);
                    func_08882EA0(D_08A62D8C, 0, id, 4, func_08886064(D_08A62D90));
                }
            }
            func_08886074(D_08A62D90, func_08886048(D_08A62D90));
        } else {
            func_08886074(D_08A62D90, 0xFFFF);
        }
        func_0888078C(D_08A62D8C, D_089CC438->unk6AF0E);
        i = 0;
        if (i < D_09A4F060->unk0->vfunc_40()) {
            off = 0;
            do {
                if ((u8)func_088698EC(D_08A62C7C) == 1) {
                    func_09C94810(D_09A4F060->unk0->vfunc_44() + off, D_09CE5438);
                } else {
                    Unk09A4F060_0 *v = D_09A4F060->unk0;
                    func_09C94810(v->vfunc_44() + off, v->vfunc_3C(*(u8 *)(((char *)D_08A62C7C->unk4C) + 0x44)));
                }
                off += 0x20;
                i++;
            } while (i < D_09A4F060->unk0->vfunc_40());
        }
        o->flags = 0;
        if (is_flag()) {
            p = (char *)D_09A1DAEC;
            func_088A73B0();
            ((Unk09A1DAEC *)p)->unk175 = 0;
        }
        o->b6C = 0;
        o->state++;
    case 1:
        if (is_flag()) {
            if (D_09A1DAEC->unk170 != 0) {
                func_09C2B730(D_09CFBC28, 0x82, func_0885151C(D_089CC438, D_089ACFE8), 0x12);
                func_09C2B9A8(D_09CFBC28, 0);
                func_09C2B278(D_09CFBC28);
                {
                    PMF pm = &C::func_09A61818_game_task;
                    if (pm) {
                        o->pm = pm;
                    }
                }
                o->state = 0;
                return;
            }
            func_088ABE58(D_09A1DAEC);
            func_088AC04C(D_09A1DAEC);
        }
        if (D_089CC438->unk6AF1B == 0) {
            func_09A62640_game_task(o);
        }
        func_088CD230(D_09A4F06C);
        if ((u8)func_088567B4(D_089CC438) == 1) {
            return;
        }
        func_0886B0E0(D_08A62C7C);
        if (D_089CC438->unkC == 0x81) {
            D_089CBBEC->unk538 = func_08898694(D_09A0B540, 9, 0x44000);
            func_0884CDBC(D_089CBFFC, D_089CBBEC->unk538, 8);
            D_089CC438->unkC = 0x80;
        }
        if ((u8)func_0884FA5C(D_089CC438, 2) == 1) {
            o->state = 0;
            {
                PMF pm = &C::func_09A616A8_game_task;
                if (pm) {
                    o->pm = pm;
                }
            }
            e = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            if (e != 0) {
                ((char *)e)[0x564] = 0;
                e->unk614 &= ~0x1040;
                ((char *)e)[0x285] = 0;
                e->unk3B8 = 0;
                ((char *)e)[0x33C] = 0;
                ((char *)e)[0x396] = 0;
                ((char *)e)[0x10FE] = 0;
                ((char *)e)[0x565] = 0;
            }
            return;
        }
        p = (char *)D_089CC438;
        if (*(u8 *)(p + 0x480) != 0) {
            c = (s32 *)(p + 0x488);
            if (*c > 0) {
                *c = *c - 1;
            }
            p = (char *)D_089CC438;
            if (*(u8 *)(p + 0x422) == 0 || *(s32 *)(p + 0x488) <= 0x10 || (D_08A62C6C & 0x2000)) {
                func_0884D790(D_089CC01C, 0x10, 1);
                func_08885870(D_08A62D8C, 0x10, 0);
                func_08882B68(D_08A62D8C, 0x10);
                {
                    PMF pm = &C::func_09A62300_game_task;
                    if (pm) {
                        o->pm = pm;
                    }
                }
                o->state = 0;
                return;
            }
        }
        if (o->flags & 2) {
            {
                PMF pm = &C::func_09A61180_game_task;
                if (pm) {
                    o->pm = pm;
                }
            }
            o->state = 0;
            if (is_flag()) {
                p = (char *)D_09A1DAEC;
                func_088A73A8(0x3C);
                ((Unk09A1DAEC *)p)->unk175 = 1;
            }
        } else if (o->flags & 1) {
            o->h1C = o->src->h00;
            s = o->src;
            o->f20 = s->f24;
            o->f24 = s->f28;
            o->f28 = s->f2C;
            o->h2C = s->h30;
            ((V *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28))->v54(5, 0, &o->h1C, 0);
            {
                PMF pm = &C::func_09A609D8_game_task;
                if (pm) {
                    o->pm = pm;
                }
            }
            o->state = 0;
            if (is_flag()) {
                p = (char *)D_09A1DAEC;
                func_088A73A8(0x3C);
                ((Unk09A1DAEC *)p)->unk175 = 1;
            }
        }
        break;
    }
}

}
