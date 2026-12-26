/* unit_09AC5520: 0x09AC5520-0x09AC55E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC5520_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual char *vfunc_20();
    char pad04[0x324 - 4];
    u16 a324[4]; /* 0x324 */
    u16 a32C[4]; /* 0x32C */
    s16 a334[4]; /* 0x334 */
};

extern "C" void func_08863E70(char *, char *, s32, s32, s32);

extern "C" void func_09AC5520_game_task(VObj *p, s32 id, s32 a2, s32 a3, s32 i) {
    char *r;

    if (p->a324[i] == id || p->a324[i] == 0) {
        a2 = 0;
    }
    p->a324[i] = id;
    p->a334[i] = a2 / 2;
    p->a32C[i] = a3;
    r = p->vfunc_20();
    if (r != 0) {
        func_08863E70((char *)p + 0x80, r, p->a32C[i], p->a334[i], i);
    }
}
