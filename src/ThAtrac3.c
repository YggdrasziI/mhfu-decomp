/* ThAtrac3.c: 0x088A1798-0x088A1914 (ULES01213), ATRAC3 playback of the sound code
 *
 * File name proven from an earlier build: Monster Hunter Portable 2nd (ULJM05156)
 * keeps its assertions (`assertion "%s" failed: file "%s", line %d`), and the
 * functions 0x08893550-0x08893934 there are framed by assertions that pass the
 * string "ThAtrac3.c", so they are one file. Five of them are identical, in the
 * same order, to func_088A1798, func_088A17D8, func_088A1814, func_088A18B8 and
 * func_088A18E8 here (immediates and call targets masked); func_088A1848 lies
 * between them. The functions before and after (0x088A16A4-0x088A178C,
 * 0x088A1914) hold the assertions in that build, so they are no longer
 * identical; func_088A1914 is probably part of the file too (hypothesis).
 * Function names are not known (func_<address>).
 */

typedef int s32;

extern int sceAtracReleaseAtracID(s32);
extern int sceAtracSetLoopNum(s32, s32);
extern int memset(char *, s32, s32);
extern s32 D_09A0D250;
extern s32 D_09A0D254;
extern char D_09A0D258;
extern char D_09A0D25C;
extern char D_09A0D260;
extern s32 D_09A0DA70;
extern void func_088A173C(void *);
extern void func_088A177C(void *);
extern void func_088A178C(void *);
extern s32 func_088A407C(void);
void func_088A18B8(void);
s32 func_088A18E8(s32);

void func_088A1798(char *arg0) {
    s32 temp_a0;

    temp_a0 = *(s32 *)(arg0 + 8);
    if (temp_a0 != -1) {
        sceAtracReleaseAtracID(temp_a0);
        *(s32 *)(arg0 + 8) = -1;
    }
}

void func_088A17D8(char *arg0) {
    sceAtracSetLoopNum(*(s32 *)(arg0 + 8), 0x7FFFFFFF);
    *(s32 *)(arg0 + 0x48) = 1;
    *(s32 *)(arg0 + 0x4C) = 0;
}

void func_088A1814(char *arg0) {
    sceAtracSetLoopNum(*(s32 *)(arg0 + 8), 0);
    *(s32 *)(arg0 + 0x48) = 0;
    *(s32 *)(arg0 + 0x4C) = 0;
}

void func_088A1848(s32 arg0) {
    func_088A173C(&D_09A0D25C);
    func_088A173C(&D_09A0D258);
    func_088A177C(&D_09A0D258);
    func_088A18B8();
    func_088A18E8(0x7F);
    func_088A407C();
    func_088A178C(&D_09A0D258);
    D_09A0D254 = arg0;
}

void func_088A18B8(void) {
    memset(&D_09A0D260, 0, 0x810);
    D_09A0D250 = 0;
}

s32 func_088A18E8(s32 arg0) {
    s32 old = D_09A0DA70;

    if (arg0 < 0) {
        arg0 = 0;
    }
    if (arg0 > 0x7F) {
        arg0 = 0x7F;
    }
    D_09A0DA70 = arg0;
    return old;
}
