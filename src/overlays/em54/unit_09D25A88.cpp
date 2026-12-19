/* unit_09D25A88: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25A88_em54.
 */
/* func_09D25A88_em54 (em54.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 2), with the +0x29A id mapping in state 1. */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern f32 D_09BCC5A8[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8CF8(char *, char *);
extern void func_09D21200_em54(char *, u8);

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

extern "C" void func_09D25A88_em54(char *p, s32 mode) {
    char *s = p + 0x790;
    s32 done = 0;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(s + 0x34) = 0x100;
        func_09AC5228(p, 0xB, 0, 0);
        *(u8 *)(s + 0x49) = 0;
        func_08865E40(p);
        *(f32 *)(p + 0x244) = 10.0f;
        break;
    case 1:
        func_09AC8CF8(p, p + 0x1F0);
        if (*(f32 *)(p + 0x204) > 500.0f + *(f32 *)(p + 0x2CC)) {
            if (*(f32 *)(p + 0x244) < 100.0f) {
                *(f32 *)(p + 0x244) += 0.75f;
            }
        }
        switch (mode) {
        case 0:
            if (*(f32 *)(p + 0x204) >= D_09BCC5A8[*(u16 *)(p + 0x29A)]) {
                done = 1;
            }
            break;
        case 1:
            switch (conv_id(*(u16 *)(p + 0x29A))) {
            case 0xB0:
                if (*(f32 *)(p + 0x204) >= 2200.0f) {
                    done = 1;
                }
                break;
            case 0x5E:
            default:
            case 0x61:
                if (*(f32 *)(p + 0x204) >= 4500.0f) {
                    done = 1;
                }
                break;
            }
            break;
        case 2:
            if (*(f32 *)(p + 0x204) >= *(f32 *)(p + 0x5D4)) {
                done = 1;
            }
            break;
        }
        if (done != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
        }
        break;
    case 2:
        if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D21200_em54(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
