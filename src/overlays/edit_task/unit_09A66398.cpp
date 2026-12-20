/* unit_09A66398: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66398_edit_task.
 */
/* Same shape as func_08864554 (src/unit_08864554.c), with a pointer to a
 * virtual member {0, 0x38, 0} (vtable slot 0x38). C and v08..v38 are
 * placeholders. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct C {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
};
typedef void (C::*PMF)();

extern "C" {
extern void *memset(void *, s32, u32);
extern void func_088626E4(char *);

void func_09A66398_edit_task(char *arg0) {
    PMF pm;

    func_088626E4(arg0);
    memset(arg0 + 0x1F0, 0, 0x10);
    *(u16 *)(arg0 + 0x320) = 0;
    memset(arg0 + 0x200, 0, 0x10);
    memset(arg0 + 0x210, 0, 0x10);
    *(s32 *)(arg0 + 0x228) = 0x3F800000;
    *(s32 *)(arg0 + 0x224) = 0x3F800000;
    *(s32 *)(arg0 + 0x220) = 0x3F800000;
    *(u16 *)(arg0 + 0x32A) = 0;
    *(u16 *)(arg0 + 0x328) = 0;
    *(u16 *)(arg0 + 0x326) = 0;
    *(u16 *)(arg0 + 0x324) = 0;
    *(s32 *)(arg0 + 0x2AC) = -1;
    *(s32 *)(arg0 + 0x2B0) = -1;
    *(s32 *)(arg0 + 0x2B4) = -1;
    *(u8 *)(arg0 + 0x230) = 0xFF;
    *(u8 *)(arg0 + 0x482) = 0;
    *(u8 *)(arg0 + 0x483) = 0;
    *(u8 *)(arg0 + 0x484) = 0;
    *(s32 *)(arg0 + 0x488) = 0xFFFFFF;
    pm = &C::v38;
    if (pm) {
        *(PMF *)(arg0 + 0x3FC) = pm;
    }
}
}
