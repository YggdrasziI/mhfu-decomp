/* unit_09AE2878: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2878_lobby_task.
 *
 * Changes one component of the free armour colour with the pad, for one
 * part or for all of them.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Color {
    u8 lo : 4;
    u8 hi : 4;
    u8 r;
    u8 g;
    u8 b;
} Color;

typedef struct Menu {
    char pad0[0x30];
    s32 flags;
    u8 unk34;
    char pad35[2];
    u8 unk37;
    char pad38;
    u8 unk39;
    u8 unk3A;
    char pad3B[5];
    u16 unk40[2];
    u16 unk44;
    char pad46;
    u8 unk47;
    s32 unk48;
    char pad4C[8];
    u8 unk54;
    char pad55[2];
    u8 unk57;
    s16 unk58;
    char pad5A[2];
    s8 unk5C;
    u8 unk5D;
    u8 unk5E;
    u8 unk5F;
    u8 unk60;
    char pad61[4];
    u8 unk65;
    u8 unk66;
    u8 unk67;
    u8 unk68;
    u8 unk69;
    u8 unk6A;
    Color unk6B[5];
    u8 unk7F;
} Menu;

typedef struct G {
    char pad0[0x28];
    u8 unk28;
    char pad29[0x6AC14];
    u8 unk6AC3D;
    Color color[5];
} G;

extern "C" {

extern G *D_089CC438;
extern s32 D_08A62D8C;
extern s32 D_09A4F0C4;
extern s32 D_08A62C68;
extern s32 D_08A62C6C;
extern s32 D_08A62C70;
extern s32 D_08A62C74;

extern s32 func_08883988(s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_088DA974(char *, char *, s32);
extern char *func_088DCEBC(s32, s32);
extern u8 func_09AEE320_lobby_task(Menu *, u8, u8);
extern s32 func_09AEE610_lobby_task(Menu *, Color *, s32, s32, s32);

static inline Color get_color(u8 i) {
    return D_089CC438->color[i];
}

static inline void put_color(u8 i, Color *c) {
    G *g = D_089CC438;

    *(u8 *)&g->color[i] = *(u8 *)c;
    g->color[i].r = c->r;
    g->color[i].g = c->g;
    g->color[i].b = c->b;
}

static inline void put_color_at(u8 i, Color *c) {
    G *g = D_089CC438;
    s32 off = i * 4;

    *(u8 *)&((G *)((char *)off + (s32)g))->color[0] = *(u8 *)c;
    ((G *)((char *)off + (s32)g))->color[0].r = c->r;
    ((G *)((char *)off + (s32)g))->color[0].g = c->g;
    ((G *)((char *)off + (s32)g))->color[0].b = c->b;
}

void func_09AE2878_lobby_task(Menu *arg0) {
    s32 dr;
    s32 dg;
    s32 db;
    u16 hold = D_08A62C68;
    u16 rel = D_08A62C70;
    u16 trg = D_08A62C6C;
    u16 rep = D_08A62C74;
    s32 *p;
    u8 changed;
    char *pl;
    s32 i;
    Color c;

    db = 0;
    dg = 0;
    dr = 0;

    switch (arg0->unk67) {
    case 1:
        p = &dr;
        break;
    case 2:
        p = &dg;
        break;
    case 3:
        p = &db;
        break;
    }
    if (arg0->unk6A == 0) {
        if (rep & 0x40) {
            *p = -1;
            if (!(trg & 0x40)) {
                arg0->unk6A = 1;
            }
        } else if (rep & 0x10) {
            *p = 1;
            if (!(trg & 0x10)) {
                arg0->unk6A = 1;
            }
        }
    } else {
        if (hold & 0x40) {
            *p = -1;
        } else if (hold & 0x10) {
            *p = 1;
        }
        if (rel & 0x50) {
            arg0->unk6A = 0;
        }
    }
    changed = 0;
    pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (arg0->unk65 == 0) {
        for (i = 0; i < 5; i++) {
            if ((u8)func_09AEE320_lobby_task(arg0, 3, i) == 1) {
                c = get_color(i);
                if ((u8)func_09AEE610_lobby_task(arg0, &c, dr, dg, db) == 1) {
                    changed = 1;
                }
                put_color(i, &c);
                func_088DA974(pl, (char *)&c, (u8)i);
            }
        }
    } else {
        Color col = get_color(arg0->unk69);
        if ((u8)func_09AEE610_lobby_task(arg0, &col, dr, dg, db) == 1) {
            changed = 1;
        }
        put_color_at(arg0->unk69, &col);
        func_088DA974(pl, (char *)&col, arg0->unk69);
    }
    if (changed == 1) {
        func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
    }
}

}
