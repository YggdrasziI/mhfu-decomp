#ifndef UNK_QUEUE_H
#define UNK_QUEUE_H

#include "unk_singleton.h"

/* Object of D_089CC434, which reads the numbered files of the disc in the background (role read
 * from the code): a ring of 128 requests, one thread that serves them and two that check and
 * copy what was read. Part 0x94200 of Unk08A631A0. Virtual tables D_089BAC20 (base), D_089BAAA8
 * and D_089BABAC; func_0884D878 (virtual 0x0C) creates the threads. The sign of the 8 and 16-bit
 * fields is the most frequent one, not proven. */

/* a request, at most 0x20000 bytes: a longer file takes several. No member after unk1C: func_088B88F8
 * copies it member by member. */
typedef struct Unk089CC434_4 {
    /* 0x0 */ unsigned short unk0; /* 0: free */
    /* 0x2 */ unsigned short unk2; /* file */
    /* 0x4 */ char *unk4; /* destination */
    /* 0x8 */ int unk8; /* bytes of this request */
    /* 0xC */ int unkC; /* position in the file */
    /* 0x10 */ int unk10; /* bytes of the file */
    /* 0x14 */ int *unk14; /* set to 1 when the request is done or dropped */
    /* 0x18 */ unsigned char unk18; /* kind given by the caller, func_088B87B0 */
    /* 0x19 */ unsigned char unk19; /* first request of the file */
    /* 0x1A */ unsigned char unk1A; /* last request of the file */
    /* 0x1B */ unsigned char unk1B; /* decode, func_0884E998 */
    /* 0x1C */ unsigned char unk1C; /* check the digest, func_0884E884 */
} Unk089CC434_4;

/* a pair of func_0884ED24: a file and its size */
typedef struct Unk089CC434_1140 {
    /* 0x0 */ unsigned int unk0;
    /* 0x4 */ int unk4;
} Unk089CC434_1140;

/* where a file is in the copy on the memory stick, func_0884F440 */
typedef struct Unk089CC434_29348 {
    /* 0x0 */ unsigned short unk0; /* number of the copied file, 0xFFFF: none */
    /* 0x2 */ unsigned short unk2; /* sector in it */
} Unk089CC434_29348;

#ifdef __cplusplus
/* table D_089BAC20 */
struct Unk089BAC20 {
    /* func_08898460 */ virtual ~Unk089BAC20() {}
    virtual void vfunc_0C();
    virtual void vfunc_10() = 0;
    virtual void vfunc_14() = 0;
    virtual int vfunc_18(unsigned short) = 0;
    virtual int vfunc_1C(unsigned short) = 0;
    virtual int vfunc_20(unsigned short, void *, int) = 0;
    virtual void vfunc_24(unsigned short) = 0;
    virtual void vfunc_28(void *, int) = 0;
    virtual void vfunc_2C() = 0;
    virtual void vfunc_30(int) = 0;
    virtual int vfunc_34(unsigned short, void *, int, unsigned char, int *, unsigned char) = 0;
    virtual int vfunc_38();
    virtual int vfunc_3C(unsigned short);
    virtual int vfunc_40(unsigned char);
    virtual int vfunc_44(unsigned short, int) = 0;
    virtual void vfunc_48() = 0;
    void func_088B85CC();
    void func_088B85F8();
    void func_088B86D4(int);
    void func_088B871C();
    void func_088B87B0(unsigned char);
    void func_088B88F8(int);
    void func_088B8A58();
    void func_088B96D8(int, char *);
    void func_088B97A0();

    /* 0x4 */ Unk089CC434_4 unk4[128];
    /* 0x1004 */ int unk1004; /* request being served */
    /* 0x1008 */ int unk1008; /* next free request */
    /* 0x100C */ int unk100C; /* step of the thread, func_0884DE3C */
    /* 0x1010 */ int unk1010; /* file of the disc */
    /* 0x1014 */ unsigned char unk1014;
    char pad1015[0x3];
    /* 0x1018 */ int unk1018; /* size of the file of the disc */
    /* 0x101C */ char unk101C[0x100]; /* path of a module, func_0884F2E0 */
    /* 0x111C */ unsigned char unk111C;
    char pad111D[0x1];
    /* 0x111E */ unsigned short unk111E; /* file read through the virtual functions 0x24 to 0x30 */
    char pad1120[0x20];
    /* 0x1140 */ Unk089CC434_1140 unk1140[0x32D];
    char pad2AA8[0x18];
    /* 0x2AC0 */ int unk2AC0[0x1A02]; /* first sector of each file */
    char pad92C8[0x38];
    /* 0x9300 */ char unk9300[0x20000]; /* what is read */
    /* 0x29300 */ char *unk29300; /* video memory: start */
    /* 0x29304 */ char *unk29304; /* video memory: end */
    /* 0x29308 */ int unk29308; /* flags of the loading screen, func_088B96D8 */
    /* 0x2930C */ unsigned char unk2930C; /* loading screen shown */
    char pad2930D[0x3];
    /* 0x29310 */ int unk29310; /* its animation, 0 to 0xB */
    /* 0x29314 */ char *unk29314; /* its text */
    char pad29318[0x4];
    /* 0x2931C */ int unk2931C; /* semaphore */
    char pad29320[0x20];
};

