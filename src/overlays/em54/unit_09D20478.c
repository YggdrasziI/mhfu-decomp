/* unit_09D20478: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20478_em54.
 * Owns the jump table jtbl_09D43210_em54 (8 words).
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern char *D_08A62C7C;
extern f32 D_09BCC5A8[];

extern void func_09AD0FA8(char *p);
extern void func_09AC73B0(char *, s32);
extern s32 func_0886A58C(char *arg0, char *arg1);
extern void func_09ADA340(char *p);
extern void func_09AC8690(char *arg0, u16 arg1, u16 arg2, u8 arg3);
extern void func_09D1F568_em54(char *p, u16 a1, u8 a2);
extern void func_09D1F810_em54(char *p, u16 a1, u8 a2);
extern void func_09D1FDB8_em54(char *p, u16 a1, u8 a2);
extern void func_09D200F0_em54(char *p, u16 a1, u8 a2);
extern void func_09D20370_em54(char *p, u16 a1, u8 a2);

void func_09D20478_em54(char *p, u16 a1, u16 a2, u8 a3) {
    char *q = p + 0x790;
    s32 flag = 0;

    if (*(u8 *)(p + 0x6DB) != 0) {
        func_09AD0FA8(p);
        switch (*(u8 *)(p + 0x280)) {
        case 1:
            switch ((u16)a1) {
            case 0:
                switch ((u16)a2) {
                case 1:
                case 3:
                case 0x13:
                    a2 = 2;
                    break;
                }
                break;
            case 1:
                if ((u16)a2 < 0x14) {
                    a1 = 0;
                    a2 = (u16)2;
                }
                break;
            case 2:
                switch ((u16)a2) {
                case 0x11:
                case 0x10:
                case 0xF:
                    break;
                default:
                    a2 = (u16)1;
                    break;
                }
                break;
            }
            break;
        case 0:
            switch ((u16)a1) {
            case 0:
                switch ((u16)a2) {
                case 2:
                    a2 = (u16)1;
                    break;
                }
                break;
            case 1:
                if ((u16)a2 >= 0x15) {
                    a1 = 0;
                    a2 = (u16)1;
                }
                break;
            case 2:
                if ((u16)a2 >= 2) {
                    a2 = 1;
                }
                break;
            }
            break;
        case 2:
            switch ((u16)a1) {
            case 0:
                switch ((u16)a2) {
                case 1:
                case 2:
                case 3:
                case 0x13:
                    a1 = 2;
                    a2 = 1;
                    break;
                }
                break;
            case 1:
                a1 = (u16)2;
                a2 = (u16)1;
                break;
            case 2:
                break;
            }
            break;
        }
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0(p, 0);
    switch ((u16)a1) {
    case 0:
        switch ((u16)a2) {
        case 1:
        case 2:
        case 0x17:
            if (a3 == 0) {
                flag = *(s8 *)(q + 0x4A);
            }
            break;
        }
        break;
    case 1:
        switch ((u16)a2) {
        case 7:
        case 0x12:
        case 0x14:
        case 0x1A:
        case 0x1E:
            flag = 1;
            break;
        }
        break;
    case 2:
        switch ((u16)a2) {
        case 2:
        case 3:
            if (a3 == 0) {
                flag = *(s8 *)(q + 0x4A);
            }
            break;
        }
        break;
    case 3:
        switch ((u16)a2) {
        case 0x23:
            flag = 1;
            break;
        }
        break;
    }
    *(s8 *)(q + 0x4A) = flag;
    switch ((u16)a1) {
    case 0:
        func_09D1F568_em54(p, a2, a3);
        break;
    case 1:
        func_09D1F810_em54(p, a2, a3);
        break;
    case 2:
        func_09D1FDB8_em54(p, a2, a3);
        break;
    case 3:
        func_09D200F0_em54(p, a2, a3);
        break;
    case 4:
        func_09D20370_em54(p, a2, a3);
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
    case 7:
        if ((u16)a2 == 0x10) {
            *(u8 *)(p + 0x280) = 2;
            *(f32 *)(p + 0x204) = D_09BCC5A8[*(u16 *)(p + 0x29A)];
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
