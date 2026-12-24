/* unit_09AAADF0: 0x09AAADF0-0x09AAB080, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAADF0_game_task.
 */
#include "unk_player.h"
#include "unk_game.h"

/* func_09AAADF0_game_task: unless the object is the local one and shares the
 * id at +0x29A with the local player, calls func_09AAD200_game_task and
 * applies the setup chosen by the state at +0x694 to the local player
 * (D_09A4F0C4 group, slot D_089CC438 + 0x28) and, when the object is not the
 * local one, to the object too. Names and structures are hypotheses. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(s32);
    char pad4[0x1E2];
    u16 h1E6;
    char pad1E8[0xB2];
    u16 h29A;
    char pad29C[0x138];
    u8 b3D4;
    char pad3D5;
    u16 h3D6;
    u8 b3D8;
    char pad3D9;
    u16 h3DA;
    char pad3DC[0x2B8];
    u16 h694;
    char pad696[0xA78];
    s16 h110E;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09C60CA0(Obj *, s32, s32, s32, s32, f32);
extern void func_09A703A8_game_task(Obj *);
extern void func_09A6FB78_game_task(Obj *);
extern void func_09AAD200_game_task(Obj *);

#define IS_LOCAL(o) ((s32)((o)->h1E6 == D_089CC438->unk28))

void func_09AAADF0_game_task(Obj *o) {
    Obj *p = (Obj *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (IS_LOCAL(o) == 0 && o->h29A != p->h29A) {
        return;
    }
    func_09AAD200_game_task(o);
    switch (o->h694) {
    case 0x9D:
        p->vfunc_68(0x14);
        func_09C60CA0(p, 0, 0, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 0) {
            func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
        }
        break;
    case 0x9E:
        func_09A703A8_game_task(p);
        func_09C60CA0(p, 0, 1, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 0) {
            func_09C60CA0(o, 0, 1, 10, 0, 4.0f);
        }
        break;
    case 0x9F:
        p->b3D4 = 10;
        p->h3D6 = 0x1518;
        func_09C60CA0(p, 0, 2, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 0) {
            func_09C60CA0(o, 0, 2, 10, 0, 4.0f);
        }
        break;
    case 0xA0:
        if (p->h110E == 0) {
            p->b3D8 = 40;
            p->h3DA = 0x1518;
        } else {
            func_09A6FB78_game_task(p);
        }
        func_09C60CA0(p, 0, 3, 10, 0, 4.0f);
        if (IS_LOCAL(o) == 0) {
            func_09C60CA0(o, 0, 3, 10, 0, 4.0f);
        }
        break;
    }
}

}
