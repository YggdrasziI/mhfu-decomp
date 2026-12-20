/* unit_09AE24A8: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE24A8_lobby_task.
 *
 * Applies the chosen palette colour to one armour part or to all of them.
 */

#pragma optimize_for_size off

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
extern s32 D_089B7E54[];
extern s32 D_09A4F0C4;

extern void func_088DA974(char *, char *, s32);
extern char *func_088DCEBC(s32, s32);
extern u8 func_09AEE320_lobby_task(Menu *, u8, u8);

static inline void put_at(Color *cols, u8 i, Color *c) {
    G *g = D_089CC438;

    *(u8 *)&cols[i] = *(u8 *)c;
    g->color[i].r = c->r;
    g->color[i].g = c->g;
    g->color[i].b = c->b;
}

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

void func_09AE24A8_lobby_task(Menu *arg0) {
    char *pl;
    s32 i;

    pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    Color *cols = D_089CC438->color;
    Color col = cols[arg0->unk69];
    Color c;
    if (arg0->unk68 == 0xB) {
        col.hi = 1;
        if (arg0->unk65 == 0) {
            for (i = 0; i < 5; i++) {
                if ((u8)func_09AEE320_lobby_task(arg0, 3, i) == 1) {
                    c = get_color(i);
                    c.hi = col.hi;
                    put_color(i, &c);
                    func_088DA974(pl, (char *)&c, (u8)i);
                }
            }
        } else {
            put_at(cols, arg0->unk69, &col);
            func_088DA974(pl, (char *)&col, arg0->unk69);
        }
    } else {
        union {
            s32 w;
            u8 b[4];
        } pal;
        pal.w = D_089B7E54[arg0->unk68];
        if (arg0->unk65 == 0) {
            for (i = 0; i < 5; i++) {
                if ((u8)func_09AEE320_lobby_task(arg0, 3, i) == 1) {
                    c = get_color(i);
                    c.r = pal.b[0];
                    c.g = pal.b[1];
                    c.b = pal.b[2];
                    c.hi = 0;
                    put_color(i, &c);
                    func_088DA974(pl, (char *)&c, (u8)i);
                }
            }
        } else {
            col.r = pal.b[0];
            col.g = pal.b[1];
            col.b = pal.b[2];
            col.hi = 0;
            put_at(cols, arg0->unk69, &col);
            func_088DA974(pl, (char *)&col, arg0->unk69);
        }
    }
}

}
