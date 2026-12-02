/* unit_09C6C030: 0x09C6C030-0x09C6C0CC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6C030_game_sub.
 * Owns the jump table jtbl_09CF9C98_game_sub (7 words) in its .rodata.
 */
typedef unsigned char u8;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    char pad[0x20];
    u8 state; /* +0x24 */
};

extern "C" {

extern void func_09C6C190_game_sub(Obj *);
extern void func_09C6C638_game_sub(Obj *);
extern void func_09C6D640_game_sub(Obj *);
extern void func_09C6DB38_game_sub(Obj *);
extern void func_09C6E2D8_game_sub(Obj *);

void func_09C6C030_game_sub(Obj *o) {
    switch (o->state) {
    case 0:
        func_09C6C190_game_sub(o);
        return;
    case 1:
        func_09C6C638_game_sub(o);
        break;
    case 3:
        func_09C6D640_game_sub(o);
        break;
    case 4:
        func_09C6DB38_game_sub(o);
        break;
    case 5:
    case 6:
        func_09C6E2D8_game_sub(o);
        break;
    case 2:
    default:
        o->vfunc_24();
        break;
    }
}

}
