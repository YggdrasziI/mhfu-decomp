/* unit_09AF3DC0: 0x09AF3DC0-0x09AF4048, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF3DC0_game_task.
 */

/* func_09AF3DC0_game_task: calls func_09AF3CB0_game_task, then the virtual
 * method at vtable +0x88 with (0, 1, 0) when the s16 at +0x4AE is 12 or
 * when the remapped id of the u16 at +0x29A (tables D_09CE5008 and
 * D_09CE5220) is 0x94, 0xC4 or 0xDD (storing 10 at +0x35E and +0x2BA first
 * if +0x4AE is non-zero), else with (1, 8, 0). VObj is a placeholder class.
 */
typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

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
void func_09AF3CB0_game_task(VObj *o);
void func_09AF3DC0_game_task(VObj *o);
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

void func_09AF3DC0_game_task(VObj *o) {
    s16 st;
    u16 id;

    func_09AF3CB0_game_task(o);
    st = *(s16 *)((char *)o + 0x4AE);
    if (st == 12) {
        o->vfunc_88(0, 1, 0);
        return;
    }
    id = *(u16 *)((char *)o + 0x29A);
    if (cur_id(id) == 0x94 || cur_id(id) == 0xC4 || cur_id(id) == 0xDD) {
        if (st != 0) {
            *(s16 *)((char *)o + 0x35E) = 10;
            *(s16 *)((char *)o + 0x2BA) = 10;
        }
        o->vfunc_88(0, 1, 0);
    } else {
        o->vfunc_88(1, 8, 0);
    }
}
