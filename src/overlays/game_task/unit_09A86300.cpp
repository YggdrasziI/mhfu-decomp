/* unit_09A86300: 0x09A86300-0x09A867F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86300_game_task.
 */

/* func_09A86300_game_task: copies the state at +0x694 from the parent at
 * +0x1214 and, when the parent's id at +0x299 changes, applies the matching
 * setup through func_09C60CA0. Names and structures are hypotheses. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(s32);
    char pad4[0x294];
    u8 b298;
    u8 b299;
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
    char pad1110[0xC];
    u32 w111C;
    char pad1120[0xF4];
    Obj *parent;
    char pad1218[0x1B5];
    u8 b13CD;
};

extern "C" {

extern void func_09C60CA0(Obj *, s32, s32, s32, s32, f32);
extern s32 func_088D6A1C(Obj *, u8);
extern u8 func_088D6AC8(Obj *, s32);
extern void func_09A703A8_game_task(Obj *);
extern void func_09A6FB78_game_task(Obj *);

void func_09A86300_game_task(Obj *o) {
    Obj *p = o->parent;
    if (o->h29A != p->h29A) {
        return;
    }
    if (((o->w111C & 0x400) != 0) == 1) {
        return;
    }
    o->h694 = p->h694;
    p = o->parent;
    if (p->b298 != 0) {
        return;
    }
    if (p->b299 == o->b13CD) {
        return;
    }
    switch (p->b299) {
    case 0x63:
        switch (o->h694) {
        case 0x9D:
            o->vfunc_68(0x14);
            func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
            break;
        case 0x9E:
            func_09A703A8_game_task(o);
            func_09C60CA0(o, 0, 1, 10, 0, 4.0f);
            break;
        case 0x9F:
            o->b3D4 = 10;
            o->h3D6 = 0x1518;
            func_09C60CA0(o, 0, 2, 10, 0, 4.0f);
            break;
        case 0xA0:
            if (o->h110E == 0) {
                o->b3D8 = 40;
                o->h3DA = 0x1518;
            } else {
                func_09A6FB78_game_task(o);
            }
            func_09C60CA0(o, 0, 3, 10, 0, 4.0f);
            break;
        }
        break;
    case 0x75:
        switch (o->h694) {
        case 0xBA:
            if (func_088D6AC8(p, 0x28) != 0) {
                func_09C60CA0(o, 0, 2, 10, 0, 4.0f);
                o->h3D6 = 0x1518;
                if ((u8)func_088D6A1C(o->parent, 0x5E) == 1) {
                    o->b3D4 = 10;
                } else if ((u8)func_088D6A1C(o->parent, 0x5D) == 1) {
                    o->b3D4 = 5;
                }
            }
            break;
        case 0xBB:
            if (func_088D6AC8(p, 0x28) != 0) {
                func_09C60CA0(o, 0, 3, 10, 0, 4.0f);
                if (o->h110E == 0) {
                    o->h3DA = 0x1518;
                    if ((u8)func_088D6A1C(o->parent, 0x5E) == 1) {
                        o->b3D8 = 40;
                    } else if ((u8)func_088D6A1C(o->parent, 0x5D) == 1) {
                        o->b3D8 = 20;
                    }
                } else {
                    func_09A6FB78_game_task(o);
                }
            }
            break;
        case 0xA3:
            if (func_088D6AC8(p, 0x28) != 0) {
                func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
                if ((u8)func_088D6A1C(o->parent, 0x5E) == 1) {
                    o->vfunc_68(0x14);
                } else if ((u8)func_088D6A1C(o->parent, 0x5D) == 1) {
                    o->vfunc_68(10);
                }
            }
            break;
        case 0x25:
            func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
            o->vfunc_68(0x32);
            break;
        case 7:
            if (func_088D6AC8(p, 0x28) != 0) {
                func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
                if ((u8)func_088D6A1C(o->parent, 0x5E) == 1) {
                    o->vfunc_68(0x1E);
                } else if ((u8)func_088D6A1C(o->parent, 0x5D) == 1) {
                    o->vfunc_68(0xF);
                }
            }
            break;
        case 0xB:
            if ((u8)func_088D6A1C(p, 0x5D) == 1 || (u8)func_088D6A1C(o->parent, 0x5E) == 1) {
                func_09A703A8_game_task(o);
                func_09C60CA0(o, 0, 1, 10, 0, 4.0f);
            }
            break;
        }
        break;
    }
}

}
