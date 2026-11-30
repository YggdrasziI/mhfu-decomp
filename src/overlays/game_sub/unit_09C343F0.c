/* unit_09C343F0: 0x09C343F0-0x09C34444, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C343F0_game_sub.
 */

/* func_09C343F0_game_sub: if the object list at +0x19030 is not empty
 * (count at +0x19034), finds the first object whose word at +0x20 equals
 * the key and sets bit 3 of its flags at +0x48. */

typedef int s32;
typedef unsigned int u32;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    char pad8[0x20 - 0x8];
    s32 id;
    char pad24[0x48 - 0x24];
    u32 flags;
} Obj;

void func_09C343F0_game_sub(char *arg0, s32 id) {
    Obj *o;

    if (*(s32 *)(arg0 + 0x19034) == 0) {
        return;
    }
    o = *(Obj **)(arg0 + 0x19030);
    if (o != 0) do {
        if (o->id == id) {
            o->flags |= 8;
            return;
        }
        o = o->next;
    } while (o != 0);
}
