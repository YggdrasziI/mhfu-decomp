/* unit_09C1E448: 0x09C1E448-0x09C1E758, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1E448_game_sub.
 */

/* func_09C1E448_game_sub (overlay game_sub, ULES01213)
 *
 * For each of the 5 0x70-byte records at D_089CC438 + 0x696F4 whose s8 at
 * +0x8 is 3: if func_09C1C6D0_game_sub(arg0, i, 10) returns 1, formats one
 * line (format D_09B04F48, names from D_09B05300[+0x9] and D_09B04E08[+0xB])
 * into a 0x80-byte buffer; raises the s16 at +0x32 by 5 up to 5000. Joins the
 * n lines with D_09CCFFD8..D_09CD0030_game_sub and passes the result to
 * func_08830850(D_089CBBEC, ...), then raises one of the bytes at +0x4..+0x7
 * of the first record (up to 125) by the number of such records (2, 3, 4, 5+).
 * Speed setting; same shape as func_09C1DFD0_game_sub. Declaration order
 * e, rec, p sets the s1/s2 registers.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned short u16;

extern char *D_089CC438;
extern char *D_089CBBEC;
extern s32 D_09B22D70;
extern u16 D_09B04F48;
extern u16 D_09B05300[];
extern u16 D_09B04E08[];
extern char D_09CCFFD8_game_sub[];
extern char D_09CCFFE0_game_sub[];
extern char D_09CD0010_game_sub[];
extern char D_09CD0020_game_sub[];
extern char D_09CD0030_game_sub[];

extern char *func_09A7B790(s32, u16);
extern s32 func_09C1C6D0_game_sub(char *a0, s32 idx, s32 n);
extern int func_0880E8F0(char *, char *, ...);
extern void func_08830850(char *, char *);

void func_09C1E448_game_sub(char *arg0)
{
    char out[0x280];
    char line[5][0x80];
    s32 n;
    s32 cnt;
    s32 i;
    char *e;
    char *rec;
    char (*p)[0x80];

    rec = D_089CC438 + 0x696F4;
    n = 0;
    cnt = 0;
    i = 0;
    p = line;
    e = rec;
    do {
        if (*(s8 *)(e + 8) == 3) {
            if ((u8)func_09C1C6D0_game_sub(arg0, i, 10) == 1) {
                func_0880E8F0(*p, func_09A7B790(D_09B22D70, D_09B04F48), func_09A7B790(D_09B22D70, D_09B05300[*(u8 *)(e + 9)]), func_09A7B790(D_09B22D70, D_09B04E08[*(s8 *)(e + 0xB)]));
                p++;
                n++;
            }
            if (*(s16 *)(e + 0x32) < 5000) {
                *(s16 *)(e + 0x32) += 5;
                if (*(s16 *)(e + 0x32) > 5000) {
                    *(s16 *)(e + 0x32) = 5000;
                }
            }
            cnt++;
        }
        i++;
        e += 0x70;
    } while (i < 5);
    if (n > 0) {
        switch (n) {
        case 1:
            func_0880E8F0(out, D_09CCFFD8_game_sub, line[0]);
            break;
        case 2:
            func_0880E8F0(out, D_09CCFFE0_game_sub, line[0], line[1]);
            break;
        case 3:
            func_0880E8F0(out, D_09CD0010_game_sub, line[0], line[1], line[2]);
            break;
        case 4:
            func_0880E8F0(out, D_09CD0020_game_sub, line[0], line[1], line[2], line[3]);
            break;
        case 5:
            func_0880E8F0(out, D_09CD0030_game_sub, line[0], line[1], line[2], line[3], line[4]);
            break;
        default:
            return;
        }
        func_08830850(D_089CBBEC, out);
    }
    if (cnt == 2) {
        if (rec[4] < 125) rec[4]++;
    } else if (cnt == 3) {
        if (rec[5] < 125) rec[5]++;
    } else if (cnt == 4) {
        if (rec[6] < 125) rec[6]++;
    } else if (cnt >= 5) {
        if (rec[7] < 125) rec[7]++;
    }
}
