/* unit_09B81CA0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B81CA0_game_task.
 * Owns two pointers to virtual members, 12 bytes each, 8-aligned:
 * 0x09C02C80 and 0x09C02C90, both {0, 0x28, 0} (v28).
 */
typedef signed int s32;
typedef short s16;
typedef unsigned char u8;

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
};
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[0xD];
    u8 kind;        /* 0x0D */
    char padE[0xF];
    u8 b1D;         /* 0x1D */
    char pad1E[0x5A];
    PMF pm;         /* 0x78 */
    char pad84[0x3E];
    s16 timer;      /* 0xC2 */
} Obj;

extern "C" {

extern void func_09B81258_game_task(Obj *);

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

void func_09B81CA0_game_task(Obj *o) {
    s16 limit;

    if ((o->kind == 1 || o->kind == 4 || o->kind == 0x12 || o->kind == 0x18 || o->kind == 0x2A || o->kind == 0x2D) && o->b1D <= 0) {
        func_09B81258_game_task(o);
        o->b1D = 0;
        set_pm(o, &C::v28);
        return;
    } else {
        if (o->kind == 0x13 || o->kind == 0x1A || o->kind == 0x24) {
            limit = 0x50;
        } else {
            limit = 0x28;
        }
        o->timer++;
        if (o->timer > limit) {
            o->b1D = 0;
            set_pm(o, &C::v28);
        }
    }
}

}
