/* unit_09B3DDF8: 0x09B3DDF8-0x09B3E040, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3DDF8_game_task. Speed
 * setting (`#pragma optimize_for_size off`) for the float constants stored
 * by `lui`/`ori` + `sw`.
 */
#include "unk_quest.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* Placeholder class (virtual slots 0x54 and 0x88 are called); field names
 * are their offsets. */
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
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1D4 - 0x4];
    u8 b1D4;            /* 0x1D4 */
    u8 b1D5;            /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8;            /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4;           /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    f32 f200;           /* 0x200 */
    f32 f204;           /* 0x204 */
    f32 f208;           /* 0x208 */
    char pad20C[0x276 - 0x20C];
    u8 b276;            /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280;            /* 0x280 */
    char pad281[0x29A - 0x281];
    u16 h29A;           /* 0x29A */
    char pad29C[0x492 - 0x29C];
    s8 b492;            /* 0x492 */
    char pad493[0x575 - 0x493];
    u8 b575;            /* 0x575 */
};

#pragma optimize_for_size off

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern u16 D_09CE4808[];
extern f32 D_09BCC5A8_game_task[];

extern s32 func_0886A58C(Unk08A62C7C *arg0, char *arg1);
extern void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);

static inline u16 map_id(u8 b) {
    u16 v = D_09CE4808[b];
    return v != 0xFFFF ? v : b;
}

/* func_09B3DDF8_game_task (game_task.ovl, ULES01213)
 *
 * State step of the object `o` (meaning is a hypothesis).
 */
void func_09B3DDF8_game_task(VObj *o) {
    switch (o->b1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (char *)o)) {
            if (o->v54() == 1) {
                if (o->b1E8 == 0x3D && o->b492 == 1) {
                    o->b280 = 0;
                    func_09AC8EE0_game_task(o, 4, 0, 0);
                    o->v88(0, 0x18, 0);
                } else {
                    o->v88(0, 1, 0);
                }
            } else if (map_id(D_089CC438->unk6AF10) == 0x16) {
                if (o->b1E8 == 0x33 || o->b1E8 == 0x54) {
                    o->b276 = o->b575 = 2;
                    func_09AC8EE0_game_task(o, 4, 0, 0);
                    o->v88(7, 0, 0);
                } else {
                    o->f200 = 5722.0f;
                    o->f204 = 2300.0f;
                    o->f208 = 4846.0f;
                    o->w1F4 = 0x2000;
                    o->b280 = 2;
                    func_09AC8EE0_game_task(o, 0x12, 0, 0);
                    o->v88(7, 1, 0);
                }
            } else {
                o->f204 = D_09BCC5A8_game_task[o->h29A];
                o->b280 = 2;
                func_09AC8EE0_game_task(o, 0x12, 0, 0);
                o->v88(2, 9, 0);
            }
        } else {
            o->b1D4 = 2;
        }
        break;
    }
}

} /* extern "C" */
