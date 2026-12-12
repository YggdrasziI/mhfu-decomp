/* unit_09B3E918: 0x09B3E918-0x09B3EA78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3E918_game_task.
 */

/* func_09B3E918_game_task: if the byte at +0x1E8 is 0x33 or 0x54, calls
 * the virtual method at vtable +0x88 with (6, 4, 0). Otherwise scans the
 * 20 entries at D_09C121B0_game_task +0x1220 for objects of kind 0x3D
 * with the same byte at +0x1E4; the first one whose count of earlier
 * matches is 0, 1, 2 or more selects (6, 5/6/7/8, 0).
 * C++ for the virtual call at vtable +0x88. Speed mode and the slot read
 * as a struct array (base->ent[i]) give the stepped offset added as
 * `addu v1, base, off`. */

#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

/* Placeholder class; field names are their offsets. */
struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1E4 - 0x4];
    u8 b1E4;                 /* 0x1E4 */
    char pad1E5[0x1E8 - 0x1E5];
    u8 b1E8;                 /* 0x1E8 */
};

extern "C" {

struct Mgr {
    char pad0000[0x1220];
    Obj *ent[20];            /* 0x1220 */
};

extern Mgr *D_09C121B0_game_task;

static inline Obj *get_entry(Mgr *base, s16 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->ent[i];
}

void func_09B3E918_game_task(Obj *o) {
    s16 i;
    u8 n;
    Obj *e;

    n = 0;
    if (o->b1E8 == 0x33 || o->b1E8 == 0x54) {
        o->v88(6, 4, 0);
        return;
    }
    i = 0;
    do {
        e = get_entry(D_09C121B0_game_task, i);
        if (e != 0 && e->b1E8 == 0x3D) {
            if (o->b1E4 == e->b1E4) {
                switch (n) {
                case 0:
                    o->v88(6, 5, 0);
                    return;
                case 1:
                    o->v88(6, 6, 0);
                    return;
                case 2:
                    o->v88(6, 7, 0);
                    return;
                default:
                    o->v88(6, 8, 0);
                    return;
                }
            }
            n++;
        }
        i++;
    } while (i < 20);
}

}
