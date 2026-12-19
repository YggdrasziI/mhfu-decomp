/* unit_09D20E40: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20E40_em54.
 */
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct Obj {
    virtual void v_08(); virtual void v_0C(); virtual void v_10(); virtual void v_14();
    virtual void v_18(); virtual void v_1C(); virtual void v_20(); virtual void v_24();
    virtual void v_28(); virtual void v_2C(); virtual void v_30(); virtual void v_34();
    virtual void v_38(); virtual void v_3C(); virtual void v_40(); virtual void v_44();
    virtual void v_48(); virtual void v_4C(); virtual void v_50(); virtual void v_54();
    virtual void v_58(); virtual void v_5C(); virtual void v_60(); virtual void v_64();
    virtual void v_68(); virtual void v_6C(); virtual void v_70(); virtual void v_74();
    virtual void v_78(); virtual void v_7C(); virtual void v_80(); virtual void v_84();
    virtual void v_88(s32 a, s32 b, s32 c);
    char pad004[0x1E8 - 0x4];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    s32 pos[3]; /* 0x200, float bit patterns */
    char pad20C[0x29A - 0x20C];
    u16 h29A; /* 0x29A */
};

#define UH(o, off) (*(u16 *)((char *)(o) + (off)))

extern "C" {

extern char *D_089CC438;
extern char *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE508A;
extern u16 D_09CE50EA;
extern u16 D_09CE5100;
extern u16 D_09CE52A2;
extern u16 D_09CE5302;
extern u16 D_09CE5318;

extern void func_09D20CE8_em54(Obj *p);
extern s32 func_0884FB38(char *, s32);

static inline s32 cur_flag(char *g) {
    if (D_09CE4808[*(s32 *)(g + 0x284)] == 0xFFFF) {
        return 0;
    }
    return 1;
}

/* One set of id helpers per constant id. */
#define ID_HELPERS(id, flag, alt)            \
    static inline u16 map_##id(void) {       \
        s32 v;                               \
                                             \
        v = alt;                             \
        return (v != 0xFFFF) ? v : id;       \
    }                                        \
    static inline u16 base_##id(char *g) {   \
        s32 f = cur_flag(g);                 \
        if (f == flag) {                     \
            return id;                       \
        }                                    \
        return map_##id();                   \
    }

ID_HELPERS(0x71, D_09CE50EA, D_09CE5302)
ID_HELPERS(0x7C, D_09CE5100, D_09CE5318)
ID_HELPERS(0x41, D_09CE508A, D_09CE52A2)

void func_09D20E40_em54(Obj *p) {
    func_09D20CE8_em54(p);
    if (p->b1E8 == 0x36 || p->b1E8 == 0x3C) {
        switch (UH(D_089CC438, 0x6AF12)) {
        case 0x284E:
            if ((u8)func_0884FB38(D_089CC438, 0x148) == 0) {
                p->h29A = base_0x71(D_09A4F060);
                p->pos[0] = 0x45DF5000;
                p->pos[1] = 0x43480000;
                p->pos[2] = 0x462C6800;
                p->w1F4 = 0x5800;
            }
            break;
        }
    } else {
        switch (UH(D_089CC438, 0x6AF12)) {
        case 0x28AE:
            if ((u8)func_0884FB38(D_089CC438, 0x152) == 0) {
                p->h29A = base_0x7C(D_09A4F060);
                p->pos[0] = 0x46354000;
                p->pos[1] = 0xC1A00000;
                p->pos[2] = 0x464B2000;
                p->w1F4 = 0x6800;
            }
            break;
        case 0x290A:
            if ((u8)func_0884FB38(D_089CC438, 0x150) == 0) {
                p->h29A = base_0x41(D_09A4F060);
                p->pos[0] = 0x4611C400;
                p->pos[1] = 0x453B8000;
                p->pos[2] = 0x461BD400;
                p->w1F4 = 0xFC00;
            }
            break;
        }
    }
    p->v_88(0, 1, 0);
}

}
