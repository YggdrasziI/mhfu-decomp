/* unit_09A6A8D8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A8D8_download_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef unsigned long long u64;

typedef struct {
    char name[0x10];
    u32 len;
    s32 val;
} Charset;

typedef struct {
    char name[0x10];
    u32 len;
} Key;

extern s32 D_09A9D7F8_download_task;
extern s32 func_09A6A7E0_download_task(s32, void *);

extern s32 func_0880EE10(char *, char *, u32);
extern s32 sceHttpGetStatusCode(s32, s32 *);
extern s32 sceHttpGetContentLength(s32, u64 *);
extern s32 sceHttpGetAllHeader(s32, char **, u32 *);
extern s32 sceHttpAbortRequest(s32);
extern s32 sceHttpGetNetworkPspError(s32, s32 *);
extern s32 sceHttpsGetSslError(s32, s32 *, s32 *);
extern s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
extern s32 sceKernelStartThread(s32, s32, void *);
extern s32 sceKernelWaitSema(s32, s32, s32);
extern s32 sceKernelSignalSema(s32, s32);
extern s32 sceKernelDelayThread(u32);
extern s32 sceKernelGetThreadExitStatus(s32);
extern s32 sceKernelDeleteThread(s32);

#define U8(o) (*(u8 *)(arg0 + (o)))
#define S8(o) (*(s8 *)(arg0 + (o)))
#define S16(o) (*(s16 *)(arg0 + (o)))
#define S32(o) (*(s32 *)(arg0 + (o)))

/* Ends the request: result, reason and last step. */
#define FINISH(result, reason) \
    S8(0x2C) = (result);       \
    S32(0x28) = (reason);      \
    U8(0x134) = 11

void func_09A6A8D8_download_task(char *arg0) {
    s32 r = 0;
    s32 detail = 0;
    char *header;
    u32 size;
    Key key = {"charset=", 8};
    Charset sets[4] = {{"Shift_JIS", 9, 1}, {"EUC-JP", 6, 2}, {"UTF-8", 5, 3}, {"", 0, 0}};
    u64 length;

    switch (U8(0x135)) {
    case 0:
        if (S8(0x1D) != 0) {
            FINISH(9, 6);
            break;
        }
        r = sceHttpGetStatusCode(S32(0x144), &S32(0x24));
        if (r < 0) {
            FINISH(2, 1);
            break;
        }
        {
            s32 *status = &S32(0x24);
            if (*status == 200) {
                *status = 0;
            }
        }
        r = sceHttpGetContentLength(S32(0x144), &length);
        if (r < 0) {
            S32(0x14C) = 0;
        } else {
            S32(0x14C) = length;
        }
        if (S8(0x1C) != 0) {
            S8(0x2D) = 0;
            r = sceHttpGetAllHeader(S32(0x144), &header, &size);
            if (r == 0 && header != 0) {
                while (key.len < size) {
                    if (func_0880EE10(header, key.name, key.len) == 0) {
                        for (r = 0; sets[r].len != 0; r++) {
                            if (func_0880EE10(header + key.len, (char *)sets + r * 24, sets[r].len) == 0) {
                                S8(0x2D) = sets[r].val;
                                size = 1;
                                break;
                            }
                        }
                    }
                    header++;
                    size--;
                }
            }
        }
        S32(0x148) = sceKernelCreateThread("HttPRecV", func_09A6A7E0_download_task, 0x20, 0x2C00, 0, 0);
        if (S32(0x148) <= 0) {
            FINISH(2, 1);
            break;
        }
        r = sceKernelStartThread(S32(0x148), 4, &arg0);
        if (r != 0) {
            FINISH(2, 1);
            break;
        }
        U8(0x135)++;
        S16(0x136) = 0x1C20;
        break;
    case 1:
        if (S8(0x1D) != 0) {
            sceHttpAbortRequest(S32(0x144));
            U8(0x135) = 10;
            S16(0x136) = 0;
            break;
        }
        sceKernelWaitSema(D_09A9D7F8_download_task, 1, 0);
        if (S32(0x154) != S32(0x150)) {
            S16(0x136) = 0xE10;
        }
        S32(0x154) = S32(0x150);
        sceKernelSignalSema(D_09A9D7F8_download_task, 1);
        if (S16(0x136)-- < 0) {
            sceHttpAbortRequest(S32(0x144));
            U8(0x135) = 11;
            S16(0x136) = 0;
            break;
        }
    case 10:
    case 11:
        sceKernelDelayThread(2000);
        r = sceKernelGetThreadExitStatus(S32(0x148));
        if (r == 0x800201A2 || r == 0x800201A4) {
            break;
        }
        if (r < 0) {
            FINISH(8, 1);
            break;
        }
        sceKernelDeleteThread(S32(0x148));
        if (r == 0) {
            U8(0x135) = 2;
            S16(0x136) = 0;
            break;
        }
        U8(0x135) = 0;
        S16(0x136) = 0;
        r = -r;
        if (S8(0x1D) != 0) {
            FINISH(9, 6);
            break;
        }
        if (r == 0x80431063) {
            sceHttpGetNetworkPspError(S32(0x144), &r);
            switch (r) {
            case 0x80010004:
                FINISH(6, 3);
                break;
            default:
                FINISH(7, 2);
                break;
            }
        } else if (r == 0x80431068) {
            FINISH(6, 3);
        } else if (r == 0x80431075) {
            sceHttpsGetSslError(S32(0x144), &r, &detail);
            FINISH(7, 5);
        } else {
            FINISH(6, 3);
        }
        break;
    case 2:
        U8(0x134)++;
        U8(0x135) = 0;
        S16(0x136) = 0;
        S16(0x138) = 0;
        break;
    }
}
