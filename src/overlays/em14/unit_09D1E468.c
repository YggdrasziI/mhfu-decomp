/* func_09D1E468_em14 (em14.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_08A62C7C;
extern char *D_089CC438;
extern char *D_09D1A060;
extern u16 D_09CE4808[];
extern void func_09AD0FA8(char *p);
extern void func_09AC73B0(char *, s32);
extern s32 func_0886A58C(char *arg0, char *arg1);
extern void func_09ADA340(char *p);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC728(char *p);
extern void func_09ACC7B8(char *p);
extern void func_09ACC558(char *p);
extern void func_09ACC8A0(char *p);
extern void func_09ACC930(char *p);
extern void func_09AD0918(char *p);
extern void func_09AD3C70(char *p);
extern void func_09AD7F48(char *p, s32 a);
extern s32 func_08865BAC(char *);
extern float func_09C3DA00(char *, char *);
extern void func_09D1E9C0_em14(char *arg0, s32 arg1, u8 arg2);
extern void func_09D1EB38_em14(char *arg0, s32 arg1, u8 arg2);
extern void func_09D1EE08_em14(char *arg0, s32 arg1, u8 arg2);
extern void func_09D1F1A8_em14(char *arg0, s32 arg1, u8 arg2);

static inline u16 quest_id(void) {
    u8 idx = *(u8 *)(D_089CC438 + 0x6AF10);
    u16 k = D_09CE4808[idx];
    return (k != 0xFFFF) ? k : idx;
}

void func_09D1E468_em14(char *p, s32 a1, s32 a2, u8 a3) {
    if (*(u8 *)(p + 0x6DB) != 0) {
        func_09AD0FA8(p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0(p, 0);
    switch ((u16)a1) {
    case 0:
        func_09D1E9C0_em14(p, a2, a3);
        break;
    case 1:
        func_09D1EB38_em14(p, a2, a3);
        break;
    case 2:
        func_09D1EE08_em14(p, a2, a3);
        break;
    case 3:
        func_09D1F1A8_em14(p, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 3) {
            if (func_0886A58C(D_08A62C7C, p) != 0) {
                func_09ADA340(p);
            }
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    case 4:
        switch ((u16)a2) {
        case 4:
            *(u8 *)(p + 0x2B8) |= 1;
            *(s8 *)(p + 0x579) += 1;
            func_09AD0918(p);
            break;
        case 0x13:
            func_09AD0918(p);
            break;
        case 7:
            break;
        case 0xB:
            func_09ACC728(p);
            break;
        case 0xE:
            func_09ACC728(p);
            break;
        case 0xF:
            func_09AD3C70(p);
            func_09AD7F48(p, 2);
            break;
        case 0x11:
            func_09ACC7B8(p);
            break;
        case 0x12:
            func_09ACC558(p);
            break;
        case 0x14:
        case 0x15:
        case 0x16:
            func_09ACC8A0(p);
            break;
        case 0x17:
            func_09ACC930(p);
            break;
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    case 7:
        if ((u16)a2 == 0x10) {
            *(u8 *)(p + 0x4B6) = 2;
            *(u8 *)(p + 0x575) = 2;
            *(u8 *)(p + 0x276) = 2;
            *(u8 *)(p + 0x280) = 4;
            switch (quest_id()) {
            case 9:
                switch ((s16)(*(u16 *)(p + 0x322) % 4)) {
                case 0:
                    *(f32 *)(p + 0x200) = 8906.7f;
                    *(f32 *)(p + 0x208) = 10742.6f;
                    *(s32 *)(p + 0x1F4) = 0x5BB5;
                    break;
                case 1:
                    *(f32 *)(p + 0x200) = 9543.8f;
                    *(f32 *)(p + 0x208) = 8015.6f;
                    *(s32 *)(p + 0x1F4) = 0x24FB;
                    break;
                case 2:
                    *(f32 *)(p + 0x200) = 12451.3f;
                    *(f32 *)(p + 0x208) = 8123.4f;
                    *(s32 *)(p + 0x1F4) = 0xCB61;
                    break;
                case 3:
                    *(f32 *)(p + 0x200) = 12719.6f;
                    *(f32 *)(p + 0x208) = 9693.3f;
                    *(s32 *)(p + 0x1F4) = 0xCFA3;
                    break;
                }
                break;
            case 0x16:
                switch ((s16)(*(u16 *)(p + 0x322) % 4)) {
                case 0:
                    *(f32 *)(p + 0x200) = 10887.1f;
                    *(f32 *)(p + 0x208) = 11446.7f;
                    *(s32 *)(p + 0x1F4) = 0x91D3;
                    break;
                case 1:
                    *(f32 *)(p + 0x200) = 9829.4f;
                    *(f32 *)(p + 0x208) = 8721.6f;
                    *(s32 *)(p + 0x1F4) = 0x1B78;
                    break;
                case 2:
                    *(f32 *)(p + 0x200) = 8540.6f;
                    *(f32 *)(p + 0x208) = 10211.4f;
                    *(s32 *)(p + 0x1F4) = 0x73BF;
                    break;
                case 3:
                    *(f32 *)(p + 0x200) = 9405.6f;
                    *(f32 *)(p + 0x208) = 10075.2f;
                    *(s32 *)(p + 0x1F4) = 0x7556;
                    break;
                }
                break;
            }
            if (func_08865BAC(p) != 0) {
                *(f32 *)(p + 0x204) = func_09C3DA00(D_09D1A060, p + 0x200) - *(f32 *)(p + 0x2A8);
            }
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    case 6:
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    }
}
