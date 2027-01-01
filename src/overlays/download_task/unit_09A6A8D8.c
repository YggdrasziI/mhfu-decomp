/* unit_09A6A8D8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A8D8_download_task.
 */

#include "unk_download.h"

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

extern s32 strncasecmp(char *, char *, u32);
extern s32 sceHttpGetStatusCode(s32, s32 *);
extern s32 sceHttpGetContentLength(s32, u64 *);
extern s32 sceHttpGetAllHeader(s32, char **, u32 *);
extern s32 sceHttpAbortRequest(s32);
extern s32 sceHttpGetNetworkPspError(s32, s32 *);
extern s32 sceHttpsGetSslError(s32, s32 *, s32 *);
extern s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
extern s32 sceKernelStartThread(s32, s32, void *);
extern s32 sceKernelWaitSema(s32, s32, void *);
extern s32 sceKernelSignalSema(s32, s32);
extern s32 sceKernelDelayThread(u32);
extern s32 sceKernelGetThreadExitStatus(s32);
extern s32 sceKernelDeleteThread(s32);


/* Ends the request: result, reason and last step. */
#define FINISH(result, reason) \
    arg0->unk2C = (result);       \
    arg0->unk28 = (reason);      \
    arg0->unk134 = 11

void func_09A6A8D8_download_task(Unk09AACBE0 *arg0) {
    s32 r = 0;
    s32 detail = 0;
    char *header;
    u32 size;
    Key key = {"charset=", 8};
    Charset sets[4] = {{"Shift_JIS", 9, 1}, {"EUC-JP", 6, 2}, {"UTF-8", 5, 3}, {"", 0, 0}};
    u64 length;

    switch (arg0->unk135) {
    case 0:
        if (arg0->unk1D != 0) {
            FINISH(9, 6);
            break;
        }
        r = sceHttpGetStatusCode(arg0->unk144, &arg0->unk24);
        if (r < 0) {
            FINISH(2, 1);
            break;
        }
        {
            s32 *status = &arg0->unk24;
            if (*status == 200) {
                *status = 0;
            }
        }
        r = sceHttpGetContentLength(arg0->unk144, &length);
        if (r < 0) {
            arg0->unk14C = 0;
        } else {
            arg0->unk14C = length;
        }
        if (arg0->unk1C != 0) {
            arg0->unk2D = 0;
            r = sceHttpGetAllHeader(arg0->unk144, &header, &size);
            if (r == 0 && header != 0) {
                while (key.len < size) {
                    if (strncasecmp(header, key.name, key.len) == 0) {
                        for (r = 0; sets[r].len != 0; r++) {
                            if (strncasecmp(header + key.len, (char *)sets + r * 24, sets[r].len) == 0) {
                                arg0->unk2D = sets[r].val;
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
        arg0->unk148 = sceKernelCreateThread("HttPRecV", func_09A6A7E0_download_task, 0x20, 0x2C00, 0, 0);
        if (arg0->unk148 <= 0) {
            FINISH(2, 1);
            break;
        }
        r = sceKernelStartThread(arg0->unk148, sizeof(arg0), &arg0);
        if (r != 0) {
            FINISH(2, 1);
            break;
        }
        arg0->unk135++;
        arg0->unk136 = 0x1C20;
        break;
    case 1:
        if (arg0->unk1D != 0) {
            sceHttpAbortRequest(arg0->unk144);
            arg0->unk135 = 10;
            arg0->unk136 = 0;
            break;
        }
        sceKernelWaitSema(D_09A9D7F8_download_task, 1, 0);
        if (arg0->unk154 != arg0->unk150) {
            arg0->unk136 = 0xE10;
        }
        arg0->unk154 = arg0->unk150;
        sceKernelSignalSema(D_09A9D7F8_download_task, 1);
        if (arg0->unk136-- < 0) {
            sceHttpAbortRequest(arg0->unk144);
            arg0->unk135 = 11;
            arg0->unk136 = 0;
            break;
        }
    case 10:
    case 11:
        sceKernelDelayThread(2000);
        r = sceKernelGetThreadExitStatus(arg0->unk148);
        if (r == 0x800201A2 || r == 0x800201A4) {
            break;
        }
        if (r < 0) {
            FINISH(8, 1);
            break;
        }
        sceKernelDeleteThread(arg0->unk148);
        if (r == 0) {
            arg0->unk135 = 2;
            arg0->unk136 = 0;
            break;
        }
        arg0->unk135 = 0;
        arg0->unk136 = 0;
        r = -r;
        if (arg0->unk1D != 0) {
            FINISH(9, 6);
            break;
        }
        if (r == 0x80431063) {
            sceHttpGetNetworkPspError(arg0->unk144, &r);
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
            sceHttpsGetSslError(arg0->unk144, &r, &detail);
            FINISH(7, 5);
        } else {
            FINISH(6, 3);
        }
        break;
    case 2:
        arg0->unk134++;
        arg0->unk135 = 0;
        arg0->unk136 = 0;
        arg0->unk138 = 0;
        break;
    }
}
