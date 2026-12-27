/* unit_09AAD250: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAD250_lobby_task.
 */
#include "unk_objects.h"
#include "unk_task.h"
#include "unk_lobby_parts.h"
#include "unk_box.h"
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_classes.h"
#pragma optimize_for_size off
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Spot {
    /* 0x00 */ u16 id;
    /* 0x02 */ u16 kind;
    /* 0x04 */ f32 x, y, z, r;
    /* 0x14 */ u16 angle;
    /* 0x16 */ u16 arg;
} Spot;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A0FDC4 *D_09A0FDC4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern s8 D_09B0AD88_lobby_task[];
extern Unk09B22D70_12B10 *D_09B0FF80_lobby_task;
extern char *D_09B0FF88_lobby_task;
extern Unk09B22D70_DA88 *D_09B0FFA0_lobby_task;
extern u16 D_09B052D0_lobby_task;
extern u16 D_09B052E6_lobby_task;
extern u16 D_09B052E8_lobby_task;
extern u16 D_09B052EA_lobby_task;
extern Unk09CFB798 *D_09CFB798;
extern Unk09CFB898 *D_09CFB898;
extern Unk09CFBBC8 *D_09CFBBC8;
extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk09CFBC28 *D_09CFBC28;

extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);
extern s32 func_0883AB8C(Unk089CBBEC *, char *);
extern void func_0883ABE0(Unk089CBBEC *, char *);
extern void func_0883AE3C(Unk089CBBEC *, char *);
extern u8 func_0883D40C(Unk089CBBEC *);
extern u8 func_0885057C(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern char *func_0889D7E8(Unk09A0B544 *, char *);
extern s32 func_0889E368(Unk09A0B544 *);
extern void func_088D64E0(Unk088CE05C *, s32);
extern s32 func_088D71F0(UnkObj_A *);
extern void func_088DAA54(Unk088CE05C *);
extern void func_09A5F280_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A62D78_lobby_task(char *, u8);
extern u8 func_09A62E58_lobby_task(char *, u8);
extern void func_09A683F8_lobby_task(Unk09B22D70_DA88 *);
extern u8 func_09A7B100_lobby_task(Unk09B22D70 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern char *func_09A7B7D0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7B7F0_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09A7B810_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7B890_lobby_task(Unk09B22D70 *);
extern void func_09A7B8D8_lobby_task(Unk09B22D70 *);
extern void func_09A7B8F0_lobby_task(Unk09B22D70 *);
extern void func_09A7B910_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7B9E8_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern u8 func_09A7BFA8_lobby_task(Unk09B22D70 *);
extern s32 func_09A7C408_lobby_task(Unk09B22D70 *);
extern void func_09A95790_lobby_task(Unk09B22D70 *, char *);
extern u8 func_09AA97E0_lobby_task(Unk088CE05C *);
extern void func_09AAEE70_lobby_task(UnkObj_A *, unsigned short, unsigned short, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09AAF7E0_lobby_task(Unk089BAF3C *, Vec *, s32);
extern void func_09AAF870_lobby_task(Unk088CE05C *, Vec *, s32, s32);
extern void func_09AAFA88_lobby_task(Unk088CE05C *, Vec *, s32);
extern void func_09AAFB20_lobby_task(Unk088CE05C *);
extern void func_09AB07E8_lobby_task(Unk089BAF3C *, char *, s32);
extern void func_09AB0C58_lobby_task(UnkObj_A *, s32);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_09C1B868(Unk09CFB898 *);
extern u8 func_09C1B888(Unk09CFB898 *);
extern void func_09C1F628(Unk09CFBBC8 *);
extern s32 func_09C294B8(Unk09CFBBF0 *);
extern s32 func_09C294F8(Unk09CFBBF0 *, u16);
extern s32 func_09C29548(Unk09CFBBF0 *, u16);
extern s32 func_09C29598(Unk09CFBBF0 *);
extern s32 func_09C295E0(Unk09CFBBF0 *);
extern s32 func_09C29630(Unk09CFBBF0 *, u16);
extern s32 func_09C29688(Unk09CFBBF0 *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B9A0(Unk09CFBC28 *, u8);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline s32 online(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

static inline s32 id_compare(u8 *a, u8 *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        u8 y = b[i];
        u8 x = a[i];
        if (x < y) {
            return -1;
        }
        if (y < x) {
            return 1;
        }
    }
    return 0;
}

static inline char *member_find(Unk09A0B544 *o, u8 *id) {
    s32 i;

    for (i = 0; i < o->unkEE3; i++) {
        if (id_compare(id, (u8 *)((char *)&o->unk57C[i])) == 0) {
            return (char *)&o->unk57C[i];
        }
    }
    return 0;
}

static inline u8 *user_id(Unk09A0FDC4 *o, s32 i) {
    return (u8 *)&o->unk50[i];
}

static inline u8 member_seat(Unk09A0B544 *o, u8 i) {
    return o->unk57C[i].unk8.unkA4;
}

static inline s32 seat_free(Unk09A0B544 *o, s8 n) {
    s32 i;

    for (i = 0; i < o->unkEE3; i++) {
        if (member_seat(o, i) == n + 1) {
            return 0;
        }
    }
    return 1;
}

static inline void stop_ride(Unk089BAF3C *p) {
    if ((s32)((p->unk10F8 & 1) != 0) != 0) {
        p->unk10F8 &= ~1;
        p->unk553 = 0;
        func_09AAF0B0_lobby_task(p, 0, -4, 0);
        func_09AB07E8_lobby_task(p, 0, 1);
    }
}

void func_09AAD250_lobby_task(Unk089BAF3C *p) {
    Vec v;
    Unk09B22D70 *m;
    Spot *s;
    char *t;
    char *it;
    s32 angle;

    switch (func_09AA97E0_lobby_task(p)) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
        if (p->unk299 != 1 && p->unk299 != 2) {
            if (p->unk1E6 == D_089CC438->unk28) {
                p->unk320 = func_088D71F0(p);
            }
            ((Unk088CE05C *)p)->vfunc_6C(0, 1, 0);
        }
        break;
    case 5:
        if (p->unk299 != 2 && p->unk299 != 3) {
            u32 d;

            if (p->unk1E6 == D_089CC438->unk28) {
                p->unk320 = func_088D71F0(p);
            }
            d = (u16)(p->unk320 + 0x10000 - p->unk1F4);
            if (d >= 0x6000 && d <= 0xA000) {
                func_09AAEE70_lobby_task(p, 0, 3, 0);
            } else {
                ((Unk088CE05C *)p)->vfunc_6C(0, 2, 0);
            }
        }
        break;
    default:
        break;
    }
    if (p->unk1E6 != D_089CC438->unk28) {
        return;
    }
    if (p->unk565 != 0) {
        func_088DAA54(p);
        return;
    }
    m = D_09B22D70_lobby_task;
    if (p->unk2F4 != 0 && (p->unk484 & 0x4000) != 0) {
        func_0883095C(D_089CBBEC, 0, 0, 3, 0);
        t = p->unk2F4;
        if (*(u8 *)(t + 0x1E9) == 0 && m->unk0 == 0) {
            t = member_find(D_09A0B544, user_id(D_09A0FDC4, *(u16 *)(t + 0x1E6)));
            if (func_0883AB8C(D_089CBBEC, t) != 0) {
                if (p->unk62C == 0) {
                    if (func_0889D7E8(D_09A0B544, t) != 0) {
                        func_0883ABE0(D_089CBBEC, t);
                    } else {
                        func_0883AE3C(D_089CBBEC, t);
                    }
                }
            } else if (func_0883D40C(D_089CBBEC) == 1) {
                m->unk8 = 1;
                m->unk0 = 4;
                return;
            }
        } else if (*(u8 *)(t + 0x1E9) == 2 && m->unk0 == 0) {
            if (*(s8 *)(t + 0x482) == 1 || m->unk1A != 0) {
                return;
            }
            *(Unk089BAF3C **)(t + 0x2E8) = p;
            if (*(u8 *)(t + 0x1E8) == 0 && D_09B0AD88_lobby_task[*(u8 *)(t + 0x480)] != -1) {
                m->unkC = t;
                m->unk1D = 0x14;
                m->unk1E = D_09B0AD88_lobby_task[*(u8 *)(t + 0x480)];
            }
            stop_ride(p);
            func_09A95790_lobby_task((Unk09B22D70 *)m, t);
            return;
        }
    }
    if (((Spot *)p->unk554) != 0 && (p->unk484 & 0xB000) != 0 && (m->unk0 == 0 || m->unk0 == 8)) {
        if (m->unk1A != 0) {
            return;
        }
        if (m->unk0 == 8 && (((Spot *)p->unk554))->kind != 2) {
            return;
        }
        v.x = (((Spot *)p->unk554))->x;
        v.y = (((Spot *)p->unk554))->y;
        v.z = (((Spot *)p->unk554))->z;
        v.w = 0.0f;
        angle = (((Spot *)p->unk554))->angle;
        if ((((Spot *)p->unk554))->kind == 1) {
            it = func_09A7B7D0_lobby_task((Unk09B22D70 *)m, (((Spot *)p->unk554))->arg);
            switch (*(u16 *)it) {
            case 0x55:
                if (func_09C19580(D_09CFB798, 7) == 0) {
                    return;
                }
                break;
            case 0x2E:
                if (func_09C19580(D_09CFB798, 5) == 0) {
                    return;
                }
                break;
            case 0xD:
                if (func_09C1B868(D_09CFB898) == 0) {
                    return;
                }
                break;
            }
            if (*(u8 *)(it + 2) & 1) {
                if (p->unk484 & 0x8000) {
                    if (func_09A7BFA8_lobby_task((Unk09B22D70 *)m) == 1) {
                        func_09A7B100_lobby_task((Unk09B22D70 *)m, 0);
                        return;
                    }
                    func_09A7B7F0_lobby_task((Unk09B22D70 *)m, (((Spot *)p->unk554))->arg, 0);
                } else if (p->unk484 & 0x2000) {
                    if (func_09A7BFA8_lobby_task((Unk09B22D70 *)m) == 1) {
                        func_09A7B100_lobby_task((Unk09B22D70 *)m, 0);
                        return;
                    }
                    func_09A7B7F0_lobby_task((Unk09B22D70 *)m, (((Spot *)p->unk554))->arg, 1);
                }
            } else if (p->unk484 & 0x8000) {
                if (func_09A7BFA8_lobby_task((Unk09B22D70 *)m) == 1) {
                    func_09A7B100_lobby_task((Unk09B22D70 *)m, 0);
                    return;
                }
                func_09A7B7F0_lobby_task((Unk09B22D70 *)m, (((Spot *)p->unk554))->arg, 0);
            } else if (p->unk484 & 0x1000) {
                if (func_09A62E58_lobby_task(D_09B0FF88_lobby_task, *(u8 *)(it + 3)) == 1) {
                    if (func_09A7BFA8_lobby_task((Unk09B22D70 *)m) == 1) {
                        func_09A7B100_lobby_task((Unk09B22D70 *)m, 0);
                        return;
                    }
                    func_09A62D78_lobby_task(D_09B0FF88_lobby_task, *(u8 *)(it + 3));
                }
            } else {
                return;
            }
        } else if ((p->unk484 & 0x8000) == 0) {
            return;
        }
        s = ((Spot *)p->unk554);
        switch (s->kind) {
        case 0:
        case 1:
        case 4:
            return;
        case 2:
            if (online() == 0) {
                if (func_09A7BFA8_lobby_task((Unk09B22D70 *)m) == 0) {
                    return;
                }
            } else if (func_09A7BFA8_lobby_task((Unk09B22D70 *)m) == 0) {
                return;
            }
            if (D_089CC438->unk6AF0E == 0x55 && online() == 1) {
                stop_ride(p);
                if (D_09A0B544->unk12D6 != 0) {
                    s8 n;

                    if (m->unk0 == 7) {
                        return;
                    }
                    if (m->unk0 == 8) {
                        return;
                    }
                    n = D_09A0B544->unk146C;
                    if ((s32)((s8)func_09A7C408_lobby_task((Unk09B22D70 *)m) > (s8)(n + 1)) == 0) {
                        func_09A7BA50_lobby_task((Unk09B22D70 *)m, 0);
                        func_09C2B730(D_09CFBC28, 3, func_09A7B790_lobby_task((Unk09B22D70 *)m, D_09B052E8_lobby_task), 0x12);
                        func_09C2B9A0(D_09CFBC28, 0);
                        m->unk0 = 0x1C;
                        m->unk8 = 1;
                        m->unk22 = (((Spot *)p->unk554))->arg;
                    } else {
                        func_09A7BA50_lobby_task((Unk09B22D70 *)m, 0);
                        func_09C2B730(D_09CFBC28, 3, func_09A7B790_lobby_task((Unk09B22D70 *)m, D_09B052E6_lobby_task), 0x12);
                        func_09C2B9A0(D_09CFBC28, 1);
                        m->unk0 = 0x1B;
                        m->unk8 = 1;
                        m->unk22 = (((Spot *)p->unk554))->arg;
                    }
                } else if (m->unk0 == 8) {
                    func_09A7BA50_lobby_task((Unk09B22D70 *)m, 0);
                    func_09C2B730(D_09CFBC28, 3, func_09A7B790_lobby_task((Unk09B22D70 *)m, D_09B052EA_lobby_task), 0x12);
                    func_09C2B9A0(D_09CFBC28, 1);
                    m->unk0 = 0x21;
                    m->unk8 = 1;
                } else {
                    func_09A7BA50_lobby_task((Unk09B22D70 *)m, 0);
                    func_09C2B730(D_09CFBC28, 0x41, func_09A7B790_lobby_task((Unk09B22D70 *)m, D_09B052D0_lobby_task), 0x12);
                    m->unk0 = 0x16;
                    m->unk10[0] = 0;
                    m->unk22 = (((Spot *)p->unk554))->arg;
                }
            } else if (D_089CC438->unk6AF0E == 0x55) {
                func_09A7B9E8_lobby_task((Unk09B22D70 *)m, (((Spot *)p->unk554))->arg);
            } else {
                func_09A7B810_lobby_task((Unk09B22D70 *)m, (((Spot *)p->unk554))->arg);
            }
            return;
        case 5:
            func_09AAF7E0_lobby_task(p, &v, angle);
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            break;
        case 8:
            if (func_0889E368(D_09A0B544) != 0) {
                s32 on = online();

                if (on == 0 || (on != 0 && seat_free(D_09A0B544, *(s8 *)((Spot *)p->unk554)) != 0)) {
                    func_09AAF870_lobby_task(p, &v, angle, *(s8 *)((Spot *)p->unk554));
                } else {
                    return;
                }
            } else {
                s16 *c = &D_09B22D70_lobby_task->unk28;

                if (*c != 0) {
                    return;
                }
                *c = 0x5A;
                D_09B22D70_lobby_task->unk0 = 0x14;
                D_09B22D70_lobby_task->unk8 = 1;
                func_09AB0C58_lobby_task(p, *(s8 *)((Spot *)p->unk554));
            }
            return;
        case 9:
            if (online() == 1) {
                m->unk8 = 1;
                func_09A7B8D8_lobby_task((Unk09B22D70 *)m);
            }
            break;
        case 6:
            ((Unk09B22D70_A888 *)(&m->unkA888))->func_09ADC998_lobby_task(0);
            m->unk0 = 0x17;
            m->unk8 = 1;
            break;
        case 7:
            ((Unk09B22D70_A888 *)(&m->unkA888))->func_09ADC998_lobby_task(1);
            m->unk0 = 0x19;
            m->unk8 = 1;
            break;
        case 11:
            func_09A683F8_lobby_task(D_09B0FFA0_lobby_task);
            m->unk0 = 0x20;
            m->unk8 = 1;
            break;
        case 12:
            func_09C1F628(D_09CFBBC8);
            break;
        case 13:
            if (func_09C1B888(D_09CFB898) == 0) {
                func_09AAFA88_lobby_task(p, &v, angle);
                func_09A7B8F0_lobby_task((Unk09B22D70 *)m);
            }
            break;
        case 3:
            if (func_09A7BFA8_lobby_task((Unk09B22D70 *)m) == 1) {
                func_09A7B100_lobby_task((Unk09B22D70 *)m, 0);
                return;
            }
            if (func_0885057C(D_089CC438) != 0) {
                func_09A7B890_lobby_task((Unk09B22D70 *)m);
            }
            break;
        case 10:
            func_09A5F280_lobby_task(D_09B0FF80_lobby_task);
            m->unk0 = 0x2A;
            m->unk8 = 1;
            break;
        case 14:
            if (s->id <= func_09C294B8(D_09CFBBF0)) {
                func_09A7B910_lobby_task((Unk09B22D70 *)m, s->arg);
                m->unk8 = 1;
            }
            return;
        case 15:
            if (func_09C294F8(D_09CFBBF0, s->arg) != 0) {
                D_09B22D70_lobby_task->unk0 = 0x36;
                D_09CFBBF0->unk0 = (((Spot *)p->unk554))->arg;
                v.x -= 80.0f;
                vec_copy(&v, (Vec *)&p->unk650);
                p->unk320 = angle;
                func_088D64E0(p, 5);
                func_09AAEE70_lobby_task(p, 8, 0, 0);
            }
            break;
        case 16:
            if (func_09C29548(D_09CFBBF0, s->arg) != 0) {
                D_09B22D70_lobby_task->unk0 = 0x36;
                D_09CFBBF0->unk0 = (((Spot *)p->unk554))->arg;
                ((Unk088CE05C *)p)->vfunc_6C(8, 1, 0);
            }
            break;
        case 17:
            if (func_09C29598(D_09CFBBF0) != 0) {
                D_09B22D70_lobby_task->unk0 = 0x36;
                vec_copy(&v, (Vec *)&p->unk650);
                p->unk320 = angle;
                func_088D64E0(p, 5);
                func_09AAEE70_lobby_task(p, 8, 2, 0);
            }
            break;
        case 18:
            if (func_09C295E0(D_09CFBBF0) != 0) {
                D_09B22D70_lobby_task->unk0 = 0x36;
                vec_copy(&v, (Vec *)&p->unk650);
                func_088D64E0(p, 5);
                func_09AAEE70_lobby_task(p, 8, 3, 0);
            }
            break;
        case 19:
            if (func_09C29688(D_09CFBBF0) != 0) {
                D_09B22D70_lobby_task->unk0 = 0x36;
                vec_copy(&v, (Vec *)&p->unk650);
                p->unk320 = angle;
                func_088D64E0(p, 5);
                func_09AAEE70_lobby_task(p, 8, 4, 0);
            }
            break;
        case 20:
            if (func_09C29630(D_09CFBBF0, s->arg) != 0) {
                D_09B22D70_lobby_task->unk0 = 0x36;
                D_09B22D70_lobby_task->unk8 = 1;
                D_09CFBBF0->unk0 = (((Spot *)p->unk554))->arg;
                ((Unk088CE05C *)p)->vfunc_6C(8, 8, 0);
            }
            break;
        case 21:
            D_09B22D70_lobby_task->unk0 = 0x36;
            D_09B22D70_lobby_task->unk8 = 1;
            ((Unk088CE05C *)p)->vfunc_6C(8, 0x18, 0);
            break;
        }
    } else {
        func_09AAFB20_lobby_task(p);
    }
}

}
