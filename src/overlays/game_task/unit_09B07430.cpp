/* unit_09B07430: 0x09B07430-0x09B07D28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B07430_game_task.
 *
 * NonMatching for the report: the code is identical; only the jump table name
 * differs (the compiler's own table against jtbl_09C0DD20_game_task, still in
 * the data unit unit_09C0DD20). It will own that table (19 words + 1 zero
 * word) once it is linked.
 *
 * The inlined id mapping on +0x29A passes the id twice and needs
 * `#pragma opt_dead_assignments off` and a `const s32 &` parameter in
 * base_id: found by search, a matching device, not evidence of the
 * original source.
 */

/* func_09B07430_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): dispatches on the code returned
 * by func_09AC7908_game_task (jump table jtbl_09C0DD20_game_task, 19 words)
 * to virtual slot 0x88, choosing among four variants by the angle between
 * +0x360 and +0x1F4. VObj is a placeholder class; field names are their
 * offsets. Speed setting, `#pragma opt_rebuildconditionals off` and
 * `#pragma opt_dead_assignments off`.
 */

#pragma opt_dead_assignments off
#pragma optimize_for_size off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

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
    char pad004[0x1F4 - 0x4];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x280 - 0x1F8];
    u8 b280; /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x35E - 0x29C];
    s16 h35E; /* 0x35E */
    u16 h360; /* 0x360 */
    char pad362[0x3B0 - 0x362];
    u8 b3B0; /* 0x3B0 */
    char pad3B1[0x4AE - 0x3B1];
    s16 h4AE; /* 0x4AE */
    s32 w4B0; /* 0x4B0 */
    s8 b4B4; /* 0x4B4 */
    u8 b4B5; /* 0x4B5 */
    u8 b4B6; /* 0x4B6 */
    u8 b4B7; /* 0x4B7 */
    u8 b4B8; /* 0x4B8 */
    u8 b4B9; /* 0x4B9 */
    u8 b4BA; /* 0x4BA */
    u8 b4BB; /* 0x4BB */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern char *D_089CC438;
extern char *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_0884FB38(char *, s32);
extern s32 func_09AC76C8_game_task(VObj *p, char *other);
extern s32 func_09AC9640_game_task(VObj *p, u8 flag);
extern s32 func_09AC9810_game_task(VObj *p);
extern s32 func_09AC7908_game_task(VObj *p, s32 *out);
extern void func_09AC9A20_game_task(VObj *p);
extern void func_09AC9A58_game_task(VObj *p);
extern void func_09AD8550_game_task(VObj *p);
extern void func_09AD8278_game_task(VObj *p);
extern void func_09AD8248_game_task(VObj *p);
extern void func_09B07D28_game_task(VObj *p, char *q);
}

static inline u16 map_id(s32 id, const u16 & d, s32 e) {
    u16 v;

    if (e == 0xFFFF) {
        return d;
    }
    v = D_09CE5220[d];
    return (v != 0xFFFF) ? v : id;
}

static inline s32 cur_flag(char *g) {
    if (D_09CE4808[*(s32 *)(g + 0x284)] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 base_id(char *g, u32 id, const u16 & d, const s32 & e) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008[d]) {
        return d;
    }
    return map_id(id, d, e);
}

static inline u16 conv_id(u16 id, s32 e) {
    char *g = D_09A4F060;

    if (e == 0xFFFF) {
        return id;
    }
    return base_id(g, id, id, e);
}

