/* unit_09D20370: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20370_em54.
 * Owns the jump table jtbl_09D431D8_em54 (13 words + 1 zero word).
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AC8690(char *arg0, u16 arg1, u16 arg2, u8 arg3);
extern void func_09ACC728(char *p);
extern void func_09ACC8A0(char *p);
extern void func_09AD0918(char *p);
extern void func_09AD3C70(char *p);
extern void func_09AD7F48(char *p, s32 a);
extern void func_09D1F3B8_em54(char *p, s32 a1);

void func_09D20370_em54(char *p, u16 a1, u8 a2) {
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
    case 5:
        func_09ACC728(p);
        break;
    case 6:
        func_09D1F3B8_em54(p, 0);
        *(s8 *)(p + 0x579) += 1;
        func_09AD3C70(p);
        func_09AD0918(p);
        func_09AD7F48(p, 2);
        break;
    case 12:
        func_09ACC8A0(p);
        break;
    case 3:
    case 8:
    case 11:
        func_09D1F3B8_em54(p, 0);
        break;
    case 13:
    case 14:
        func_09AD0918(p);
        break;
    case 15:
        *(s8 *)(p + 0x579) += 1;
        func_09AD0918(p);
        break;
    }
    func_09AC8690(p, 4, a1, a2);
}
