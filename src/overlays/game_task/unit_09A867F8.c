/* unit_09A867F8: 0x09A867F8-0x09A869C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A867F8_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Obj Obj;
struct Obj {
    u8 pad0[0x298];
    u8 b298;
    u8 pad299;
    u16 h29A;
    u8 pad29C[0x2A4 - 0x29C];
    u8 b2A4;
    u8 pad2A5[0x424 - 0x2A5];
    u16 h424;
    u8 pad426[0x5F1 - 0x426];
    u8 b5F1;
    u8 pad5F2[0x111C - 0x5F2];
    u32 f111C;
    u8 pad1120[0x1214 - 0x1120];
    Obj *p1214;
};

extern u8 D_09C0BCF8_game_task[];
extern s32 func_088D6A1C(Obj *, s32);
extern void func_09C60CA0(Obj *, s32, s32, s32, s32, float);
extern void func_09BB11B0_game_task(Obj *, s32, s32);

void func_09A867F8_game_task(Obj *p) {
    Obj *t;
    u32 *f;
    u8 c;

    if ((s32)((p->f111C & 0x400) != 0) == 0) {
        f = &p->p1214->f111C;
        if ((s32)((*f & 0x4000) != 0) != 1) {
            return;
        }
        *f &= ~0x4000;
        p->b5F1 = p->p1214->b5F1;
        if ((u8)func_088D6A1C(p->p1214, 0xBA) == 1) {
            p->b5F1 |= 0x80;
        }
        t = p->p1214;
        if (t->h29A == p->h29A && t->b298 != 3 && t->b298 != 4 && t->b2A4 == 0) {
            c = D_09C0BCF8_game_task[p->b5F1 & 0x3F];
            if (c != 0x29 && c != 0x18 && c != 0x17 && c != 0x15 && c != 0x14 &&
                c != 0xD && c != 0xC && c != 0xB && c != 0) {
                if (c == 3 || c == 4) {
                    if (p->h424 & 0x800) {
                        func_09C60CA0(p, 0, 3, 10, 0, 4.0f);
                    }
                }
                func_09BB11B0_game_task(p, p->b5F1, 1);
            }
        }
    } else {
        f = &p->p1214->f111C;
        if ((s32)((*f & 0x4000) != 0) == 1) {
            *f &= ~0x4000;
        }
    }
}
