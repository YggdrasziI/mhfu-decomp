/* unit_09AF7880: 0x09AF7880-0x09AF7EF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7880_game_task.
 */

/* func_09AF7880_game_task: per-frame update of the object `o` (meaning is a
 * hypothesis). VObj is a placeholder class; fields are raw offsets. Owns the
 * jump table at 0x09C0D7B0 (19 words + 1 pad word). Speed setting (the
 * division by 1800 is a multiplication). The id field at +0x29A is read in
 * each cur_id() call (a u16 local loses the masked copies); the call results
 * are s32 locals masked with (u8); 3000.0f is stored as its bit pattern.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" {
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern char *D_09C121B0_game_task;

extern void func_09AD37F8_game_task(VObj *o, s16 n);
extern s32 func_09AC76C8_game_task(VObj *o, char *other);
extern s32 func_09AC9640_game_task(VObj *o, s32 flag);
extern void func_09AB3460_game_task(char *s, char *id);
extern s32 func_09AC7908_game_task(VObj *p, s32 *out);
extern s32 func_08865CB8(VObj *, s32, s32);
extern void func_09AD3B10_game_task(VObj *p, s16 a1);
extern void func_09AC9A20_game_task(VObj *p);
extern void func_09AC9A58_game_task(VObj *p);
extern void func_09ACC558_game_task(VObj *p);
extern void func_09AD8550_game_task(VObj *p);
extern s32 func_09AB34A0_game_task(char *list, char *item);
extern void func_09AD8278_game_task(VObj *p);
extern void func_09AD8248_game_task(VObj *p);
extern void func_09AF7EF0_game_task(VObj *p);
void func_09AF7880_game_task(VObj *o);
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

static inline u16 cur_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

void func_09AF7880_game_task(VObj *o) {
    char *b = (char *)o;
    char *p = b + 0x790;
    s32 r;
    s32 st;
    s32 out;

    if (cur_id(*(u16 *)(b + 0x29A)) == 0x94 || cur_id(*(u16 *)(b + 0x29A)) == 0xC4 ||
        cur_id(*(u16 *)(b + 0x29A)) == 0xDD) {
        if (*(s16 *)(b + 0x4AE) != 0) {
            *(s16 *)(b + 0x35E) = 10;
            *(s16 *)(b + 0x2BA) = 10;
        }
    }
    if (*(u16 *)(p + 0x4C) != 0) {
        *(u16 *)(p + 0x4C) = *(u16 *)(p + 0x4C) - 1;
    }
    if (*(u8 *)(b + 0x4B9) == 1 && (s32)((*(s32 *)(b + 0x638) & 0x20) != 0) == 1) {
        func_09AD37F8_game_task(o, *(s16 *)(b + 0x570) / 1800);
    }
    r = (u8)func_09AC76C8_game_task(o, p + 0x20);
    if (*(u8 *)(p + 0x5B) == 0 && *(u8 *)(b + 0x280) == 0 && *(u8 *)(b + 0x4B9) == 0 &&
        r != 0 && func_09AC9640_game_task(o, 4) == 0) {
        *(u8 *)(b + 0x4BB) |= 4;
        *(u8 *)(p + 0x5B) = 2;
        *(u8 *)(b + 0x4B6) = 1;
    }
    if (*(u8 *)(p + 0x5B) == 1) {
        func_09AB3460_game_task(D_09C121B0_game_task, p + 0x20);
        *(u8 *)(p + 0x5B) = 2;
    }
    st = (u8)func_09AC7908_game_task(o, &out);
    switch (st) {
    case 1:
    case 2:
        o->vfunc_88(5, 1, 2);
        break;
    case 5:
        if ((u8)func_08865CB8(o, 4, 1) == 0) {
            o->vfunc_88(4, 1, 2);
            func_09AD3B10_game_task(o, 0);
        }
        break;
    case 6:
        if ((u8)func_08865CB8(o, 4, 1) == 0) {
            func_09AC9A20_game_task(o);
            o->vfunc_88(4, 3, 2);
        }
        break;
    case 7:
        o->vfunc_88(4, 1, 2);
        func_09AD3B10_game_task(o, 0);
        break;
    case 8:
        if ((u8)func_08865CB8(o, 4, 1) == 0) {
            func_09AC9A58_game_task(o);
            o->vfunc_88(0, 12, 2);
        }
        break;
    case 10:
        *(u8 *)(b + 0x4B6) = 0;
        func_09ACC558_game_task(o);
        o->vfunc_88(4, 1, 2);
        break;
    case 12:
    case 13:
        o->vfunc_88(4, 1, 2);
        func_09AD3B10_game_task(o, 0);
        break;
    case 14:
        if (*(u8 *)(b + 0x280) == 2) {
            o->vfunc_88(4, 1, 2);
            func_09AD3B10_game_task(o, 0);
        } else {
            o->vfunc_88(4, 0, 2);
        }
        *(u8 *)(b + 0x4B5) = 0;
        break;
    case 17:
        if (*(u8 *)(b + 0x298) == 4 && *(u8 *)(b + 0x299) == 4) {
            break;
        }
        if (*(u8 *)(b + 0x298) == 4 && *(u8 *)(b + 0x299) == 1) {
            break;
        }
        func_09AD8550_game_task(o);
        o->vfunc_88(4, 4, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 9:
    case 11:
    case 15:
    case 16:
    case 18:
        break;
    }
    if ((u8)st != 0) {
        *(u16 *)(p + 0x4E) = 0;
        *(u8 *)(b + 0x4B6) = 0;
        if (*(u8 *)(p + 0x5B) == 0) {
            vec_set((Vec *)(p + 0x20), *(f32 *)(b + 0x200), *(f32 *)(b + 0x204),
                    *(f32 *)(b + 0x208), 1.0f);
            *(s32 *)(p + 0x30) = 0x453B8000; /* 3000.0f */
            *(u16 *)(p + 0x38) = *(u16 *)(b + 0x29A);
            *(u8 *)(p + 0x36) = 1;
            func_09AB34A0_game_task(D_09C121B0_game_task, p + 0x20);
            *(u8 *)(p + 0x5B) = 1;
        }
    }
    func_09AD8278_game_task(o);
    func_09AD8248_game_task(o);
    func_09AF7EF0_game_task(o);
    if (*(u8 *)(b + 0x4B7) != 0) {
        func_09AF7EF0_game_task(o);
        *(u8 *)(b + 0x4B7) = 0;
    }
}
