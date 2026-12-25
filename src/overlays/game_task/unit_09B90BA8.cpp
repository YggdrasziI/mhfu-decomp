/* unit_09B90BA8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B90BA8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

struct C {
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
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual u8 v54();
};
typedef void (C::*PMF)();

#define U8(p, k) (*(u8 *)((char *)(p) + (k)))
#define U16(p, k) (*(u16 *)((char *)(p) + (k)))
#define S16(p, k) (*(s16 *)((char *)(p) + (k)))
#define S32(p, k) (*(s32 *)((char *)(p) + (k)))
#define F32(p, k) (*(f32 *)((char *)(p) + (k)))
#define PTR(p, k) (*(char **)((char *)(p) + (k)))

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09C121B0 *D_09C121B0_game_task;
extern s32 D_09C080F0_game_task[];
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);
extern void func_09B671B8_game_task(Unk09C18FD0_502C *);
extern s32 func_09B67638_game_task(Unk09C18FD0_502C *, s32);
extern void func_09B674C0_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);

static inline void set_pm(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        *(PMF *)&o->unk78 = pm;
    }
}

static inline char *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return ((char **)(base + 0x1220))[i];
}

extern s32 D_09C08700_game_task;
extern char D_09C08738_game_task[];
extern u8 func_088D6A54(UnkObj_A *, u8);
extern char *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B672F8_game_task(Unk09C18FD0_502C *);

static inline void set_owner(char *n, Unk09C18FD0_502C *o, PMF pm) {
    if (o != 0 && pm) {
        *(Unk09C18FD0_502C **)(n + 0x30) = o;
        *(PMF *)(n + 0x34) = pm;
    }
}

void func_09B90BA8_game_task(Unk09C18FD0_502C *o) {
    char *s;

    o->unk89 = 0;
    o->unk8A = 0;
    o->unkC2 = 0;
    s = (char *)((char *)o + 0xE0);
    if (U8(s, 0x4B) <= 0) {
        if (o->unkD == 1) {
            U8(s, 0x49) = 0xA;
        } else {
            U8(s, 0x49) = 0xD;
        }
    } else {
        U8(s, 0x49) = 0;
    }
    o->unk14 = 0;
    func_09B674C0_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)((char *)o->unk10), 1, D_09C08738_game_task);
    o->unk34 = D_09C08700_game_task;
    o->unk38 = 0;
    *(char **)&o->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (((char *)o->unk84) != 0) {
        set_owner(((char *)o->unk84), o, (PMF)&C::v10);
    } else {
        func_09B672F8_game_task((Unk09C18FD0_502C *)o);
        return;
    }
    if (func_088D6A54((UnkObj_A *)((char *)o->unk10), 0x19)) {
        o->unk1E <<= 1;
    }
    func_09B671B8_game_task((Unk09C18FD0_502C *)o);
    set_pm(o, (PMF)&C::v24);
    ((C *)o)->v24();
}

}