extern "C" void func_09B07430_game_task(VObj *p) {
    char *q;
    s32 r;
    s32 st;
    s32 out;
    u16 a;
    s32 d;
    s32 id;

    p->w4B0 = 0x3F99999A; /* 1.2f */
    q = (char *)p + 0x790;
    if (p->b4B4 != 0) {
        p->h35E = 5;
    }
    r = (u8)func_09AC76C8_game_task(p, q + 0x40);
    if (p->b4B4 == 0 && p->b4B9 == 0 && r != 0 && func_09AC9640_game_task(p, 4) == 0) {
        p->b4BB |= 4;
    }
    func_09AC9810_game_task(p);
    st = (u8)func_09AC7908_game_task(p, &out);
    switch (st) {
    case 1:
    case 2:
        if (p->b280 == 2 && st == 1 && (p->b3B0 & 2)) {
            a = p->h360;
            d = (u16)(a - p->w1F4);
            if (d >= 0x6000 && d < 0xA000) {
                p->w1F4 = a + 0x8000;
                p->v88(5, 6, 2);
            } else if (d >= 0x2000 && d < 0x6000) {
                p->w1F4 = a - 0x4000;
                p->v88(5, 8, 2);
            } else if (d >= 0xA000 && d < 0xE000) {
                p->w1F4 = a + 0x4000;
                p->v88(5, 9, 2);
            } else {
                p->w1F4 = a;
                p->v88(5, 7, 2);
            }
        } else {
            a = p->h360;
            d = (u16)(a - p->w1F4);
            if (d >= 0x6000 && d < 0xA000) {
                p->w1F4 = a + 0x8000;
                p->v88(5, 0, 2);
            } else if (d >= 0x2000 && d < 0x6000) {
                p->w1F4 = a - 0x4000;
                p->v88(5, 2, 2);
            } else if (d >= 0xA000 && d < 0xE000) {
                p->w1F4 = a + 0x4000;
                p->v88(5, 3, 2);
            } else {
                p->w1F4 = a;
                p->v88(5, 1, 2);
            }
        }
        break;
    case 5:
        if (p->b298 == 4 && p->b299 == 1) {
            break;
        }
        p->v88(4, 1, 2);
        break;
    case 6:
        if (p->b298 == 4 && p->b299 == 1) {
            break;
        }
        if (p->b298 == 0 && p->b299 == 6) {
            break;
        }
        func_09AC9A20_game_task(p);
        p->v88(4, 6, 2);
        break;
    case 8:
        if (p->b298 == 4 && p->b299 == 1) {
            break;
        }
        if (p->b298 == 0 && p->b299 == 6) {
            break;
        }
        func_09AC9A58_game_task(p);
        p->v88(0, 7, 2);
        break;
    case 10:
        p->v88(0, 8, 2);
        break;
    case 12:
        a = p->h360;
        d = (u16)(a - p->w1F4);
        if (d >= 0x6000 && d < 0xA000) {
            p->w1F4 = a + 0x8000;
            p->v88(4, 1, 2);
        } else if (d >= 0x2000 && d < 0x6000) {
            p->w1F4 = a - 0x4000;
            p->v88(4, 3, 2);
        } else if (d >= 0xA000 && d < 0xE000) {
            p->w1F4 = a + 0x4000;
            p->v88(4, 4, 2);
        } else {
            p->w1F4 = a;
            p->v88(4, 2, 2);
        }
        break;
    case 14:
        p->b4B5 = 0;
        if (p->b280 == 2) {
            d = p->h360;
            if (d >= 0x6000 && d < 0xA000) {
                p->w1F4 = d + 0x8000;
                p->v88(4, 1, 2);
            } else if (d >= 0x2000 && d < 0x6000) {
                p->w1F4 = d - 0x4000;
                p->v88(4, 3, 2);
            } else if (d >= 0xA000 && d < 0xE000) {
                p->w1F4 = d + 0x4000;
                p->v88(4, 4, 2);
            } else {
                p->w1F4 = d;
                p->v88(4, 2, 2);
            }
        } else {
            p->v88(4, 0, 2);
        }
        break;
    case 17:
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 1) {
            break;
        }
        func_09AD8550_game_task(p);
        p->v88(4, 8, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 7:
    case 9:
    case 11:
    case 13:
    case 15:
    case 16:
    case 18:
        break;
    }
    switch (UH(D_089CC438, 0x6AF12)) {
    case 0x2AFD:
        if ((u8)func_0884FB38(D_089CC438, 0x165) == 0) {
            if ((id = p->h29A, conv_id(p->h29A, id)) == 0xFB && id == UH(D_089CC438, 0x6AF0E)) {
                if (B(D_089CC438, 0x422) == 1) {
                    if (p->b298 != 6) {
                        switch (p->h4AE) {
                        case 3:
                            p->v88(6, 9, 0);
                            break;
                        case 4:
                            p->v88(6, 10, 0);
                            break;
                        case 5:
                            p->v88(6, 11, 0);
                            break;
                        }
                    }
                }
                goto skip;
            }
        }
        break;
    }
    func_09AD8278_game_task(p);
skip:
    func_09AD8248_game_task(p);
    func_09B07D28_game_task(p, q);
    if (p->b4B7 != 0) {
        func_09B07D28_game_task(p, q);
        p->b4B7 = 0;
    }
}
