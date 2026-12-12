/* unit_09B3E040: 0x09B3E040-0x09B3E118, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3E040_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* Placeholder class (virtual slot 0x54 is called); field names are their
 * offsets. */
struct VObj {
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
    char pad004[0x299 - 0x4];
    u8 b299;            /* 0x299 */
    char pad29A[0x2BA - 0x29A];
    u16 h2BA;           /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    u16 h35E;           /* 0x35E */
};

extern "C" {

extern void func_09B3D328_game_task(VObj *o);
extern void func_09B3D610_game_task(VObj *o);
extern void func_09B3D868_game_task(VObj *o);
extern void func_09B3DB00_game_task(VObj *o);
extern void func_09B3DDF8_game_task(VObj *o);

/* func_09B3E040_game_task (game_task.ovl, ULES01213)
 *
 * Sets the halfword at 0x2BA (and 0x35E when virtual slot 0x54 returns 1)
 * to 10, then dispatches on the byte at 0x299 (0-4). Meaning is a
 * hypothesis.
 */
void func_09B3E040_game_task(VObj *o) {
    if (o->v54() == 1) {
        o->h35E = 10;
    }
    o->h2BA = 10;
    switch (o->b299) {
    case 0:
        func_09B3D328_game_task(o);
        break;
    case 1:
        func_09B3D610_game_task(o);
        break;
    case 2:
        func_09B3D868_game_task(o);
        break;
    case 3:
        func_09B3DB00_game_task(o);
        break;
    case 4:
        func_09B3DDF8_game_task(o);
        break;
    }
}

} /* extern "C" */
