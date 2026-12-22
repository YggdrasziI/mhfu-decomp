/* unit_09B60268: 0x09B60268-0x09B607B4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): two functions, func_09B60268_game_task (virtual tail
 * call at vtable +0x88) and func_09B60288_game_task (no label of its own in
 * the original split). func_09B60288_game_task owns the jump table
 * jtbl_09C0FB78_game_task (0x09C0FB78, 19 words).
 */
#include "unk_game.h"

/* func_09B60288_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): dispatches on the code returned by
 * func_09AC7908_game_task to virtual slot 0x88. VObj and Sub are
 * placeholder types; field names are their offsets.
 */

#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

struct Sub {
    char pad000[0x1C - 0x0];
    u16 h1C; /* 0x1C */
};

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
    virtual void v54();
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
    char pad004[0x298 - 0x4];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x4B7 - 0x29C];
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x4B9 - 0x4B8];
    u8 b4B9; /* 0x4B9 */
    char pad4BA[0x52D - 0x4BA];
    u8 b52D; /* 0x52D */
    char pad52E[0x582 - 0x52E];
    u8 b582; /* 0x582 */
    char pad583[0x790 - 0x583];

    Sub s790; /* 0x790 */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_0884FB38(char *, s32);
extern s32 func_09AC9810_game_task(VObj *p);
extern void func_09AD50E8_game_task(VObj *p);
extern void func_09AD4FC0_game_task(VObj *p, u16 a, u16 b);
extern void func_09AD35A8_game_task(VObj *p);
extern s32 func_09AC7908_game_task(VObj *p, s32 *out);
extern void func_09ABAEF0_game_task(VObj *p);
extern void func_09AC9A20_game_task(VObj *p);
extern void func_09AC9A58_game_task(VObj *p);
extern void func_09AD8550_game_task(VObj *p);
extern void func_09AD81B0_game_task(VObj *p);
extern void func_09AD8278_game_task(VObj *p);
extern void func_09AD8248_game_task(VObj *p);
extern void func_09B607B8_game_task(VObj *p);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808[c];
    return (v != 0xFFFF) ? v : c;
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

extern "C" {

void func_09B60268_game_task(VObj *p) {
    p->v88(0, 1, 0);
}

void func_09B60288_game_task(VObj *p) {
    Sub *q = &p->s790;
    s32 out;
    u16 id;

    if (q->h1C != 0) {
        q->h1C--;
    }
    func_09AC9810_game_task(p);
    func_09AD50E8_game_task(p);
    func_09AD4FC0_game_task(p, 0, 1);
    if (p->b52D != 1 && p->b4B9 == 1) {
        switch (quest_kind(D_089CC438->unk6AF10)) {
        case 6:
        case 4:
        case 0xB:
            func_09AD35A8_game_task(p);
            break;
        }
    }
    switch ((u8)func_09AC7908_game_task(p, &out)) {
    case 1:
    case 2:
        p->v88(5, 0, 2);
        break;
    case 5:
        if (p->b298 == 4 && (p->b299 == 1 || p->b299 == 2)) {
            break;
        }
        p->v88(4, 2, 2);
        break;
    case 6:
        if (p->b298 == 4 && (p->b299 == 1 || p->b299 == 2)) {
            break;
        }
        func_09ABAEF0_game_task(p);
        func_09AC9A20_game_task(p);
        p->v88(4, 3, 2);
        break;
    case 7:
        p->v88(6, 0, 2);
        break;
    case 8:
        if (p->b298 == 4 && (p->b299 == 1 || p->b299 == 2)) {
            break;
        }
        func_09AC9A58_game_task(p);
        p->v88(0, 0xB, 2);
        break;
    case 10:
        switch (p->b299) {
        case 0xE:
            p->v88(0, 0xF, 2);
            break;
        default:
            func_09ABAEF0_game_task(p);
            p->v88(0, 0xC, 2);
            break;
        }
        break;
    case 12:
        if (p->b582 & 3) {
            p->v88(4, 0, 2);
        } else {
            p->v88(4, 1, 2);
        }
        break;
    case 13:
        p->v88(4, 1, 2);
        break;
    case 17:
        if (p->b298 == 4 && (p->b299 == 4 || p->b299 == 2)) {
            break;
        }
        func_09AD8550_game_task(p);
        p->v88(4, 4, 2);
        break;
    case 18:
        func_09AD81B0_game_task(p);
        p->v88(4, 5, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 9:
    case 11:
    case 14:
    case 15:
    case 16:
        break;
    }
    if (D_089CC438->unk6AF12 == 0x2779 && (u8)func_0884FB38((char *)D_089CC438, 0x140) == 0) {
        if (conv_id(p->h29A) == 0x60) {
            id = p->h29A;
            if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->b298 != 6) {
                p->v88(6, 1, 1);
            }
        }
        goto skip;
    }
    func_09AD8278_game_task(p);
skip:
    func_09AD8248_game_task(p);
    func_09B607B8_game_task(p);
    if (p->b4B7 != 0) {
        func_09B607B8_game_task(p);
        p->b4B7 = 0;
    }
}

}
