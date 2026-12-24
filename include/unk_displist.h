/* The graphics library of 0x08906D08-0x08908A04: its state, the five display lists and
 * the record of its interrupt handler. Layout from the code; the type and field names
 * are descriptive, not the original ones. */

#ifndef UNK_DISPLIST_H
#define UNK_DISPLIST_H

typedef unsigned int u32;
typedef unsigned short u16;

/* List: a display list, words are appended at cur; prev is the list open before it
 * (-1: closed). Ctx: the state. Sig: callbacks and the last 16 signal numbers.
 * Cb: argument of sceGeSetCallback. */
typedef struct {
    /* 0x00 */ int unk0;
    /* 0x04 */ u32 *start;
    /* 0x08 */ u32 *cur;
    /* 0x0C */ u32 size;
    /* 0x10 */ int unk10;
    /* 0x14 */ char pad14[0x80];
    /* 0x94 */ int unk94;
    /* 0x98 */ int unk98;
    /* 0x9C */ int psm;
    /* 0xA0 */ int width;
    /* 0xA4 */ int height;
    /* 0xA8 */ int scissor;
    /* 0xAC */ int sx0, sy0, sx1, sy1;
    /* 0xBC */ int unkBC, unkC0, unkC4, unkC8;
    /* 0xCC */ u32 unkCC;
    /* 0xD0 */ u32 unkD0;
    /* 0xD4 */ int unkD4;
    /* 0xD8 */ int near, far;
    /* 0xE0 */ int offset;
    /* 0xE4 */ int unkE4;
    /* 0xE8 */ int unkE8, unkEC;
    /* 0xF0 */ int unkF0, unkF4;
    /* 0xF8 */ int prev;
} List;
typedef struct {
    /* 0x00 */ int init;
    /* 0x04 */ int started;
    /* 0x08 */ int display;
    /* 0x0C */ int id;
    /* 0x10 */ int unk10;
    /* 0x14 */ char *edram;
    /* 0x18 */ int qid;
    /* 0x1C */ int qid2;
    /* 0x20 */ int cbid;
    /* 0x24 */ int psm;
    /* 0x28 */ int fbw;
    /* 0x2C */ u32 draw;
    /* 0x30 */ u32 disp;
    /* 0x34 */ u32 depth;
    /* 0x38 */ int zbw;
    /* 0x3C */ int width;
    /* 0x40 */ int height;
    /* 0x44 */ int states;
    /* 0x48 */ List *list;
    /* 0x4C */ List lists[5];
} Ctx;
typedef struct {
    /* 0x00 */ void (*signal)(int, void *);
    /* 0x04 */ void (*finish)(int, void *);
    /* 0x08 */ u16 hist[16];
    /* 0x28 */ int count;
    /* 0x2C */ int event;
} Sig;
typedef struct { void *sf; void *sa; void *ff; void *fa; } Cb;

typedef struct {
    void (*a)(void);
    void (*b)(void);
    int c;
    u32 (*d)(int, u32, int);
} Swap;

typedef union {
    float f;
    u32 u;
} FloatWord;

extern Ctx D_09A5E7B0;
extern Sig D_09A5E780;
extern Swap D_09A5ECE8;
extern void (*D_09A5ECF0)(int, int, int, int, int);
extern char D_08932BE8[];
extern u32 D_08932BF4[];

/* Appends a command word. */
#define OUT(l, x) (*(l)->cur++ = (x))
/* Bits 24-27 of an address, as the command words hold them. */
#define HI(p) ((((u32)(p) >> 24) & 0xF) << 16)

extern int sceGeListEnQueue(const void *, const void *, int, const void *);
extern int sceGeListSync(int, int);
extern int sceGeDrawSync(int);
extern void *sceGeEdramGetAddr(void);
extern int sceGeSetCallback(Cb *);
extern int sceGeUnsetCallback(int);
extern int sceGeListUpdateStallAddr(int, void *);
extern int sceKernelCreateEventFlag(const char *, int, int, void *);
extern int sceKernelDeleteEventFlag(int);
extern int sceKernelSetEventFlag(int, int);
extern int sceKernelCpuSuspendIntr(void);
extern int sceKernelCpuResumeIntr(int);
extern int sceDisplaySetMode(int, int, int);
extern int sceDisplaySetFrameBuf(const void *, int, int, int);

extern int func_08906D08(void);
extern int func_08906E44(int id, u32 p, u32 size);
extern int func_089070AC(u16 a);
extern void func_08907250(int psm, int w, int h, u32 disp, int fbw);
extern u32 func_0890732C(void);
extern void func_089073F4(int psm, u32 addr, int fbw);
extern void func_0890750C(int m[4][4]);
extern void func_08907638(int a, int b);
extern void func_08907664(int a);
extern void func_0890768C(float a);
extern void func_089076B8(float a, float b);
extern int func_089076FC(void);
extern void func_08907774(void);
extern void *func_08907790(int size);
extern void *func_089077E0(int *out);
extern int func_0890782C(int what, int mode);
extern int func_08907898(int on);
extern void func_08907908(int w, int h, u32 disp, int fbw);
extern void func_0890797C(u32 addr, int zbw);
extern void func_089079D0(int s);
extern void func_08907A28(int s);
extern void func_08907A84(int prim, u32 vtype, int n, const void *idx, const void *vtx);
extern void func_08907B54(u32 a);
extern void func_08907B64(int a);
extern void func_08907B74(int a);
extern void func_08907B9C(int x, int y, int w, int h);
extern void func_08907C44(int a, int b);
extern void func_08907C70(int x, int y);
extern void func_08907CAC(u32 c);
extern void func_08907CEC(u32 c);
extern void func_08907D18(int a);
extern void func_08907D40(int a);
extern void func_08907D68(int a, int b, int c, int d);
extern void func_08907DA4(int a, int b);
extern void func_08907DD0(int a, int b);
extern void func_08907E10(int a, int b);
extern void func_08907E3C(int level, int w, int h, int bw, u32 p);
extern void func_08907EBC(int a, int b, int c, int d);
extern void func_08907EF8(int n, u32 p);
extern void func_08907F44(int f, int ref, int mask);
extern void func_08907F80(int a);
extern void func_08907FA4(int a, int b, int c, int d);
extern void func_08907FE0(int op, int src, int dst, u32 fa, u32 fb);
extern void func_08908038(List *l, int s, int v);
extern void func_08908598(List *l, int a, int b);
extern void func_08908640(List *l, int which, u32 c);
extern void func_089086D0(List *l, int a);
extern void func_089086FC(List *l, int a, int b, int c, int d);
extern void func_08908740(List *l, int x, int y, int w, int h);
extern void func_089087C0(List *l, int a);
extern void func_089087EC(u16 id, Sig *s, void *x);
extern void func_0890886C(int id, Sig *s, int x);
extern void func_089088A0(void);
extern int func_089089AC(void);
extern void func_08908244(List *l, int a);

#endif
