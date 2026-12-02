/* unit_09C7F670: 0x09C7F670-0x09C7F6D4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F670_game_sub.
 */
/* unit_09C7F670: func_09C7F670_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * C++ for the virtual call through $t9 (vtable slot +0x24).
 */

typedef unsigned char u8;

typedef struct V24 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); } V24;

extern "C" {

extern void func_09C84BD8_game_sub(V24 *);
extern void func_09C7F6D8_game_sub(V24 *);

void func_09C7F670_game_sub(V24 *obj) {
    switch (*((u8 *)obj + 0x24)) {
    case 8:
        obj->vfunc_24();
        break;
    case 0x22:
        func_09C84BD8_game_sub(obj);
        break;
    default:
        func_09C7F6D8_game_sub(obj);
        break;
    }
}

}
