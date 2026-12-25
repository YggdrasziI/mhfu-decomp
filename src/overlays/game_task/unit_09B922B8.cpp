/* unit_09B922B8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B922B8_game_task.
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

static inline char *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return ((char **)(base + 0x1220))[i];
}

void func_09B922B8_game_task(Obj *o) {
    o->b14 = 0;
    set_pm(o, (PMF)&C::v38);
    if (o->w84 != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, o->w84);
        o->w84 = 0;
    }
}

}
