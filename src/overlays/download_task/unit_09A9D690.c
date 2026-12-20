/* unit_09A9D690: module download_task (ULES01213), data 0x09A9D690-0x09A9D9A8
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

extern u32 D_09A9D800_download_task[2];
extern u32 D_09A9D808_download_task[2];
extern u32 D_09A9D810_download_task[2];
extern u32 D_09A9D818_download_task[2];
extern u32 D_09A9D820_download_task[2];
extern u32 D_09A9D828_download_task[2];
extern char func_09A69DF8_download_task[];
extern char func_09A69EC8_download_task[];
extern char func_09A69F70_download_task[];
extern char func_09A6A0E0_download_task[];
extern char func_09A6A400_download_task[];
extern char func_09A6A8D8_download_task[];
extern char func_09A6AED0_download_task[];
extern char func_09A6AF08_download_task[];
extern char func_09A6AF18_download_task[];
extern char func_09A6AF28_download_task[];
extern char func_09A6AF70_download_task[];
extern char func_09A6AF80_download_task[];
extern char func_09A6AFC0_download_task[];

u32 D_09A9D690_download_task[8] __attribute__((aligned(8))) = {
    0x6F727245, 0x73282072, 0x6F466563, 0x654E746E,
    0x62694C77, 0x30203A29, 0x2E382578, 0x000A7838,
};

u32 D_09A9D6B0_download_task[8] = {
    0x6F727245, 0x63203A72, 0x6E206E61, 0x6120746F,
    0x636F6C6C, 0x6D656D20, 0x3279726F, 0x0000000A,
};

u32 D_09A9D6D0_download_task[12] = {
    0x6F727245, 0x73282072, 0x6F466563, 0x6946746E,
    0x704F646E, 0x756D6974, 0x6E6F466D, 0x203A2974,
    0x38257830, 0x0A78382E, 0x00000000, 0x00000000,
};

u32 D_09A9D700_download_task[8] = {
    0x6F727245, 0x73282072, 0x6F466563, 0x704F746E,
    0x3A296E65, 0x25783020, 0x78382E38, 0x0000000A,
};

u32 D_09A9D720_download_task[10] = {
    0x6F727245, 0x73282072, 0x6F466563, 0x6547746E,
    0x6E6F4674, 0x666E4974, 0x203A296F, 0x38257830,
    0x0A78382E, 0x00000000,
};

u32 D_09A9D748_download_task[12] = {
    0x6F727245, 0x73282072, 0x6F466563, 0x6547746E,
    0x61684374, 0x666E4972, 0x2528296F, 0x203A2964,
    0x38257830, 0x0A78382E, 0x00000000, 0x00000000,
};

u32 D_09A9D778_download_task[12] = {
    0x6F727245, 0x73282072, 0x6F466563, 0x6547746E,
    0x61684374, 0x796C4772, 0x6D496870, 0x5F656761,
    0x70696C43, 0x30203A29, 0x2E382578, 0x000A7838,
};

u32 D_09A9D7A8_download_task[8] = {
    0x6F727245, 0x73282072, 0x6F466563, 0x6C43746E,
    0x2965736F, 0x7830203A, 0x382E3825, 0x00000A78,
};

u32 D_09A9D7C8_download_task[10] = {
    0x6F727245, 0x73282072, 0x6F466563, 0x6F44746E,
    0x694C656E, 0x203A2962, 0x38257830, 0x0A78382E,
    0x00000000, 0x00000000,
};

u32 D_09A9D7F0_download_task[2] = {
    0x00000002, 0x00000000,
};

u32 D_09A9D7F8_download_task[2] = {
    0xFFFFFFFF, 0x00000000,
};

u32 D_09A9D800_download_task[2] = {
    0x0000616A, 0x00000000,
};

u32 D_09A9D808_download_task[2] = {
    0x00006E65, 0x00000000,
};

u32 D_09A9D810_download_task[2] = {
    0x00006564, 0x00000000,
};

u32 D_09A9D818_download_task[2] = {
    0x00007266, 0x00000000,
};

u32 D_09A9D820_download_task[2] = {
    0x00007365, 0x00000000,
};

u32 D_09A9D828_download_task[2] = {
    0x00007469, 0x00000000,
};

u32 D_09A9D830_download_task[16] = {
    (u32)&D_09A9D800_download_task, (u32)&D_09A9D808_download_task, (u32)&D_09A9D810_download_task, (u32)&D_09A9D818_download_task,
    (u32)&D_09A9D820_download_task, (u32)&D_09A9D828_download_task, (u32)&D_09A9D808_download_task, (u32)&D_09A9D808_download_task,
    (u32)&D_09A9D808_download_task, (u32)&D_09A9D808_download_task, (u32)&D_09A9D808_download_task, (u32)&D_09A9D808_download_task,
    (u32)&D_09A9D808_download_task, 0x00000000, 0x00000000, 0x00000000,
};

u32 D_09A9D870_download_task[2] = {
    0x74487342, 0x00007074,
};

u32 jtbl_09A9D878_download_task[14] = {
    (u32)&func_09A69DF8_download_task, (u32)&func_09A69EC8_download_task, (u32)&func_09A69F70_download_task, (u32)&func_09A6A0E0_download_task,
    (u32)&func_09A6A400_download_task, (u32)&func_09A6A8D8_download_task, (u32)&func_09A6AED0_download_task, (u32)&func_09A6AF08_download_task,
    (u32)&func_09A6AF18_download_task, (u32)&func_09A6AF28_download_task, (u32)&func_09A6AF70_download_task, (u32)&func_09A6AF80_download_task,
    (u32)&func_09A6AFC0_download_task, 0x00000000,
};

u32 D_09A9D8B0_download_task[14] = {
    0x63706143, 0x50206D6F, 0x6174726F, 0x20656C62,
    0x776F7242, 0x20726573, 0x332E3176, 0x726F6620,
    0x5F484D20, 0x74726F50, 0x656C6261, 0x646E325F,
    0x0000475F, 0x00000000,
};

u32 D_09A9D8E8_download_task[6] = {
    0x70747468, 0x782F2F3A, 0x782E7878, 0x78787878,
    0x00002F78, 0x00000000,
};

u32 D_09A9D900_download_task[4] = {
    0x746E6F43, 0x2D746E65, 0x65707954, 0x00000000,
};

u32 D_09A9D910_download_task[18] = {
    0x746C756D, 0x72617069, 0x6F662F74, 0x642D6D72,
    0x3B617461, 0x756F6220, 0x7261646E, 0x2D2D3D79,
    0x2D2D2D2D, 0x2D2D2D2D, 0x2D2D2D2D, 0x2D2D2D2D,
    0x2D2D2D2D, 0x2D2D2D2D, 0x3464372D, 0x64336138,
    0x65393232, 0x00000061,
};

u32 D_09A9D958_download_task[10] = {
    0x6C707061, 0x74616369, 0x2F6E6F69, 0x77772D78,
    0x6F662D77, 0x752D6D72, 0x6E656C72, 0x65646F63,
    0x00000064, 0x00000000,
};

u32 D_09A9D980_download_task[4] = {
    0x65636341, 0x4C2D7470, 0x75676E61, 0x00656761,
};

u32 D_09A9D990_download_task[2] = {
    0x65666552, 0x00726572,
};

u32 D_09A9D998_download_task[4] = {
    0x50747448, 0x446E6553, 0x00000000, 0x00000000,
};
