/* unit_09AD4F28: 0x09AD4F28-0x09AD4FC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4F28_game_task.
 */

/* func_09AD4F28_game_task (game_task.ovl, ULES01213)
 *
 * Stores the s16 head of the table entry selected by the u8 at 0x1E8 (or -1
 * when the entry is empty) at 0x570, clears 0x56C and 0x56E and bit 0x20 of
 * the flags at 0x638, calls the virtual function at vtable offset 0x8C, then
 * clears bit 0x400. C++ for the virtual call. Obj and Tbl are placeholder
 * types; field names are their offsets.
 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct Tbl {
    s16 *p0;
    char pad4[0x1CC];
} Tbl;

struct Obj {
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
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();

    char pad4[0x1E4];
    u8 b1E8;
    char pad1E9[0x56C - 0x1E9];
    s16 h56C;
    s16 h56E;
    s16 h570;
    char pad572[0x638 - 0x572];
    u32 w638;
};

extern "C" {
extern Tbl D_09BB8B5C_game_task[];

void func_09AD4F28_game_task(Obj *o);
}

void func_09AD4F28_game_task(Obj *o) {
    s16 *e = D_09BB8B5C_game_task[o->b1E8].p0;

    if (e != 0) {
        o->h570 = *e;
    } else {
        o->h570 = -1;
    }
    o->h56E = 0;
    o->h56C = 0;
    o->w638 &= ~0x20;
    o->v8C();
    o->w638 &= ~0x400;
}
