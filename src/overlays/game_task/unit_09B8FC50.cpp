/* unit_09B8FC50: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8FC50_game_task.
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

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

typedef struct Obj {
    char pad0[0xD];
    u8 b0D;         /* 0x0D */
    char padE[2];
    char *w10;      /* 0x10 */
    u8 b14;         /* 0x14 */
    u8 b15;         /* 0x15 */
    char pad16[2];
    u16 h18;        /* 0x18 */
    char pad1A[2];
    u8 b1C;         /* 0x1C */
    u8 b1D;         /* 0x1D */
    u8 b1E;         /* 0x1E */
    char pad1F[7];
    u8 b26;         /* 0x26 */
    char pad27[0xD];
    s32 w34;        /* 0x34 */
    s32 w38;        /* 0x38 */
    char pad3C[0x3C];
    PMF pm;         /* 0x78 */
    char *w84;      /* 0x84 */
    char pad88;
    u8 b89;         /* 0x89 */
    u8 b8A;         /* 0x8A */
    char pad8B[0x37];
    s16 hC2;        /* 0xC2 */
    char padC4[0x1C];
    char sub[0x60]; /* 0xE0 */
} Obj;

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
extern void func_09B671B8_game_task(Obj *);
extern s32 func_09B67638_game_task(Obj *, s32);
extern void func_09B674C0_game_task(Obj *, UnkObj_A *, s32, char *);

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

extern u8 func_08864408(char *, s32, f32);

#define AT(t) func_08864408(e + 0x80, 0, t)

static inline s32 between(char *e, f32 a, f32 b) {
    if (AT(a) != 0 && AT(b) == 0) {
        return 1;
    }
    return 0;
}

void func_09B8FC50_game_task(Obj *o) {
    char *e;

    e = get_entry(D_09C121B0_game_task, o->b15);
    switch (o->b0D) {
    case 0xF:
    case 0x1D:
    case 0x23:
        o->b1D = 0x63;
        break;
    case 0x1F:
        if (U16(e, 0x324) == 0x411) {
            if (AT(214.0f) != 0) {
                o->b14 = 0;
            } else if (AT(176.0f) != 0) {
                if (((C *)e)->v54() == 1) {
                    o->b14 = 0;
                } else {
                    o->b26 = 0x17;
                }
            } else if (AT(148.0f) != 0) {
                o->b26 = 2;
            } else if (AT(98.0f) != 0) {
                o->b26 = 3;
            } else if (AT(52.0f) != 0) {
                o->b26 = 2;
            } else {
                o->b26 = 3;
            }
        }
        o->w34 = D_09C080F0_game_task[o->b26];
        break;
    case 0x21:
    case 0x2B:
        if (U16(e, 0x324) == o->hC2) {
            o->b1D = 0x14;
        } else if (U16(e, 0x324) != 0x419 || o->b14 == 0) {
            o->b14 = 0;
            set_pm(o, (PMF)&C::v28);
        }
        return;
    case 0x24:
        o->b1D = 0x63;
        if (U16(e, 0x324) == 0x413) {
            if (AT(34.0f) == 0 || (u8)between(e, 54.0f, 86.0f)) {
                o->b26 = 2;
            } else {
                o->b26 = 3;
            }
        }
        o->w34 = D_09C080F0_game_task[o->b26];
        break;
    case 0x27:
        if (U16(e, 0x324) == o->hC2) {
            o->b1D = 0x1A;
        } else if (U16(e, 0x324) != 0x442 || o->b14 == 0) {
            o->b14 = 0;
            set_pm(o, (PMF)&C::v28);
        }
        return;
    case 0x2A:
        o->b1D = 0xA;
        if (F32(e, 0x204) <= F32(e, 0x2CC) || U16(e, 0x324) != o->hC2 || o->b14 == 0) {
            o->b14 = 0;
            set_pm(o, (PMF)&C::v28);
        }
        return;
    case 0x31:
        o->b1D = 0x63;
        if (U16(e, 0x324) == 0x413) {
            if (AT(34.0f) == 0 || (u8)between(e, 54.0f, 86.0f)) {
                o->b26 = 0x1F;
            } else {
                o->b26 = 0x20;
            }
        }
        o->w34 = D_09C080F0_game_task[o->b26];
        break;
    }
    if (U16(e, 0x324) != o->hC2 || o->b14 == 0) {
        o->b14 = 0;
        set_pm(o, (PMF)&C::v28);
    }
}

}
