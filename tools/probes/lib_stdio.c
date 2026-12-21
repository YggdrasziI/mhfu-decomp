/* Probe: functions of the C library region 0x0880B420-0x0880F68C whose GCC 4.1.0
 * output differs only by scheduling, or by `ins` where the original clears bits
 * (GCC 4.1.0 emits and/andi there). Compiler search, not a unit. */

typedef struct {
    char pad0[0xC];
    short flags;  /* 0x0C */
    short file;   /* 0x0E */
    char pad10[0x40];
    int offset;   /* 0x50 */
} File;

typedef struct R { int err; char pad[0xA4]; unsigned long long rand_next; } R;
typedef struct G { struct G *next; } G;

extern int D_09A5F1A0;
extern int func_0880B368(void);
extern R *func_0880B368_r(void) __asm__("func_0880B368");
extern int func_08808C80(int, int);
extern void func_0880AA40(void *, void *);
extern int func_08804290(int);
extern int func_08804380(int, int, int);
extern int func_0880DAFC(void *, int, int, int);
extern int func_0880B494(int, int, int, int);

int func_0880EB20(File *fp) {
    return func_08808C80(func_0880B368(), fp->file);
}

void func_0880E154(void *ptr, G *g) {
    if (g->next)
        func_0880E154(ptr, g->next);
    func_0880AA40(ptr, g);
}

int func_0880E430(R *ptr, int fd) {
    int ret;
    D_09A5F1A0 = 0;
    if ((ret = func_08804290(fd)) == -1 && D_09A5F1A0 != 0)
        ptr->err = D_09A5F1A0;
    return ret;
}

int func_0880DAFC(void *p, int a, int b, int c) {
    R *ptr = p;
    int ret;
    D_09A5F1A0 = 0;
    if ((ret = func_08804380(a, b, c)) == -1 && D_09A5F1A0 != 0)
        ptr->err = D_09A5F1A0;
    return ret;
}

int func_0880E978(File *fp, char *buf, int n) {
    int ret;
    ret = func_0880DAFC((void *)func_0880B368(), fp->file, (int)buf, n);
    if (ret >= 0)
        fp->offset += ret;
    else
        fp->flags &= ~0x1000;
    return ret;
}

int func_0880EA8C(File *fp, int offset, int whence) {
    int ret;
    ret = func_0880B494(func_0880B368(), fp->file, offset, whence);
    if (ret == -1)
        fp->flags &= ~0x1000;
    else {
        fp->flags |= 0x1000;
        fp->offset = ret;
    }
    return ret;
}

void func_0880DA44(unsigned int seed) {
    func_0880B368_r()->rand_next = seed;
}
