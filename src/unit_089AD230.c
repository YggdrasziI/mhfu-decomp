/* unit_089AD230: module boot (ULES01213), data 0x089AD230-0x089AD40C
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; D_089AF274, D_089AF2BC (rows of 3, func_088CF1B0, func_088CF1E0) and D_089B1630 (func_08896C58) typed as pointers.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;

typedef struct {
    void *unk0;
    u32 unk4;
    void *unk8[9];
} UnkRec2C;

extern u32 D_089AD278[65];
extern char D_089AD3AC[88];
extern char func_08892F18[];
extern char func_08892F88[];

char D_089AD230[16] __attribute__((aligned(8))) = "CheckExitGame";

char D_089AD240[8] = "exit";

char D_089AD248[16] = "priorityChanger";

char D_089AD258[20] = "ChangeThreadVTimer";

char D_089AD26C[4] = "~";

char D_089AD270[4] = "\012";

char D_089AD274[4] = "%s";

u32 D_089AD278[65] = {
    0x40814081, 0x40814081, 0x40814081, 0x40814081,
    0x40814081, 0x40814081, 0x40814081, 0x40814081,
    0x40814081, 0x40814081, 0x40814081, 0x40814081,
    0x40814081, 0x40814081, 0x40814081, 0x40814081,
    0x49814081, 0x94816881, 0x93819081, 0x66819581,
    0x6A816981, 0x7B819681, 0x7C814381, 0x5E814481,
    0x50824F82, 0x52825182, 0x54825382, 0x56825582,
    0x58825782, 0x47814681, 0x81818381, 0x48818481,
    0x60829781, 0x62826182, 0x64826382, 0x66826582,
    0x68826782, 0x6A826982, 0x6C826B82, 0x6E826D82,
    0x70826F82, 0x72827182, 0x74827382, 0x76827582,
    0x78827782, 0x6D817982, 0x6E818F81, 0x51814F81,
    0x81826581, 0x83828282, 0x85828482, 0x87828682,
    0x89828882, 0x8B828A82, 0x8D828C82, 0x8F828E82,
    0x91829082, 0x93829282, 0x95829482, 0x97829682,
    0x99829882, 0x6F819A82, 0x70816281, 0x45816081,
    0x00000000,
};

void *D_089AD37C[1] = {
    D_089AD278,
};

UnkRec2C D_089AD380 = {
    0,
    0x00000002,
    {
        0, &func_08892F18, &func_08892F88, 0,
        0, 0, 0, 0,
        0,
    },
};

char D_089AD3AC[88] = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz!\042#$%&'()*+,-./:;<=>\077\134";

void *D_089AD404[1] = {
    D_089AD3AC,
};

u32 D_089AD408[1] = {
    0x00006425,
};
