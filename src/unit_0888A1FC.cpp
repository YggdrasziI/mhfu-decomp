/* unit_0888A1FC: 0x0888A1FC-0x0888A330 (ULES01213) */
#include "unk_camera.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern void *D_08938234[];

extern s32 func_0888AFEC(char *);
extern s32 func_0888C9F8(char *);
}

void Unk089CBBE4_B0::func_0888A1FC() {
    char *s1 = (char *)this + 0xA0;
    Unk089CBBE4 *s0 = D_089CBBE4;
    s32 ret;

    this->unk91 = 0;
    switch (this->unk98) {
    case 0:
        if (s0->unkA80 != 0) {
            s1[0x4E] = s0->unkA80;
            *(s32 *)(s1 + 0x50) = s0->unkA7C;
            s1[0x9B] = 0;
            *(s32 *)&this->unk9C = 0;
            if (D_08938234[*(u8 *)(s1 + 0x4E)] == (void *)-1) {
                this->unk98 = 2;
                ret = func_0888C9F8((char *)this);
            } else {
                this->unk98 = 1;
                ret = func_0888AFEC((char *)this);
            }
            this->unk91 = 1;
            ((char *)s0)[0xA80] = 0;
        }
        break;
    case 1:
        ret = func_0888AFEC((char *)this);
        break;
    case 2:
        ret = func_0888C9F8((char *)this);
        break;
    }
    if (this->unk98 != 0) {
        if (ret <= 0) {
            this->unk91 = 1;
            if (ret == 0) {
                s1[0x4F] = 1;
            } else {
                s1[0x4F] = -1;
            }
        } else {
            this->unk98 = 0;
            s1[0x4E] = 0;
            s1[0x4F] = 0;
            *(s32 *)(s1 + 0x50) = 0;
            ((char *)s0)[0xAAA] = 1;
            s1[0x9A] = 0;
        }
    }
}
