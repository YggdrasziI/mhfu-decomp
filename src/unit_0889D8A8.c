/* unit_0889D8A8: 0x0889D8A8-0x0889DF10 (ULES01213) */
#include "unk_village.h"
#include "unk_player.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_types_boot.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct {
    f32 f0;
    f32 f4;
    u16 h8;
    u8 bA;
    u8 bB;
    u8 bC;
    u8 bD;
} RecH;

typedef struct {
    u8 hdr[8];
    u8 body[0x2E0];
    s32 b;
    s32 a;
} DataA;

typedef struct {
    Unk089CC438_696FC e;
    u8 x[0x12];
    s32 v;
} DataL;

typedef union {
    s32 w[0x2F4 / 4];
    u16 h[0x2F4 / 2];
    u8 b[0x2F4];
    RecH r;
    DataA da;
    DataL dl;
} Data;

typedef struct {
    u8 x[0x2E0];
} Row;

typedef struct {
    s32 type;
    u8 id[6];
    Data data;
    u16 size;
} Msg;

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CFBBC8 *D_09CFBBC8_game_sub;
extern void memcpy(void *, void *, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088511B4(Unk089CC438 *, char *);
extern void func_09C278F0(Unk09CFBBC8 *, void *, char *);
extern void func_088B099C(Msg *);
extern s32 func_088B09D0(u8 *, Msg *, Unk088B7078_Fn, void *);

void func_0889D8A8(Unk09A0B544 *arg0, u8 *id, s32 type, s32 *p) {
    Msg m;
    Msg *mp;
    u16 size;
    Unk088CE05C *r;
    s32 a;
    s32 b;
    u8 k;
    s32 i;
    s32 j;
    s32 c;
    u8 *ent;
    Unk09A0B544_57C *found;
    Unk089CC438_696FC *e;
    s32 *w;
    Unk089CC438_696FC *d;

    if ((u8)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
        return;
    }
    k = arg0->unk12D5;
    if (k == 0 || k == 1 || k == 5) {
        return;
    }
    mp = &m;
    switch (type) {
    case 0:
    case 2:
    case 16:
        a = p[0];
        b = p[1];
        size = 0x2FC;
        memcpy(mp->data.da.hdr, D_089CC438->unk4A0.unk672B8.unk248, 8);
        memcpy(mp->data.da.body, &((Row *)&D_089CC438->unk4A0.unk672B8)[a], a != 5 ? 0x2E0 : 0x218);
        m.data.da.a = a;
        m.data.da.b = b;
        break;
    case 1:
    case 3:
        size = 0x18;
        m.data.w[0] = p[0];
        m.data.w[2] = p[2];
        m.data.w[1] = p[1];
        break;
    case 4:
        size = 0x10;
        m.data.w[0] = p[0];
        break;
    case 5:
        w = m.data.w;
        w[0] = p[0];
        w[1] = p[2];
        size = 0x2FC;
        memcpy(&mp->data.w[4], (void *)p[1], p[2]);
        break;
    case 6:
        r = func_088DCEBC(D_09A4F0C4, 0);
        size = 0x10;
        m.data.h[0] = r->unk5CA;
        m.data.h[1] = r->unk5CC;
        break;
    case 7:
        r = func_088DCEBC(D_09A4F0C4, 0);
        size = 0x10;
        m.data.h[0] = r->unk5CA;
        m.data.h[1] = r->unk5CC;
        break;
    case 8:
        r = func_088DCEBC(D_09A4F0C4, 0);
        size = 0x14;
        m.data.h[0] = r->unk5CA;
        m.data.h[1] = r->unk5CC;
        m.data.w[1] = p[0];
        break;
    case 9:
    case 10:
    case 15:
        size = 0x1C;
        m.data.r.f0 = ((RecH *)p)->f0;
        m.data.r.f4 = ((RecH *)p)->f4;
        m.data.r.h8 = ((RecH *)p)->h8;
        m.data.r.bA = ((RecH *)p)->bA;
        m.data.r.bB = ((RecH *)p)->bB;
        m.data.r.bC = ((RecH *)p)->bC;
        m.data.r.bD = ((RecH *)p)->bD;
        break;
    case 11:
    case 12:
    case 13:
        size = 0xE;
        m.data.b[0] = ((u8 *)p)[0];
        m.data.b[1] = ((u8 *)p)[1];
        break;
    case 14:
        size = 0xD;
        break;
    case 17:
        r = func_088DCEBC(D_09A4F0C4, 0);
        size = 0x1C;
        memcpy(mp->data.b, r->unk5DC, 0x10);
        break;
    case 18:
        r = func_088DCEBC(D_09A4F0C4, 0);
        size = 0x94;
        e = &D_089CC438->unk4A0.unk6974C[r->unk5D8];
        d = &m.data.dl.e;
        d->unk0 = e->unk0;
        d->unk1 = e->unk1;
        d->unk2 = e->unk2;
        d->unk3 = e->unk3;
        d->unk4 = e->unk4;
        d->unk6 = e->unk6;
        d->unk7 = e->unk7;
        d->unkA = e->unkA;
        d->unkD = e->unkD;
        d->unkE = e->unkE;
        d->unkF = e->unkF;
        d->unk10 = e->unk10;
        d->unk12 = e->unk12;
        d->unk16 = e->unk16;
        d->unk18 = e->unk18;
        d->unk1C = e->unk1C;
        d->unk20 = e->unk20;
        d->unk22 = e->unk22;
        d->unk24 = e->unk24;
        d->unk25 = e->unk25;
        d->unk26 = e->unk26;
        d->unk28 = e->unk28;
        d->unk29 = e->unk29;
        d->unk2A = e->unk2A;
        d->unk2C = e->unk2C;
        d->unk30 = e->unk30;
        d->unk34 = e->unk34;
        d->unk3C = e->unk3C;
        d->unk44 = e->unk44;
        d->unk47 = e->unk47;
        d->unk4A = e->unk4A;
        d->unk4B = e->unk4B;
        d->unk4C = e->unk4C;
        d->unk4D = e->unk4D;
        mp->data.dl.e.unk4E = e->unk4E;
        mp->data.dl.e.unk60 = e->unk60;
        d->unk22 = 0;
        d->unk22 = 0;
        d->unk2A = 0;
        d->unk0 = 0;
        d->unk12.unk0 = 0;
        d->unk12.unk2 = 0;
        d->unk20 &= 0xFF55;
        d->unk20 |= 0x55;
        d->unk24 = 0;
        d->unk25 = 0;
        d->unk4A = 0;
        memcpy(mp->data.dl.x, (char *)&D_089CC438->unk4A0, 0x12);
        if ((m.data.dl.v = p[0]) == 0) {
            func_088511B4(D_089CC438, (char *)&D_089CC438->unk4A0.unk6974C[r->unk5D8]);
            for (i = 0; i < arg0->unkEE3; i++) {
                ent = (u8 *)&arg0->unk57C[i];
                for (j = 0; j < 6; j++) {
                    if (r->unk5CE[j] < ent[j]) {
                        c = -1;
                        goto done;
                    }
                    if (ent[j] < r->unk5CE[j]) {
                        c = 1;
                        goto done;
                    }
                }
                c = 0;
            done:
                if (c == 0) {
                    found = &arg0->unk57C[i];
                    goto end;
                }
            }
            found = 0;
        end:
            func_09C278F0(D_09CFBBC8_game_sub, mp->data.b, (char *)&found->unk8);
        }
        break;
    }
    m.type = type;
    if (id == 0) {
        m.id[0] = 0xFF;
        m.id[1] = 0xFF;
        m.id[2] = 0xFF;
        m.id[3] = 0xFF;
        m.id[4] = 0xFF;
        m.id[5] = 0xFF;
        m.size = size;
        func_088B099C(&m);
    } else {
        memcpy(mp->id, id, 6);
        m.size = size;
        func_088B09D0(id, &m, 0, 0);
    }
}