/* table D_089BAAA8 */
struct Unk089BAAA8 : public Unk089BAC20 {
    /* func_0884F878 */ virtual ~Unk089BAAA8() {}
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual int vfunc_18(unsigned short);
    virtual int vfunc_1C(unsigned short);
    virtual int vfunc_20(unsigned short, void *, int);
    virtual void vfunc_24(unsigned short);
    virtual void vfunc_28(void *, int);
    virtual void vfunc_2C();
    virtual void vfunc_30(int);
    virtual int vfunc_34(unsigned short, void *, int, unsigned char, int *, unsigned char);
    virtual int vfunc_38();
    virtual int vfunc_3C(unsigned short);
    virtual int vfunc_40(unsigned char);
    virtual int vfunc_44(unsigned short, int);
    virtual void vfunc_48();
    void func_0884E478(Unk089CC434_4 *);
    int func_0884E72C(int, Unk089CC434_4 *);
    void func_0884E788(Unk089CC434_4 *);
    bool func_0884E7FC(Unk089CC434_4 *);
    bool func_0884E858(char *, int);
    void func_0884E884(Unk089CC434_4 *);
    void func_0884E998(Unk089CC434_4 *);
    void func_0884EA1C(char *, int, unsigned int);
    void func_0884EB00();
    void func_0884EC3C(unsigned int);
    int func_0884ECAC();
    int func_0884F3FC(unsigned short);
    void func_0884F440();
    void func_0884F5F4(int);
    void func_0884F670(int);
    char *func_0884F86C();

    /* 0x29340 */ int unk29340; /* position in the file of the disc */
    /* 0x29344 */ int unk29344; /* thread func_0884DE3C */
    /* 0x29348 */ Unk089CC434_29348 unk29348[0x1A01];
    /* 0x2FB4C */ unsigned char unk2FB4C[0x14]; /* digest */
    /* 0x2FB60 */ char unk2FB60[0x60]; /* state of the digest, func_08903E60 */
    /* 0x2FBC0 */ int unk2FBC0; /* event flag of unk2FBC4 */
    /* 0x2FBC4 */ int unk2FBC4; /* thread func_0884E5B4 */
    /* 0x2FBC8 */ Unk089CC434_4 *unk2FBC8; /* request given to the two threads */
    /* 0x2FBCC */ unsigned char unk2FBCC;
    char pad2FBCD[0x3];
    /* 0x2FBD0 */ int unk2FBD0; /* position, virtual functions 0x24 to 0x30 */
    /* 0x2FBD4 */ int unk2FBD4; /* keys of func_0884ECAC */
    /* 0x2FBD8 */ int unk2FBD8;
    /* 0x2FBDC */ unsigned char unk2FBDC;
    char pad2FBDD[0x3];
    /* 0x2FBE0 */ int unk2FBE0; /* error, func_0884F670 */
    /* 0x2FBE4 */ int unk2FBE4; /* step of the error message, func_0884DBB8 */
    /* 0x2FBE8 */ int unk2FBE8; /* event flag of unk2FBEC */
    /* 0x2FBEC */ int unk2FBEC; /* thread func_0884E678 */
    char pad2FBF0[0x10];
};

struct Unk089CC434;
extern "C" Unk089CC434 *D_089CC434;
/* table D_089BABAC */
struct Unk089CC434 : public UnkSingleton<Unk089CC434, &D_089CC434>, public Unk089BAAA8 {
    Unk089CC434() {} /* func_0889842C */
    /* func_08897E5C */ virtual ~Unk089CC434();
};
#else
/* C units only need its size. */
typedef struct Unk089CC434 {
    /* 0x0 */ char *vt;
    char pad4[0x2FBFC];
} Unk089CC434;
#endif

#endif
