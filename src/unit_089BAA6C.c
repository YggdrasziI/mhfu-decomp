/* unit_089BAA6C: module boot (ULES01213), data 0x089BAA6C-0x089CBA90
 * Bounds (hypothesis): initialised data between two pointers to members, which their units write;
 * one global per label.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
#include "unk_records.h"

/* C++ virtual tables: two header words (never read here; the first is zero
 * or a raw address), then one slot per virtual function. The
 * matched constructors store the table address as the object's first word
 * (func_0884AF84, func_08864440, func_088C351C...). */
typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[1];
} UnkRecC;

typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[2];
} UnkRec10;

typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[3];
} UnkRec14;

typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[6];
} UnkRec20;

typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[14];
} UnkRec40;

typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[17];
} UnkRec4C;

typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[29];
} UnkRec7C;

typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[45];
} UnkRecBC;

typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[8];
} UnkRec28;

typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[15];
} UnkRec44;

typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[19];
} UnkRec54;

typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[31];
} UnkRec84;

typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[46];
} UnkRecC0;

typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[61];
} UnkRecFC;

extern u32 D_08933188[2];
extern char D_09A5F200[];
extern char D_09A60998[];
extern char D_09A68EC8[];
extern char D_09B04840[];
extern char D_09B04FA8[];
extern char D_09B04FB0[];
extern char D_09B054F0[];
extern char D_09B05550[];
extern char D_09B05670[];
extern char D_09B057B8[];
extern char D_09B06248[];
extern char D_09B062A8[];
extern char D_09B071D8[];
extern char D_09B07310[];
extern char D_09B07430[];
extern char D_09B0DE58[];
extern char D_09B0E290[];
extern char D_09B0E298[];
extern char D_09B0E460[];
extern char D_09B0E638[];
extern char D_09B0E698[];
extern char D_09B0E788[];
extern char D_09B0E790[];
extern char D_09B0E7E0[];
extern char D_09B0E840[];
extern char D_09B0E8C8[];
extern char D_09B0EEB8[];
extern char D_09B0EEC0[];
extern char D_09B0F040[];
extern char D_09B0F110[];
extern char D_09B0F118[];
extern char D_09B0F120[];
extern char D_09B0F128[];
extern char D_09B0F2B8[];
extern char D_09B0F368[];
extern char D_09B0F370[];
extern char D_09B0F8E8[];
extern char D_09B147B8[];
extern char D_09B14810[];
extern char D_09B14908[];
extern char D_09B14910[];
extern char D_09B14958[];
extern char D_09B14F70[];
extern char D_09B15128[];
extern char D_09B15238[];
extern char D_09B15298[];
extern char D_09B152D8[];
extern char D_09B15D38[];
extern char D_09B15D40[];
extern char D_09B15F10[];
extern char D_09B161B8[];
extern char D_09B167E8[];
extern char D_09B16868[];
extern char D_09B1C980[];
extern char D_09B1C9E0[];
extern char D_09B1CAD0[];
extern char D_09B1CAD8[];
extern char D_09B1CB38[];
extern char D_09B1CC70[];
extern char D_09B1CF10[];
extern char D_09B1D178[];
extern char D_09B1D180[];
extern char D_09B1D1B0[];
extern char D_09B1D1B8[];
extern char D_09B1D1C0[];
extern char D_09B1D1C8[];
extern char D_09B1D228[];
extern char D_09B1D300[];
extern char D_09B1D308[];
extern char D_09B1D370[];
extern char D_09B1D378[];
extern char D_09B1D700[];
extern char D_09B1DB58[];
extern char D_09B1DBD0[];
extern char D_09B1DFA0[];
extern char D_09B1DFA8[];
extern char D_09B1E000[];
extern char D_09B265C8[];
extern char D_09B278E0[];
extern char D_09B28D00[];
extern char D_09B28FF0[];
extern char D_09B29028[];
extern char D_09B29088[];
extern char D_09B30660[];
extern char D_09B30668[];
extern char D_09B30938[];
extern char D_09B30C90[];
extern char D_09B30C98[];
extern char D_09B31CB8[];
extern char D_09B7E548[];
extern char D_09B7E630[];
extern char D_09B7E638[];
extern char D_09B7EA18[];
extern char D_09B7EA28[];
extern char D_09B7EA38[];
extern char D_09B7EA48[];
extern char D_09B80F38[];
extern char D_09B816C0[];
extern char D_09B81CA0[];
extern char D_09B81E20[];
extern char D_09B82050[];
extern char D_09B82700[];
extern char D_09B82E48[];
extern char D_09B83418[];
extern char D_09B83920[];
extern char D_09B843A0[];
extern char D_09B84510[];
extern char D_09B84648[];
extern char D_09B84EB8[];
extern char D_09B84EF8[];
extern char D_09B84F10[];
extern char D_09B84F50[];
extern char D_09B85000[];
extern char D_09B851C0[];
extern char D_09B853D0[];
extern char D_09B85440[];
extern char D_09B85450[];
extern char D_09B85460[];
extern char D_09B85470[];
extern char D_09B85478[];
extern char D_09B85488[];
extern char D_09B85490[];
extern char D_09B85528[];
extern char D_09B856F0[];
extern char D_09B85CF0[];
extern char D_09B85D78[];
extern char D_09B85EC8[];
extern char D_09B865E8[];
extern char D_09B86678[];
extern char D_09B867E0[];
extern char D_09B86820[];
extern char D_09B86870[];
extern char D_09B86968[];
extern char D_09B86BC0[];
extern char D_09B86C78[];
extern char D_09B86CE8[];
extern char D_09B86CF8[];
extern char D_09B86D08[];
extern char D_09B86D18[];
extern char D_09B86D20[];
extern char D_09B86D30[];
extern char D_09B86D70[];
extern char D_09B86E90[];
extern char D_09B870F8[];
extern char D_09B88600[];
extern char D_09B88728[];
extern char D_09B887D8[];
extern char D_09B88848[];
extern char D_09B88858[];
extern char D_09B88868[];
extern char D_09B88878[];
extern char D_09B88880[];
extern char D_09B88890[];
extern char D_09B888D0[];
extern char D_09B889C0[];
extern char D_09B889C8[];
extern char D_09B88C30[];
extern char D_09B88CE8[];
extern char D_09B88D58[];
extern char D_09B88D68[];
extern char D_09B88D78[];
extern char D_09B88D88[];
extern char D_09B88D98[];
extern char D_09B88DA0[];
extern char D_09B88DE0[];
extern char D_09B88ED0[];
extern char D_09B88ED8[];
extern char D_09B890A0[];
extern char D_09B891A8[];
extern char D_09B89218[];
extern char D_09B89228[];
extern char D_09B89238[];
extern char D_09B89248[];
extern char D_09B89258[];
extern char D_09B89260[];
extern char D_09B892A0[];
extern char D_09B89A78[];
extern char D_09B8A170[];
extern char D_09B8A1F8[];
extern char D_09B8A748[];
extern char D_09B8AF90[];
extern char D_09B8B018[];
extern char D_09B8B120[];
extern char D_09B8B130[];
extern char D_09B8B140[];
extern char D_09B8B150[];
extern char D_09B8B158[];
extern char D_09B8BE98[];
extern char D_09B8BF88[];
extern char D_09B8BF90[];
extern char D_09B8C158[];
extern char D_09B8C260[];
extern char D_09B8C2D0[];
extern char D_09B8C2E0[];
extern char D_09B8C2F0[];
extern char D_09B8C300[];
extern char D_09B8C310[];
extern char D_09B8C318[];
extern char D_09B8C358[];
extern char D_09B8C9F8[];
extern char D_09B8CF60[];
extern char D_09B8CFE8[];
extern char D_09B8D5A8[];
extern char D_09B8D7F0[];
extern char D_09B8D880[];
extern char D_09B8DB10[];
extern char D_09B8F0F8[];
extern char D_09B8F138[];
extern char D_09B8F268[];
extern char D_09B8F270[];
extern char D_09B8F4A8[];
extern char D_09B8F790[];
extern char D_09B8F800[];
extern char D_09B8F810[];
extern char D_09B8F820[];
extern char D_09B8F830[];
extern char D_09B8F840[];
extern char D_09B8F848[];
extern char D_09B8F888[];
extern char D_09B8F9B8[];
extern char D_09B8F9C0[];
extern char D_09B8FC50[];
extern char D_09B90210[];
extern char D_09B90280[];
extern char D_09B90290[];
extern char D_09B902A0[];
extern char D_09B902B0[];
extern char D_09B902C0[];
extern char D_09B902C8[];
extern char D_09B90308[];
extern char D_09B904F8[];
extern char D_09B90B20[];
extern char D_09B90BA8[];
extern char D_09B90D48[];
extern char D_09B922B8[];
extern char D_09B92348[];
extern char D_09B926C0[];
extern char D_09B926C8[];
extern char D_09B92920[];
extern char D_09B92988[];
extern char D_09B93BC8[];
extern char D_09B948F0[];
extern char D_09B97D48[];
extern char D_09B97E58[];
extern char D_09B97E60[];
extern char D_09B97E70[];
extern char D_09B97E80[];
extern char D_09B97E90[];
extern char D_09B97EA0[];
extern char D_09B9B2F8[];
extern char D_09B9B3E8[];
extern char D_09B9B3F0[];
extern char D_09B9B5B8[];
extern char D_09B9B790[];
extern char D_09B9B800[];
extern char D_09B9B810[];
extern char D_09B9B820[];
extern char D_09B9B830[];
extern char D_09B9B840[];
extern char D_09B9B880[];
extern char D_09B9B970[];
extern char D_09B9B978[];
extern char D_09B9BB48[];
extern char D_09B9BCE0[];
extern char D_09B9BD50[];
extern char D_09B9BD60[];
extern char D_09B9BD70[];
extern char D_09B9BD80[];
extern char D_09B9BD90[];
extern char D_09B9BD98[];
extern char D_09B9BDD8[];
extern char D_09B9BED0[];
extern char D_09B9BF80[];
extern char D_09B9C050[];
extern char D_09B9C178[];
extern char D_09B9C778[];
extern char D_09B9C8C0[];
extern char D_09B9CBD8[];
extern char D_09B9CCC8[];
extern char D_09B9CCD0[];
extern char D_09B9CEA0[];
extern char D_09B9CF58[];
extern char D_09B9CFC8[];
extern char D_09B9CFD8[];
extern char D_09B9CFE8[];
extern char D_09B9CFF8[];
extern char D_09B9D008[];
extern char D_09B9D010[];
extern char D_09B9D050[];
extern char D_09B9D140[];
extern char D_09B9D148[];
extern char D_09B9D478[];
extern char D_09B9D540[];
extern char D_09B9D5B0[];
extern char D_09B9D5C0[];
extern char D_09B9D5D0[];
extern char D_09B9D5E0[];
extern char D_09B9D5F0[];
extern char D_09B9D5F8[];
extern char D_09B9D638[];
extern char D_09B9D758[];
extern char D_09B9D9C0[];
extern char D_09B9E350[];
extern char D_09B9E4A0[];
extern char D_09B9E538[];
extern char D_09B9E5A8[];
extern char D_09B9E5B8[];
extern char D_09B9E5C8[];
extern char D_09B9E5D8[];
extern char D_09B9E5E0[];
extern char D_09B9E5F0[];
extern char D_09B9E978[];
extern char D_09B9E988[];
extern char D_09B9E990[];
extern char D_09B9E9A8[];
extern char D_09B9E9B8[];
extern char D_09B9EA50[];
extern char D_09B9EB50[];
extern char D_09B9EDB0[];
extern char D_09B9F0C8[];
extern char D_09B9F138[];
extern char D_09B9F148[];
extern char D_09B9F158[];
extern char D_09B9F168[];
extern char D_09B9F170[];
extern char D_09B9F180[];
extern char D_09B9F188[];
extern char D_09B9F4C0[];
extern char D_09B9FAC8[];
extern char D_09B9FDA0[];
extern char D_09B9FE40[];
extern char D_09BA0048[];
extern char D_09BA0538[];
extern char D_09BA0980[];
extern char D_09BA6888[];
extern char D_09C19000[];
extern char D_09D1A180[];
extern char D_09D1A200[];
extern char D_09D1A208[];
extern char D_09D1A238[];
extern char D_09D1A240[];
extern char D_09D1A280[];
extern char D_09D1A288[];
extern char D_09D1A2B0[];
extern char D_09D1A2C0[];
extern char D_09D1A300[];
extern char D_09D1A310[];
extern char D_09D1A318[];
extern char D_09D1A320[];
extern char D_09D1A340[];
extern char D_09D1A348[];
extern char D_09D1A358[];
extern char D_09D1A360[];
extern char D_09D1A368[];
extern char D_09D1A390[];
extern char D_09D1A398[];
extern char D_09D1A3A0[];
extern char D_09D1A3B0[];
extern char D_09D1A3B8[];
extern char D_09D1A428[];
extern char D_09D1A440[];
extern char D_09D1A510[];
extern char D_09D1A580[];
extern char D_09D1A5C8[];
extern char D_09D1A5D0[];
extern char D_09D1A640[];
extern char D_09D1A740[];
extern char D_09D1A760[];
extern char D_09D1A768[];
extern char D_09D1A7B0[];
extern char D_09D1A7C0[];
extern char D_09D1A7D0[];
extern char D_09D1A7E0[];
extern char D_09D1A7F0[];
extern char D_09D1A7F8[];
extern char D_09D1A800[];
extern char D_09D1A948[];
extern char D_09D1A9C0[];
extern char D_09D1AB28[];
extern char D_09D1AB88[];
extern char D_09D1ABA0[];
extern char D_09D1ABC0[];
extern char D_09D1AC70[];
extern char D_09D1ACB8[];
extern char D_09D1ACE0[];
extern char D_09D1ACF0[];
extern char D_09D1AD58[];
extern char D_09D1ADA0[];
extern char D_09D1AED0[];
extern char D_09D1AF38[];
extern char D_09D1AF58[];
extern char D_09D1AF60[];
extern char D_09D1AF68[];
extern char D_09D1AFD8[];
extern char D_09D1B028[];
extern char D_09D1B060[];
extern char D_09D1B1C8[];
extern char D_09D1B200[];
extern char D_09D1B240[];
extern char D_09D1B2C8[];
extern char D_09D1B328[];
extern char D_09D1B360[];
extern char D_09D1B470[];
extern char D_09D1B4A8[];
extern char D_09D1B4D8[];
extern char D_09D1B500[];
extern char D_09D1B518[];
extern char D_09D1B540[];
extern char D_09D1B5A0[];
extern char D_09D1B5E0[];
extern char D_09D1B5E8[];
extern char D_09D1B630[];
extern char D_09D1B688[];
extern char D_09D1B738[];
extern char D_09D1B768[];
extern char D_09D1B860[];
extern char D_09D1B980[];
extern char D_09D1B988[];
extern char D_09D1B990[];
extern char D_09D1BA68[];
extern char D_09D1BAA0[];
extern char D_09D1BBC0[];
extern char D_09D1BC60[];
extern char D_09D1C2D0[];
extern char D_09D1C2E0[];
extern char D_09D1C3E0[];
extern char D_09D1C3E8[];
extern char D_09D1C8B0[];
extern char D_09D1CA90[];
extern char D_09D1CA98[];
extern char D_09D1CAA0[];
extern char D_09D1CB98[];
extern char D_09D1CD20[];
extern char D_09D1D088[];
extern char D_09D1D178[];
extern char D_09D1D180[];
extern char D_09D1D298[];
extern char D_09D1D2E8[];
extern char D_09D1D2F8[];
extern char D_09D1D348[];
extern char D_09D1D478[];
extern char D_09D1D4D0[];
extern char D_09D1D5A8[];
extern char D_09D1D5B0[];
extern char D_09D1D5B8[];
extern char D_09D1D5C0[];
extern char D_09D1D6D8[];
extern char D_09D1D6E0[];
extern char D_09D1D6F0[];
extern char D_09D1D748[];
extern char D_09D1D758[];
extern char D_09D1D768[];
extern char D_09D1D778[];
extern char D_09D1D788[];
extern char D_09D1D790[];
extern char D_09D1D7B8[];
extern char D_09D1D7C0[];
extern char D_09D1D7D0[];
extern char D_09D1D840[];
extern char D_09D1D848[];
extern char D_09D1D8C0[];
extern char D_09D1D8C8[];
extern char D_09D1D988[];
extern char D_09D1DA90[];
extern char D_09D1DD58[];
extern char D_09D1DDD0[];
extern char D_09D1DE00[];
extern char D_09D1DEE0[];
extern char D_09D1DF00[];
extern char D_09D1DF50[];
extern char D_09D1DF60[];
extern char D_09D1DF70[];
extern char D_09D1DF80[];
extern char D_09D1DF90[];
extern char D_09D1DF98[];
extern char D_09D1DFA0[];
extern char D_09D1E260[];
extern char D_09D1E350[];
extern char D_09D1E370[];
extern char D_09D1E3B0[];
extern char D_09D1E468[];
extern char D_09D1E4A0[];
extern char D_09D1E638[];
extern char D_09D1E678[];
extern char D_09D1E698[];
extern char func_08804000[];
extern char func_08826EEC[];
extern char func_0884B010[];
extern char func_0884B058[];
extern char func_0884B0B4[];
extern char func_0884D0FC[];
extern char func_0884D158[];
extern char func_0884D25C[];
extern char func_0884D804[];
extern char func_0884D878[];
extern char func_0884DBA8[];
extern char func_0884DBB8[];
extern char func_0884DE34[];
extern char func_0884ED24[];
extern char func_0884ED94[];
extern char func_0884EDC8[];
extern char func_0884EF0C[];
extern char func_0884F0D8[];
extern char func_0884F190[];
extern char func_0884F244[];
extern char func_0884F2CC[];
extern char func_0884F2E0[];
extern char func_0884F510[];
extern char func_0884F55C[];
extern char func_0884F5A8[];
extern char func_0884F878[];
extern char func_0885AA20[];
extern char func_0885AA7C[];
extern char func_08860328[];
extern char func_08860710[];
extern char func_0886159C[];
extern char func_088615E4[];
extern char func_08861604[];
extern char func_0886167C[];
extern char func_088644E8[];
extern char func_08864554[];
extern char func_08864634[];
extern char func_088646A4[];
extern char func_088646AC[];
extern char func_088646B4[];
extern char func_08865254[];
extern char func_0886574C[];
extern char func_08865810[];
extern char func_08865A24[];
extern char func_08865DBC[];
extern char func_08865DC4[];
extern char func_08865EC0[];
extern char func_0887F4F0[];
extern char func_0887F54C[];
extern char func_088971A0[];
extern char func_08897E5C[];
extern char func_08898460[];
extern char func_088A7090[];
extern char func_088A713C[];
extern char func_088B8404[];
extern char func_088B8460[];
extern char func_088B8548[];
extern char func_088B8624[];
extern char func_088B863C[];
extern char func_088B8688[];
extern char func_088B9884[];
extern char func_088B9910[];
extern char func_088B996C[];
extern char func_088B9B9C[];
extern char func_088B9BF8[];
extern char func_088B9E34[];
extern char func_088B9E90[];
extern char func_088BA148[];
extern char func_088BA1A4[];
extern char func_088C33E0[];
extern char func_088C3460[];
extern char func_088C351C[];
extern char func_088C6AF0[];
extern char func_088C789C[];
extern char func_088C8114[];
extern char func_088C8360[];
extern char func_088C83F0[];
extern char func_088C859C[];
extern char func_088C8760[];
extern char func_088C88FC[];
extern char func_088C8AE0[];
extern char func_088C8E5C[];
extern char func_088C9060[];
extern char func_088C9380[];
extern char func_088C95B0[];
extern char func_088C96F8[];
extern char func_088C9834[];
extern char func_088C9988[];
extern char func_088C9B00[];
extern char func_088C9D9C[];
extern char func_088CA100[];
extern char func_088CA2D8[];
extern char func_088CA2E0[];
extern char func_088CA39C[];
extern char func_088CA508[];
extern char func_088CA530[];
extern char func_088CA558[];
extern char func_088CA908[];
extern char func_088CA944[];
extern char func_088CAA00[];
extern char func_088CAB2C[];
extern char func_088CAB34[];
extern char func_088CAB64[];
extern char func_088CACCC[];
extern char func_088CAF54[];
extern char func_088CB004[];
extern char func_088CB46C[];
extern char func_088CB474[];
extern char func_088CC4D8[];
extern char func_088CC4E0[];
extern char func_088CC4E8[];
extern char func_088CC4F0[];
extern char func_088CC4F8[];
extern char func_088CC500[];
extern char func_088CC508[];
extern char func_088CC530[];
extern char func_088CC604[];
extern char func_088CC678[];
extern char func_088CE208[];
extern char func_088CE298[];
extern char func_088CE5D4[];
extern char func_088CE6DC[];
extern char func_088CE754[];
extern char func_088CE75C[];
extern char func_088CEC84[];
extern char func_088CEE68[];
extern char func_088D168C[];
extern char func_088D1DD0[];
extern char func_088D1E40[];
extern char func_088D27BC[];
extern char func_088D3F68[];
extern char func_088D5F30[];
extern char func_088D5FE4[];
extern char func_088D6108[];
extern char func_088D6488[];
extern char func_088D6594[];
extern char func_088D88F0[];
extern char func_088D88F8[];
extern char func_088D8ED4[];
extern char func_088D92F8[];
extern char func_088D96BC[];
extern char func_088DAA98[];
extern char func_088DAEB0[];
extern char func_088DCF70[];
extern char func_088DCFCC[];
extern char func_088DD264[];
extern char func_088DD26C[];
extern char func_088DD3A8[];
extern char func_088DD3E4[];
extern char func_088EFC14[];
extern char func_088EFF1C[];
extern char func_08903950[];
extern char func_089039AC[];
extern char func_089067D0[];
extern char func_0890682C[];
extern char func_0890BE00[];
extern char func_0890BE48[];
extern char func_0890CB64[];
extern char func_0890D950[];

UnkRec14 D_089BAA6C = {
    0x00000000, 0x00000000,
    {
        func_0884B058, func_088971A0, func_0884B0B4,
    },
};

UnkRec14 D_089BAA80 = {
    0x00000000, 0x00000000,
    {
        func_0884D0FC, func_088971A0, func_0884D158,
    },
};

UnkRec14 D_089BAA94 = {
    0x00000000, 0x00000000,
    {
        func_0884D804, func_088971A0, func_0884D25C,
    },
};

UnkRec4C D_089BAAA8 = {
    0x00000000, 0x00000000,
    {
        func_0884F878, func_0884D878, func_0884DBA8, func_0884DBB8,
        func_0884ED24, func_0884ED94, func_0884EDC8, func_0884F0D8,
        func_0884F190, func_0884F2CC, func_0884F244, func_0884EF0C,
        func_0884F510, func_0884F55C, func_0884F5A8, func_0884F2E0,
        func_0884DE34,
    },
};

UnkRec14 D_089BAAF4 = {
    0x00000000, 0x00000000,
    {
        func_0885AA20, func_088971A0, func_0885AA7C,
    },
};

UnkRec10 D_089BAB08 = {
    0x00000000, 0x00000000,
    {
        func_08860710, func_08860328,
    },
};

UnkRec10 D_089BAB18 = {
    0x00000000, 0x00000000,
    {
        func_08861604, func_0886167C,
    },
};

UnkRecC D_089BAB28 = {
    0x00000000, 0x00000000,
    {
        func_0886159C,
    },
};

UnkRec10 D_089BAB34 = {
    0x00000000, 0x00000000,
    {
        func_088615E4, 0,
    },
};

UnkRec40 D_089BAB44 = {
    0x00000000, 0x00000000,
    {
        func_088644E8, func_088646B4, func_08864554, func_08864634,
        func_088646A4, func_088646AC, func_08865254, func_0886574C,
        func_08865810, func_08865EC0, func_08865DBC, func_08865DC4,
        0, func_08865A24,
    },
};

UnkRec14 D_089BAB84 = {
    0x00000000, 0x00000000,
    {
        func_0887F4F0, func_088971A0, func_0887F54C,
    },
};

UnkRec14 D_089BAB98 = {
    0x00000000, 0x00000000,
    {
        func_0884B010, func_088971A0, 0,
    },
};

UnkRec4C D_089BABAC = {
    0x00000000, 0x00000000,
    {
        func_08897E5C, func_0884D878, func_0884DBA8, func_0884DBB8,
        func_0884ED24, func_0884ED94, func_0884EDC8, func_0884F0D8,
        func_0884F190, func_0884F2CC, func_0884F244, func_0884EF0C,
        func_0884F510, func_0884F55C, func_0884F5A8, func_0884F2E0,
        func_0884DE34,
    },
};

UnkRec14 D_089BABF8 = {
    0x00000000, 0x00000000,
    {
        func_088A7090, func_088971A0, func_088A713C,
    },
};

UnkRec14 D_089BAC0C = {
    0x00000000, 0x00000000,
    {
        func_088B8404, func_088971A0, func_088B8460,
    },
};

UnkRec4C D_089BAC20 = {
    0x00000000, 0x00000000,
    {
        func_08898460, func_088B8548, 0, 0,
        0, 0, 0, 0,
        0, 0, 0, 0,
        func_088B8624, func_088B863C, func_088B8688, 0,
        0,
    },
};

UnkRec14 D_089BAC6C = {
    0x00000000, 0x00000000,
    {
        func_088B9884, func_088B9910, func_088B996C,
    },
};

UnkRec14 D_089BAC80 = {
    0x00000000, 0x00000000,
    {
        func_088B9B9C, func_088971A0, func_088B9BF8,
    },
};

UnkRec14 D_089BAC94 = {
    0x00000000, 0x00000000,
    {
        func_088B9E34, func_088971A0, func_088B9E90,
    },
};

UnkRec14 D_089BACA8 = {
    0x00000000, 0x00000000,
    {
        func_088BA148, func_088971A0, func_088BA1A4,
    },
};

UnkRec20 D_089BACBC = {
    0x00000000, 0x00000000,
    {
        func_088C351C, 0, func_088C33E0, 0,
        0, func_088C3460,
    },
};

UnkRecBC D_089BACDC = {
    0x00000000, 0x00000000,
    {
        func_088C789C, func_088CAA00, func_088CA2E0, func_088CA908,
        func_088CA944, func_088CA39C, func_088CA558, func_088CACCC,
        func_088CAB2C, func_088CAB34, func_088CAB64, func_088CC4D8,
        func_088CC4E0, func_088CC4F0, func_088CC4F8, func_088CC500,
        func_088CC4E8, func_088CAF54, func_088CB004, func_088C8114,
        func_088C8360, func_088C83F0, func_088C859C, func_088C8760,
        func_088C88FC, func_088C8AE0, func_088C8E5C, func_088C9060,
        func_088C9380, func_088C95B0, func_088C96F8, func_088C9834,
        func_088C9988, func_088C9B00, func_088C9D9C, func_088CA100,
        func_088CA2D8, func_088CB474, func_08826EEC, func_088CB46C,
        func_088C6AF0, func_088CA508, func_088CA530, func_088CC508,
        func_088CC530,
    },
};

UnkRec14 D_089BAD98 = {
    0x00000000, 0x00000000,
    {
        func_088CC604, func_088971A0, func_088CC678,
    },
};

UnkRec7C D_089BADAC = {
    0x00000000, 0x00000000,
    {
        func_088CE208, func_088CEC84, func_088CE298, func_08864634,
        (void *)0x09C48B78, func_088D1DD0, func_088D6108, func_088D5F30,
        func_088D5FE4, func_08865EC0, func_08865DBC, func_088D27BC,
        func_088CE754, func_088D6488, func_088CE5D4, func_088CE6DC,
        func_088CE75C, func_088CEE68, func_088D168C, func_088D88F0,
        func_088D88F8, func_088D8ED4, func_088D92F8, func_088D96BC,
        func_088D6594, func_088DAA98, func_088DAEB0, func_088D1E40,
        func_088D3F68,
    },
};

UnkRec7C D_089BAE28 = {
    0x00000000, 0x00000000,
    {
        func_088DCF70, func_088DD26C, func_088DCFCC, func_088DD3A8,
        (void *)0x09C48B78, func_088D1DD0, func_088D6108, func_088D5F30,
        func_088D5FE4, func_08865EC0, func_08865DBC, func_088D27BC,
        func_088DD3E4, func_088D6488, func_088DD264, func_088CE6DC,
        func_088CE75C, func_088CEE68, func_088D168C, func_088D88F0,
        func_088D88F8, func_088D8ED4, func_088D92F8, func_088D96BC,
        func_088D6594, func_088DAA98, func_088DAEB0, func_088D1E40,
        func_088D3F68,
    },
};

UnkRec10 D_089BAEA4 = {
    0x00000000, 0x00000000,
    {
        func_088EFF1C, func_088EFC14,
    },
};

UnkRec14 D_089BAEB4 = {
    0x00000000, 0x00000000,
    {
        func_08903950, func_088971A0, func_089039AC,
    },
};

UnkRec14 D_089BAEC8 = {
    0x00000000, 0x00000000,
    {
        func_089067D0, func_088971A0, func_0890682C,
    },
};

UnkRec10 D_089BAEDC = {
    (u32)D_08933188, 0x00000000,
    {
        func_0890BE00, func_0890BE48,
    },
};

u32 D_089BAEEC[4] = {
    0x089332A8, 0x00000000, (u32)&func_0890CB64, (u32)&func_0890D950,
};

UnkRec40 D_089BAEFC = {
    0, 0,
    {
        (void *)0x09A66B88, (void *)0x09A664D0, (void *)0x09A66398, (void *)0x09A66490,
        &func_088646A4, &func_088646AC, &func_08865254, (void *)0x09A66A50,
        &func_08865810, &func_08865EC0, &func_08865DBC, &func_08865DC4,
        (void *)0x09A66888, &func_08865A24,
    },
};

UnkRec7C D_089BAF3C = {
    0, 0,
    {
        (void *)0x09AA9250, &func_088CEC84, (void *)0x09AA9310, &func_08864634,
        (void *)0x09C48B78, &func_088D1DD0, &func_088D6108, &func_088D5F30,
        &func_088D5FE4, &func_08865EC0, &func_08865DBC, &func_088D27BC,
        (void *)0x09AA93C8, (void *)0x09AA97D8, (void *)0x09AA9370, &func_088CE6DC,
        &func_088CE75C, &func_088CEE68, (void *)0x09AA9910, &func_088D88F0,
        &func_088D88F8, &func_088D8ED4, &func_088D92F8, &func_088D96BC,
        &func_088D6594, (void *)0x09AAED10, &func_088DAEB0, (void *)0x09AA9FE0,
        &func_088D3F68,
    },
};

UnkRec7C D_089BAFB8 = {
    0, 0,
    {
        &D_09A60998, (void *)0x09AB5790, (void *)0x09AB52B0, (void *)0x09AB5750,
        (void *)0x09C48B78, &func_088D1DD0, &func_088D6108, &func_088D5F30,
        &func_088D5FE4, &func_08865EC0, &func_08865DBC, &func_088D27BC,
        (void *)0x09AB70C8, &func_088D6488, &func_088CE5D4, &func_088CE6DC,
        &func_088CE75C, &func_088CEE68, &func_088D168C, &func_088D88F0,
        &func_088D88F8, &func_088D8ED4, &func_088D92F8, &func_088D96BC,
        &func_088D6594, &func_088DAA98, &func_088DAEB0, &func_088D1E40,
        &func_088D3F68,
    },
};

UnkRec40 D_089BB034 = {
    0, 0,
    {
        (void *)0x09AB82F0, (void *)0x09AB83B0, (void *)0x09ABB558, &func_08864634,
        (void *)0x09AD4FA8, (void *)0x09AD45B8, (void *)0x09ABCFD8, (void *)0x09ABD960,
        (void *)0x09ABDA18, &func_08865EC0, &func_08865DBC, (void *)0x09ABDB70,
        (void *)0x09ABB600, &func_08865A24,
    },
};

UnkRec28 D_089BB074 = {
    0, 0,
    {
        (void *)0x09AF25A0, (void *)0x09C56E68, (void *)0x09AF26B0, (void *)0x09AF2AC8,
        (void *)0x09C56ED8, (void *)0x09AF2B58, (void *)0x09AF2C78, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BB09C = {
    0, 0,
    {
        (void *)0x09AF4650, (void *)0x09C56E68, (void *)0x09AF3CD8, (void *)0x09AF3FC8,
        (void *)0x09C56ED8, (void *)0x09AF4098, (void *)0x09AF4120, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BB0C4 = {
    0, 0,
    {
        (void *)0x09AF5760, (void *)0x09C56E68, (void *)0x09AF4BB0, (void *)0x09AF51C8,
        (void *)0x09C56ED8, (void *)0x09AF5280, (void *)0x09AF5350, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BB0EC = {
    0, 0,
    {
        (void *)0x09AF6480, (void *)0x09C56E68, (void *)0x09AF5EA0, (void *)0x09AF6160,
        (void *)0x09C56ED8, (void *)0x09AF61F0, (void *)0x09AF6278, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BB114 = {
    0, 0,
    {
        (void *)0x09AF7DC0, (void *)0x09C56E68, (void *)0x09AF6D98, (void *)0x09AF7180,
        (void *)0x09C56ED8, (void *)0x09AF7250, (void *)0x09AF72D8, (void *)0x09C56F68,
    },
};

UnkRec20 D_089BB13C = {
    0, 0,
    {
        (void *)0x09AF8270, (void *)0x09AF7EB0, (void *)0x09AF8158, (void *)0x09AF81E0,
        (void *)0x09AF8250, (void *)0x09AF82B0,
    },
};

u32 D_089BB15C[12] = {
    0x00000000, 0x00000000, 0x09AF82F0, 0x00000000,
    0x00000000, 0x00000000, 0x09AF8310, 0x00000000,
    0x09AF8340, 0x00000000, 0x00000000, 0x09AF82B0,
};

UnkRec20 D_089BB18C = {
    0, 0,
    {
        (void *)0x09AF90E0, (void *)0x09AF83E8, (void *)0x09AF8588, (void *)0x09AF8610,
        (void *)0x09AF8838, (void *)0x09AF82B0,
    },
};

UnkRec20 D_089BB1AC = {
    0, 0,
    {
        (void *)0x09AFA728, (void *)0x09AF91C0, (void *)0x09AF9EA0, (void *)0x09AF9F20,
        (void *)0x09AFA238, (void *)0x09AF82B0,
    },
};

UnkRec20 D_089BB1CC = {
    0, 0,
    {
        (void *)0x09AFBCC8, (void *)0x09AFA890, (void *)0x09AFAA48, (void *)0x09AFAAD8,
        (void *)0x09AFB310, (void *)0x09AF82B0,
    },
};

UnkRec20 D_089BB1EC = {
    0, 0,
    {
        (void *)0x09AFC408, (void *)0x09AFBD98, (void *)0x09AFC0E8, (void *)0x09AFC188,
        (void *)0x09AFC358, (void *)0x09AF82B0,
    },
};

UnkRec20 D_089BB20C = {
    0, 0,
    {
        (void *)0x09AFCA60, (void *)0x09AFC4D8, (void *)0x09AFC628, (void *)0x09AFC6B8,
        (void *)0x09AFC7C8, (void *)0x09AF82B0,
    },
};

UnkRec20 D_089BB22C = {
    0, 0,
    {
        (void *)0x09AFDDC0, (void *)0x09AFCBC0, (void *)0x09AFCD68, (void *)0x09AFCE00,
        (void *)0x09AFD0D8, (void *)0x09AF82B0,
    },
};

UnkRec20 D_089BB24C = {
    0, 0,
    {
        (void *)0x09AFECE0, (void *)0x09AFDF08, (void *)0x09AFE160, (void *)0x09AFE1F0,
        (void *)0x09AFE880, (void *)0x09AF82B0,
    },
};

UnkRec20 D_089BB26C = {
    0, 0,
    {
        (void *)0x09B008B0, (void *)0x09AFEE30, (void *)0x09AFF1A8, (void *)0x09AFF238,
        (void *)0x09AFF5A0, (void *)0x09AF82B0,
    },
};

UnkRec20 D_089BB28C = {
    0, 0,
    {
        (void *)0x09B01A80, (void *)0x09B00A98, (void *)0x09B00B88, (void *)0x09B00BD0,
        (void *)0x09B01638, (void *)0x09AF82B0,
    },
};

UnkRec84 D_089BB2AC = {
    0, 0,
    {
        (void *)0x09A652D8, (void *)0x09A91F28, (void *)0x09A65398, &func_08864634,
        (void *)0x09C48B78, &func_088D1DD0, &func_088D6108, &func_088D5F30,
        &func_088D5FE4, (void *)0x09A6FA30, &func_08865DBC, &func_088D27BC,
        (void *)0x09A66098, &D_09A68EC8, (void *)0x09A654F0, &func_088CE6DC,
        &func_088CE75C, &func_088CEE68, (void *)0x09A97138, (void *)0x09A70930,
        (void *)0x09A719B0, &func_088D8ED4, &func_088D92F8, &func_088D96BC,
        &func_088D6594, (void *)0x09A67530, &D_09BA6888, (void *)0x09C45100,
        (void *)0x09A932C0, (void *)0x09A6C868, (void *)0x09AACDA0,
    },
};

UnkRec84 D_089BB330 = {
    0, 0,
    {
        (void *)0x09A72C88, (void *)0x09A72D48, (void *)0x09A74148, &func_08864634,
        (void *)0x09A88338, &func_088D1DD0, &func_088D6108, &func_088D5F30,
        &func_088D5FE4, (void *)0x09A6FA30, &func_08865DBC, (void *)0x09A86F90,
        (void *)0x09A74DE8, &D_09A68EC8, (void *)0x09A74A98, (void *)0x09A74D78,
        &func_088CE75C, &func_088CEE68, (void *)0x09A73010, (void *)0x09A70930,
        (void *)0x09A719B0, (void *)0x09A869C8, (void *)0x09A86C10, (void *)0x09A86E78,
        (void *)0x09A85A58, (void *)0x09A67530, &D_09BA6888, (void *)0x09A73130,
        (void *)0x09A932C0, (void *)0x09A87930, (void *)0x09A85B38,
    },
};

UnkRec28 D_089BB3B4 = {
    0, 0,
    {
        (void *)0x09AAD350, (void *)0x09C56E68, (void *)0x09AAD498, (void *)0x09AAD4A0,
        (void *)0x09C56ED8, (void *)0x09AAD4A8, (void *)0x09AAD598, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BB3DC = {
    0, 0,
    {
        (void *)0x09AADF68, (void *)0x09C56E68, (void *)0x09AAE088, (void *)0x09AAE090,
        (void *)0x09C56ED8, (void *)0x09AAE098, (void *)0x09AAE118, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BB404 = {
    0, 0,
    {
        (void *)0x09AAEB40, (void *)0x09C56E68, (void *)0x09AAEC50, (void *)0x09AAEC58,
        (void *)0x09C56ED8, (void *)0x09AAEC60, (void *)0x09AAEDB8, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BB42C = {
    0, 0,
    {
        (void *)0x09AAFFC0, (void *)0x09C56E68, (void *)0x09AB00F8, (void *)0x09AB0100,
        (void *)0x09C56ED8, (void *)0x09AB0108, (void *)0x09AB0198, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BB454 = {
    0, 0,
    {
        (void *)0x09AB0608, (void *)0x09C56E68, (void *)0x09AB0740, (void *)0x09AB0748,
        (void *)0x09C56ED8, (void *)0x09AB0750, (void *)0x09AB07D8, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BB47C = {
    0, 0,
    {
        (void *)0x09AB0B68, (void *)0x09C56E68, (void *)0x09AB0C78, (void *)0x09AB1008,
        (void *)0x09C56ED8, (void *)0x09AB1078, (void *)0x09AB1220, (void *)0x09C56F68,
    },
};

UnkRecFC D_089BB4A4 = {
    0, 0,
    {
        (void *)0x09AB4AB0, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D296E0, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09D1B470, (void *)0x09ACF5C0,
        &D_09D1D988, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, &D_09D1B4A8, (void *)0x09ACC348, &D_09D1A318,
        &D_09D1A360, &D_09D1A368, &D_09D1BC60, &D_09D1B738,
        &D_09D1D6E0, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09D28F00, (void *)0x09ADA188, (void *)0x09D28D00,
        (void *)0x09AD4BC8, (void *)0x09D28E68, (void *)0x09D28CA0, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BB5A0 = {
    0, 0,
    {
        (void *)0x09AB4A50, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D2D588, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09D29BA0, (void *)0x09ACF5C0,
        (void *)0x09D22828, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09D2C7F0, (void *)0x09ACC348, &D_09D1B4D8,
        &D_09D1B518, &D_09D1B5E8, (void *)0x09D29BD8, (void *)0x09D2CBE0,
        &D_09D1C2D0, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09D2D428, (void *)0x09ADA188, (void *)0x09D2CAE0,
        (void *)0x09AD4BC8, (void *)0x09D2CBD8, (void *)0x09D2C970, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BB69C = {
    0, 0,
    {
        (void *)0x09AB49F0, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D3F338, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09D25F38, (void *)0x09ACF5C0,
        (void *)0x09D25F30, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09D3DD60, (void *)0x09ACC348, (void *)0x09D25FD0,
        (void *)0x09D26010, (void *)0x09D35328, (void *)0x09D36C88, (void *)0x09D3F3B0,
        (void *)0x09D3D608, (void *)0x09AD6148, (void *)0x09D3F580, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09D3C738, (void *)0x09D3DBF8,
        (void *)0x09D3F3B8, (void *)0x09D3DCF0, (void *)0x09D3DB68, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BB798 = {
    0, 0,
    {
        (void *)0x09AB4990, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D2C488, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09D1ACB8, (void *)0x09ACF5C0,
        &D_09D1B768, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, &D_09D1ADA0, (void *)0x09ACC348, &D_09D1A200,
        &D_09D1ACF0, &D_09D1A300, (void *)0x09D28D98, &D_09D1AFD8,
        &D_09D1B5A0, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09D2C3A8, (void *)0x09D2C2A0,
        (void *)0x09AD4BC8, (void *)0x09D2C398, (void *)0x09D2C240, (void *)0x09D2C3A0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BB894 = {
    0, 0,
    {
        (void *)0x09AB4930, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D1EF60, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, &D_09D1E638,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09D1E370, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09ACC340, (void *)0x09ACC348, &D_09D1A200,
        (void *)0x09AC75D0, &D_09D1DF00, &D_09D1E698, &D_09D1E3B0,
        &D_09D1A288, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, (void *)0x09D1EE90,
        (void *)0x09AD4BC8, (void *)0x09D1EF58, (void *)0x09D1EE30, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BB990 = {
    0, 0,
    {
        (void *)0x09AB48D0, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D28988, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09D1B328, (void *)0x09ACF5C0,
        &D_09D1D5C0, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, &D_09D1B360, (void *)0x09ACC348, &D_09D1A318,
        &D_09D1A360, &D_09D1A368, &D_09D1BA68, &D_09D1B540,
        &D_09D1D2F8, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09D28950, (void *)0x09ADA188, (void *)0x09D28750,
        (void *)0x09AD4BC8, (void *)0x09D288B8, (void *)0x09D286F0, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BBA8C = {
    0, 0,
    {
        (void *)0x09AB4870, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D2CE08, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09D291C8, (void *)0x09D2CD08,
        (void *)0x09D22610, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09D2C108, (void *)0x09ACC348, &D_09D1A200,
        &D_09D1A240, &D_09D1A318, (void *)0x09D29200, (void *)0x09D2C780,
        &D_09D1B500, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, (void *)0x09D2C680,
        (void *)0x09AD4BC8, (void *)0x09D2C778, (void *)0x09D2C510, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BBB88 = {
    0, 0,
    {
        (void *)0x09AB4810, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D27CC8, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09D1AB88, (void *)0x09ACF5C0,
        &D_09D1D7C0, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, &D_09D1ABC0, (void *)0x09ACC348, &D_09D1A200,
        &D_09D1D7B8, &D_09D1A2B0, &D_09D1AED0, (void *)0x09AC51F8,
        &D_09D1D298, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09D27CA0, (void *)0x09D27BC0, (void *)0x09D27AC0,
        (void *)0x09AD4BC8, (void *)0x09D27BB8, (void *)0x09D27A60, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BBC84 = {
    0, 0,
    {
        (void *)0x09AB47B0, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D27D30, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09D1B028, (void *)0x09ACF5C0,
        &D_09D1D848, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, &D_09D1B060, (void *)0x09ACC348, &D_09D1A200,
        &D_09D1D840, &D_09D1A3B8, &D_09D1B2C8, &D_09D1B240,
        &D_09D1D4D0, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09D27A28, (void *)0x09D27A60, (void *)0x09D27A78,
        (void *)0x09D27AB0, (void *)0x09D27AC8, (void *)0x09AD7630, (void *)0x09D27AE0,
        (void *)0x09D27AF8, (void *)0x09D27B10, (void *)0x09AD7650, (void *)0x09D27B28,
        (void *)0x09D27B40, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09D279D0, (void *)0x09ADA188, (void *)0x09D27BF0,
        (void *)0x09AD4BC8, (void *)0x09D27BF8, (void *)0x09D27B90, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BBD80 = {
    0, 0,
    {
        (void *)0x09AB4750, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D27190, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09D1B1C8, (void *)0x09ACF5C0,
        (void *)0x09D1E9B8, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, &D_09D1B200, (void *)0x09ACC348, &D_09D1A368,
        &D_09D1A3B0, &D_09D1A3B8, &D_09D1B688, (void *)0x09AC51F8,
        &D_09D1E468, &D_09D1A200, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, &D_09D1B630, (void *)0x09D26F98,
        (void *)0x09AD4BC8, (void *)0x09D27188, (void *)0x09D26F38, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BBE7C = {
    0, 0,
    {
        (void *)0x09AB46F0, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D2FCE8, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09D1A208, (void *)0x09ACF5C0,
        &D_09D1A200, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09D2F598, (void *)0x09ACC348, &D_09D1A240,
        &D_09D1A280, (void *)0x09D29A48, (void *)0x09D2A8F0, (void *)0x09D2F9C0,
        (void *)0x09D2F098, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09D2D310, (void *)0x09D2F480,
        (void *)0x09AD4BC8, (void *)0x09D2F578, (void *)0x09D2F420, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BBF78 = {
    0, 0,
    {
        (void *)0x09AC4700, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        &func_088646A4, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09AC7658, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09ACC340, (void *)0x09ACC348, (void *)0x09AC75A0,
        (void *)0x09AC75D0, (void *)0x09AC7600, (void *)0x09AC7660, (void *)0x09AC51F8,
        (void *)0x09AC8A70, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, (void *)0x09AD4938,
        (void *)0x09AD4BC8, (void *)0x09AD2590, (void *)0x09AD2900, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BC074 = {
    0, 0,
    {
        (void *)0x09ADFB58, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09ADFBB8, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09ADAFD0, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09ADAFD8, (void *)0x09ACC348, (void *)0x09ADA9E8,
        (void *)0x09ADAA28, (void *)0x09ADAA30, (void *)0x09ADB168, (void *)0x09AC51F8,
        (void *)0x09ADBDD0, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, (void *)0x09ADF758,
        (void *)0x09AD4BC8, (void *)0x09AD2590, (void *)0x09ADF6F8, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BC170 = {
    0, 0,
    {
        (void *)0x09AE3E98, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09AE3EF8, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09AE3CC8, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09ACC340, (void *)0x09ACC348, (void *)0x09AE0618,
        (void *)0x09AE0698, (void *)0x09AE3580, (void *)0x09AE3A58, (void *)0x09AC51F8,
        (void *)0x09AE0830, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AE3E30, (void *)0x09ADA188, (void *)0x09AE3D30,
        (void *)0x09AD4BC8, (void *)0x09AD2590, (void *)0x09AE3CD0, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BC26C = {
    0, 0,
    {
        (void *)0x09AF1BC8, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09AF1C28, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09AE64B0, (void *)0x09ACF5C0,
        (void *)0x09AE83C8, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09AE64E8, (void *)0x09ACC348, (void *)0x09AE56C0,
        (void *)0x09AE56B8, (void *)0x09AE57A8, (void *)0x09AE6BA0, (void *)0x09AE6678,
        (void *)0x09AE8180, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, (void *)0x09AF1A40,
        (void *)0x09AD4BC8, (void *)0x09AF1BA8, (void *)0x09AF19E0, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BC368 = {
    0, 0,
    {
        (void *)0x09AF8360, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09AF83C0, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09AF81D8, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09AF81E0, (void *)0x09ACC348, (void *)0x09AF3DC0,
        (void *)0x09AF4048, (void *)0x09AF7880, (void *)0x09AF7FB0, (void *)0x09AC51F8,
        (void *)0x09AF40F8, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, (void *)0x09AF80C8,
        (void *)0x09AD4BC8, (void *)0x09AD2590, (void *)0x09AF8068, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BC464 = {
    0, 0,
    {
        (void *)0x09AFC060, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09AFC0C0, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09AF9CB8, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09ACC340, (void *)0x09ACC348, (void *)0x09AF9B10,
        (void *)0x09AC75D0, (void *)0x09AF9C60, (void *)0x09AF9CF0, (void *)0x09AC51F8,
        (void *)0x09AC8A70, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, (void *)0x09AD4938,
        (void *)0x09AD4BC8, (void *)0x09AD2590, (void *)0x09AD2900, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BC560 = {
    0, 0,
    {
        &D_09B06248, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        &D_09B062A8, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09B04FA8, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09ACC340, (void *)0x09ACC348, (void *)0x09AFE868,
        (void *)0x09AFE968, (void *)0x09AFEA90, &D_09B04FB0, (void *)0x09AC51F8,
        &D_09B04840, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, &D_09B057B8, (void *)0x09ADA188, &D_09B05550,
        (void *)0x09AD4BC8, &D_09B05670, &D_09B054F0, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BC65C = {
    0, 0,
    {
        &D_09B0E7E0, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09AFC8D0, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09B0E290, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, &D_09B0E460, (void *)0x09ACC348, &D_09B071D8,
        &D_09B07310, &D_09B07430, &D_09B0E298, (void *)0x09AC51F8,
        &D_09B0DE58, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, &D_09B0E790, (void *)0x09ADA188, &D_09B0E698,
        (void *)0x09AD4BC8, &D_09B0E788, &D_09B0E638, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BC758 = {
    0, 0,
    {
        &D_09B0F128, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09AFD1D0, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09B0EEB8, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, &D_09B0F040, (void *)0x09ACC348, &D_09B0E840,
        (void *)0x09AC75D0, &D_09B0E8C8, &D_09B0EEC0, (void *)0x09AC51F8,
        (void *)0x09AC8A70, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, &D_09B0F118,
        (void *)0x09AD4BC8, &D_09B0F120, &D_09B0F110, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BC854 = {
    0, 0,
    {
        &D_09B15238, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09AFD2F8, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09B14910, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, &D_09B14958, (void *)0x09ACC348, &D_09B0F2B8,
        &D_09B0F368, &D_09B0F370, &D_09B15128, (void *)0x09AC51F8,
        &D_09B0F8E8, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, &D_09B14F70, (void *)0x09ADA188, &D_09B14810,
        (void *)0x09AD4BC8, &D_09B14908, &D_09B147B8, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BC950 = {
    0, 0,
    {
        &D_09B1CAD8, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09AFD858, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09B15D38, (void *)0x09ACF5C0,
        &D_09B167E8, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, &D_09B15D40, (void *)0x09ACC348, &D_09B15298,
        &D_09B16868, &D_09B152D8, &D_09B15F10, (void *)0x09AC51F8,
        &D_09B161B8, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, &D_09B1C9E0,
        (void *)0x09AD4BC8, &D_09B1CAD0, &D_09B1C980, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BCA4C = {
    0, 0,
    {
        &D_09B1D1C8, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        &func_088646A4, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09B1D178, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09ACC340, (void *)0x09ACC348, &D_09B1CB38,
        (void *)0x09AC75D0, &D_09B1CC70, &D_09B1D180, (void *)0x09AC51F8,
        &D_09B1CF10, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, &D_09B1D1B8,
        (void *)0x09AD4BC8, &D_09B1D1C0, &D_09B1D1B0, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BCB48 = {
    0, 0,
    {
        &D_09B29028, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        &D_09B29088, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09B1DBD0, (void *)0x09ACF5C0,
        &D_09B1DB58, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        &D_09B28FF0, &D_09B1D378, (void *)0x09ACC348, &D_09B1DFA8,
        &D_09B1DFA0, &D_09B1E000, &D_09B278E0, &D_09B1D700,
        &D_09B265C8, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, &D_09B28D00, &D_09B1D308, &D_09B1D300,
        (void *)0x09AD4BC8, &D_09B1D370, &D_09B1D228, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BCC44 = {
    0, 0,
    {
        (void *)0x09B44B60, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09B41B50, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, (void *)0x09B31FC0, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09B30668, (void *)0x09ACF5C0,
        &D_09B30660, (void *)0x09AD07B8, (void *)0x09AD0820, &D_09B31CB8,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09B438D0, (void *)0x09ACC348, &D_09B30938,
        &D_09B30C90, (void *)0x09B3FFE8, (void *)0x09B41C00, (void *)0x09B448C8,
        &D_09B30C98, (void *)0x09B448C0, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09B44948, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09B44398, (void *)0x09B44838, (void *)0x09B437A0,
        (void *)0x09B417A8, (void *)0x09B438C8, (void *)0x09B43740, (void *)0x09AC90C0,
        (void *)0x09B44AE8,
    },
};

UnkRecFC D_089BCD40 = {
    0, 0,
    {
        (void *)0x09B50810, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09B4DE60, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09B50590, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09ACC340, (void *)0x09ACC348, (void *)0x09B4E6A0,
        (void *)0x09B4E738, (void *)0x09B501F8, (void *)0x09B50570, (void *)0x09B50638,
        (void *)0x09B4DF10, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, (void *)0x09B50628,
        (void *)0x09AD4BC8, (void *)0x09B50630, (void *)0x09B505C8, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BCE3C = {
    0, 0,
    {
        (void *)0x09B570E8, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09B50870, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09B570A0, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09B56CF8, (void *)0x09ACC348, (void *)0x09B51FF0,
        (void *)0x09B52150, (void *)0x09B560B0, (void *)0x09B56620, (void *)0x09AC51F8,
        (void *)0x09B521F8, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09B56FF0, (void *)0x09ADA188, (void *)0x09B56E60,
        (void *)0x09AD4BC8, (void *)0x09B56FE8, (void *)0x09B56E00, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BCF38 = {
    0, 0,
    {
        (void *)0x09B5B510, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09B57148, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09B5B478, (void *)0x09ACF5C0,
        (void *)0x09B5B480, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09ACC340, (void *)0x09ACC348, (void *)0x09B58060,
        (void *)0x09B580A0, (void *)0x09B5AA80, (void *)0x09B5AE40, (void *)0x09B5B508,
        (void *)0x09B580A8, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09B5B500, (void *)0x09B5B4F0,
        (void *)0x09AD4BC8, (void *)0x09B5B4F8, (void *)0x09B5B488, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BD034 = {
    0, 0,
    {
        (void *)0x09B60E90, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09B5B570, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09B5CDD0, (void *)0x09ACF5C0,
        (void *)0x09B5CDC8, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09B5CDB8, (void *)0x09ACC348, (void *)0x09B5D668,
        (void *)0x09B5D6A8, (void *)0x09B60288, (void *)0x09B60870, (void *)0x09B5CDC0,
        (void *)0x09B5D258, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09B5CDA8, (void *)0x09B5CDA0,
        (void *)0x09AD4BC8, (void *)0x09B5CDB0, (void *)0x09B5CD40, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

UnkRecFC D_089BD130 = {
    0, 0,
    {
        (void *)0x09B628A8, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09AFE228, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09B60FB8, (void *)0x09ACF5C0,
        (void *)0x09AD0548, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09B60FC0, (void *)0x09ACC348, (void *)0x09B60EF0,
        (void *)0x09AC75D0, (void *)0x09B60FD0, (void *)0x09B61750, (void *)0x09B60FC8,
        (void *)0x09AC8A70, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, (void *)0x09AD4938,
        (void *)0x09AD4BC8, (void *)0x09AD2590, (void *)0x09AD2900, (void *)0x09AC90C0,
        (void *)0x09AB4B10,
    },
};

u32 D_089BD22C[8] = {
    0x00000000, 0x00000000, 0x09B629F0, 0x00000000,
    0x00000000, 0x00000000, 0x09B62978, 0x09B67030,
};

UnkRec44 D_089BD24C = {
    0, 0,
    {
        (void *)0x09B67110, (void *)0x09B67168, (void *)0x09B671A8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09B671B8, (void *)0x09B671E8,
        (void *)0x09B67258, (void *)0x09B672C8, (void *)0x09B672D8, (void *)0x09B672E8,
        (void *)0x09B672F8, (void *)0x09B67320, (void *)0x09B67330,
    },
};

UnkRec44 D_089BD290 = {
    0, 0,
    {
        (void *)0x09B68190, (void *)0x09B67168, (void *)0x09B671A8, (void *)0x09B671B0,
        (void *)0x09B692C0, (void *)0x09B68150, (void *)0x09B68318, (void *)0x09B68D30,
        (void *)0x09B67258, (void *)0x09B68FD0, (void *)0x09B672D8, (void *)0x09B672E8,
        (void *)0x09B672F8, (void *)0x09B67320, (void *)0x09B67330,
    },
};

UnkRec44 D_089BD2D4 = {
    0, 0,
    {
        (void *)0x09B69300, (void *)0x09B67168, (void *)0x09B69540, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09B69548, (void *)0x09B69710,
        (void *)0x09B69918, (void *)0x09B69988, (void *)0x09B69998, (void *)0x09B699A8,
        (void *)0x09B699C8, (void *)0x09B699B8, (void *)0x09B699D0,
    },
};

UnkRec44 D_089BD318 = {
    0, 0,
    {
        (void *)0x09B69A10, (void *)0x09B67168, (void *)0x09B69B00, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09B69B08, (void *)0x09B69CD8,
        (void *)0x09B69F78, (void *)0x09B69FE8, (void *)0x09B69FF8, (void *)0x09B6A008,
        (void *)0x09B6A028, (void *)0x09B6A018, (void *)0x09B6A030,
    },
};

UnkRec44 D_089BD35C = {
    0, 0,
    {
        (void *)0x09B6A098, (void *)0x09B67168, (void *)0x09B6A3E8, (void *)0x09B6A9A8,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09B6AE68, (void *)0x09B6B728,
        (void *)0x09B6C840, (void *)0x09B6C940, (void *)0x09B672D8, (void *)0x09B6CA18,
        (void *)0x09B672F8, (void *)0x09B67320, (void *)0x09B67330,
    },
};

UnkRec44 D_089BD3A0 = {
    0, 0,
    {
        (void *)0x09B6D1E8, (void *)0x09B67168, (void *)0x09B6D7C8, (void *)0x09B6E230,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09B6E320, (void *)0x09B6E480,
        (void *)0x09B6E690, (void *)0x09B6E730, (void *)0x09B672D8, (void *)0x09B6EF50,
        (void *)0x09B672F8, (void *)0x09B67320, (void *)0x09B67330,
    },
};

UnkRec44 D_089BD3E4 = {
    0, 0,
    {
        (void *)0x09B72E28, (void *)0x09B67168, (void *)0x09B72F50, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09B72F58, (void *)0x09B73160,
        (void *)0x09B731D8, (void *)0x09B73248, (void *)0x09B73258, (void *)0x09B73268,
        (void *)0x09B73288, (void *)0x09B73278, (void *)0x09B73290,
    },
};

UnkRec44 D_089BD428 = {
    0, 0,
    {
        (void *)0x09B73298, (void *)0x09B67168, (void *)0x09B73808, (void *)0x09B77B08,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09B77D18, (void *)0x09B79378,
        &D_09B7E548, &D_09B7E638, &D_09B7EA18, &D_09B7EA28,
        &D_09B7E630, &D_09B7EA38, &D_09B7EA48,
    },
};

UnkRec44 D_089BD46C = {
    0, 0,
    {
        &D_09B80F38, (void *)0x09B67168, (void *)0x09B671A8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B816C0, &D_09B81CA0,
        (void *)0x09B67258, &D_09B81E20, (void *)0x09B672D8, (void *)0x09B672E8,
        (void *)0x09B672F8, (void *)0x09B67320, (void *)0x09B67330,
    },
};

UnkRec54 D_089BD4B0 = {
    0, 0,
    {
        &D_09B82050, (void *)0x09B67168, &D_09B82700, &D_09B82E48,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B83418, &D_09B83920,
        &D_09B843A0, &D_09B84510, (void *)0x09B672D8, (void *)0x09B672E8,
        &D_09B84648, (void *)0x09B67320, (void *)0x09B67330, &D_09B84EB8,
        &D_09B84EF8, &D_09B84F10, &D_09B84F50,
    },
};

UnkRec44 D_089BD504 = {
    0, 0,
    {
        &D_09B85490, (void *)0x09B67168, (void *)0x09B671A8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B85000, &D_09B851C0,
        &D_09B853D0, &D_09B85440, &D_09B85450, &D_09B85460,
        &D_09B85470, &D_09B85478, &D_09B85488,
    },
};

UnkRec4C D_089BD548 = {
    0, 0,
    {
        &D_09B85528, (void *)0x09B67168, &D_09B856F0, &D_09B85CF0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B85D78, &D_09B85EC8,
        &D_09B865E8, (void *)0x09B672C8, (void *)0x09B672D8, (void *)0x09B672E8,
        &D_09B86678, (void *)0x09B67320, (void *)0x09B67330, &D_09B867E0,
        &D_09B86820,
    },
};

UnkRec44 D_089BD594 = {
    0, 0,
    {
        &D_09B86870, (void *)0x09B67168, (void *)0x09B671A8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B86968, &D_09B86BC0,
        &D_09B86C78, &D_09B86CE8, &D_09B86CF8, &D_09B86D08,
        &D_09B86D18, &D_09B86D20, &D_09B86D30,
    },
};

UnkRec44 D_089BD5D8 = {
    0, 0,
    {
        &D_09B86D70, (void *)0x09B67168, &D_09B86E90, &D_09B870F8,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B88600, &D_09B88728,
        &D_09B887D8, &D_09B88848, &D_09B88858, &D_09B88868,
        &D_09B88878, &D_09B88880, &D_09B88890,
    },
};

UnkRec44 D_089BD61C = {
    0, 0,
    {
        &D_09B888D0, (void *)0x09B67168, &D_09B889C0, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B889C8, &D_09B88C30,
        &D_09B88CE8, &D_09B88D58, &D_09B88D68, &D_09B88D78,
        &D_09B88D98, &D_09B88D88, &D_09B88DA0,
    },
};

UnkRec44 D_089BD660 = {
    0, 0,
    {
        &D_09B88DE0, (void *)0x09B67168, &D_09B88ED0, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B88ED8, &D_09B890A0,
        &D_09B891A8, &D_09B89218, &D_09B89228, &D_09B89238,
        &D_09B89258, &D_09B89248, &D_09B89260,
    },
};

UnkRec44 D_089BD6A4 = {
    0, 0,
    {
        &D_09B892A0, (void *)0x09B67168, &D_09B89A78, &D_09B8A170,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B8A1F8, &D_09B8A748,
        &D_09B8AF90, &D_09B8B018, &D_09B8B120, &D_09B8B130,
        &D_09B8B150, &D_09B8B140, &D_09B8B158,
    },
};

UnkRec44 D_089BD6E8 = {
    0, 0,
    {
        &D_09B8BE98, (void *)0x09B67168, &D_09B8BF88, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B8BF90, &D_09B8C158,
        &D_09B8C260, &D_09B8C2D0, &D_09B8C2E0, &D_09B8C2F0,
        &D_09B8C310, &D_09B8C300, &D_09B8C318,
    },
};

UnkRec44 D_089BD72C = {
    0, 0,
    {
        &D_09B8C358, (void *)0x09B67168, &D_09B8C9F8, &D_09B8CF60,
        &D_09B8F0F8, (void *)0x09B68150, &D_09B8CFE8, &D_09B8D5A8,
        &D_09B8D7F0, &D_09B8D880, (void *)0x09B672D8, &D_09B8DB10,
        (void *)0x09B672F8, (void *)0x09B67320, (void *)0x09B67330,
    },
};

UnkRec44 D_089BD770 = {
    0, 0,
    {
        &D_09B8F138, (void *)0x09B67168, &D_09B8F268, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B8F270, &D_09B8F4A8,
        &D_09B8F790, &D_09B8F800, &D_09B8F810, &D_09B8F820,
        &D_09B8F840, &D_09B8F830, &D_09B8F848,
    },
};

UnkRec44 D_089BD7B4 = {
    0, 0,
    {
        &D_09B8F888, (void *)0x09B67168, &D_09B8F9B8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B8F9C0, &D_09B8FC50,
        &D_09B90210, &D_09B90280, &D_09B90290, &D_09B902A0,
        &D_09B902C0, &D_09B902B0, &D_09B902C8,
    },
};

UnkRec44 D_089BD7F8 = {
    0, 0,
    {
        &D_09B90308, (void *)0x09B67168, &D_09B904F8, &D_09B90B20,
        (void *)0x09B68148, &D_09B926C0, &D_09B90BA8, &D_09B90D48,
        &D_09B922B8, &D_09B92348, (void *)0x09B672D8, (void *)0x09B672E8,
        (void *)0x09B672F8, (void *)0x09B67320, (void *)0x09B67330,
    },
};

UnkRec44 D_089BD83C = {
    0, 0,
    {
        &D_09B926C8, (void *)0x09B67168, &D_09B92920, &D_09B92988,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B93BC8, &D_09B948F0,
        &D_09B97D48, &D_09B97E60, &D_09B97E70, &D_09B97E80,
        &D_09B97E58, &D_09B97E90, &D_09B97EA0,
    },
};

UnkRec44 D_089BD880 = {
    0, 0,
    {
        &D_09B9B2F8, (void *)0x09B67168, &D_09B9B3E8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B9B3F0, &D_09B9B5B8,
        &D_09B9B790, &D_09B9B800, &D_09B9B810, &D_09B9B820,
        &D_09B9B840, &D_09B9B830, (void *)0x09B67330,
    },
};

UnkRec44 D_089BD8C4 = {
    0, 0,
    {
        &D_09B9B880, (void *)0x09B67168, &D_09B9B970, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B9B978, &D_09B9BB48,
        &D_09B9BCE0, &D_09B9BD50, &D_09B9BD60, &D_09B9BD70,
        &D_09B9BD90, &D_09B9BD80, &D_09B9BD98,
    },
};

UnkRec44 D_089BD908 = {
    0, 0,
    {
        &D_09B9BDD8, (void *)0x09B67168, (void *)0x09B671A8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B9BED0, &D_09B9BF80,
        (void *)0x09B67258, (void *)0x09B672C8, (void *)0x09B672D8, (void *)0x09B672E8,
        (void *)0x09B672F8, (void *)0x09B67320, (void *)0x09B67330,
    },
};

UnkRec44 D_089BD94C = {
    0, 0,
    {
        &D_09B9C050, (void *)0x09B67168, (void *)0x09B671A8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B9C178, &D_09B9C778,
        (void *)0x09B67258, &D_09B9C8C0, (void *)0x09B672D8, (void *)0x09B672E8,
        (void *)0x09B672F8, (void *)0x09B67320, (void *)0x09B67330,
    },
};

UnkRec44 D_089BD990 = {
    0, 0,
    {
        &D_09B9CBD8, (void *)0x09B67168, &D_09B9CCC8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B9CCD0, &D_09B9CEA0,
        &D_09B9CF58, &D_09B9CFC8, &D_09B9CFD8, &D_09B9CFE8,
        &D_09B9D008, &D_09B9CFF8, &D_09B9D010,
    },
};

UnkRec44 D_089BD9D4 = {
    0, 0,
    {
        &D_09B9D050, (void *)0x09B67168, &D_09B9D140, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B9D148, &D_09B9D478,
        &D_09B9D540, &D_09B9D5B0, &D_09B9D5C0, &D_09B9D5D0,
        &D_09B9D5F0, &D_09B9D5E0, &D_09B9D5F8,
    },
};

UnkRec44 D_089BDA18 = {
    0, 0,
    {
        &D_09B9D638, (void *)0x09B67168, &D_09B9D758, &D_09B9D9C0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B9E350, &D_09B9E4A0,
        &D_09B9E538, &D_09B9E5A8, &D_09B9E5B8, &D_09B9E5C8,
        &D_09B9E5D8, &D_09B9E5E0, &D_09B9E5F0,
    },
};

UnkRec54 D_089BDA5C = {
    0, 0,
    {
        &D_09B9E9B8, (void *)0x09B67168, &D_09B82700, &D_09B82E48,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B83418, &D_09B83920,
        &D_09B843A0, &D_09B84510, (void *)0x09B672D8, (void *)0x09B672E8,
        &D_09B84648, (void *)0x09B67320, (void *)0x09B67330, &D_09B9E978,
        &D_09B9E988, &D_09B9E990, &D_09B9E9A8,
    },
};

UnkRec44 D_089BDAB0 = {
    0, 0,
    {
        &D_09B9EA50, (void *)0x09B67168, &D_09B9F188, &D_09B9F4C0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09B9EB50, &D_09B9EDB0,
        &D_09B9F0C8, &D_09B9F138, &D_09B9F148, &D_09B9F158,
        &D_09B9F168, &D_09B9F170, &D_09B9F180,
    },
};

UnkRec28 D_089BDAF4 = {
    0, 0,
    {
        &D_09BA0980, (void *)0x09C56E68, &D_09B9FAC8, &D_09B9FDA0,
        (void *)0x09C56ED8, &D_09B9FE40, &D_09BA0048, &D_09BA0538,
    },
};

UnkRecC D_089BDB1C = {
    0, 0,
    {
        (void *)0x09C2BD80,
    },
};

u32 D_089BDB28[4] = {
    0x00000000, 0x00000000, 0x09C2BD60, 0x00000000,
};

UnkRec28 D_089BDB38 = {
    0, 0,
    {
        (void *)0x09C56E20, (void *)0x09C56E68, (void *)0x09C56EA8, (void *)0x09C56EB0,
        (void *)0x09C56ED8, (void *)0x09C56F58, (void *)0x09C56F60, (void *)0x09C56F68,
    },
};

u32 D_089BDB60[4] = {
    0x00000000, 0x00000000, 0x09C2BD08, 0x09C56DC0,
};

UnkRec28 D_089BDB70 = {
    0, 0,
    {
        (void *)0x09C57B40, (void *)0x09C56E68, (void *)0x09C572D0, (void *)0x09C574C8,
        (void *)0x09C56ED8, (void *)0x09C57528, (void *)0x09C57960, (void *)0x09C57AD0,
    },
};

UnkRec28 D_089BDB98 = {
    0, 0,
    {
        (void *)0x09C58AE8, (void *)0x09C56E68, (void *)0x09C57D08, (void *)0x09C584F8,
        (void *)0x09C56ED8, (void *)0x09C58588, (void *)0x09C58800, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BDBC0 = {
    0, 0,
    {
        (void *)0x09C5AD70, (void *)0x09C56E68, (void *)0x09C59438, (void *)0x09C5A608,
        (void *)0x09C56ED8, (void *)0x09C5A640, (void *)0x09C5AA50, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BDBE8 = {
    0, 0,
    {
        (void *)0x09C5B880, (void *)0x09C56E68, (void *)0x09C5AEA8, (void *)0x09C5AF88,
        (void *)0x09C56ED8, (void *)0x09C5B020, (void *)0x09C5B1C0, (void *)0x09C5B450,
    },
};

UnkRec28 D_089BDC10 = {
    0, 0,
    {
        (void *)0x09C5F680, (void *)0x09C56E68, (void *)0x09C5BC20, (void *)0x09C5D078,
        (void *)0x09C56ED8, (void *)0x09C5D138, (void *)0x09C5D9E8, (void *)0x09C5F088,
    },
};

UnkRec28 D_089BDC38 = {
    0, 0,
    {
        (void *)0x09C60C40, (void *)0x09C56E68, (void *)0x09C5F860, (void *)0x09C60028,
        (void *)0x09C56ED8, (void *)0x09C600B8, (void *)0x09C60310, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BDC60 = {
    0, 0,
    {
        (void *)0x09C64B70, (void *)0x09C56E68, (void *)0x09C611A0, (void *)0x09C61CC0,
        (void *)0x09C56ED8, (void *)0x09C61D58, (void *)0x09C62F48, (void *)0x09C64720,
    },
};

UnkRec28 D_089BDC88 = {
    0, 0,
    {
        (void *)0x09C67048, (void *)0x09C56E68, (void *)0x09C64D10, (void *)0x09C659B0,
        (void *)0x09C56ED8, (void *)0x09C65C50, (void *)0x09C660A0, (void *)0x09C66B08,
    },
};

UnkRec28 D_089BDCB0 = {
    0, 0,
    {
        (void *)0x09C68378, (void *)0x09C56E68, (void *)0x09C67448, (void *)0x09C67A20,
        (void *)0x09C56ED8, (void *)0x09C67AB8, (void *)0x09C67DE8, (void *)0x09C68278,
    },
};

UnkRec28 D_089BDCD8 = {
    0, 0,
    {
        (void *)0x09C69810, (void *)0x09C56E68, (void *)0x09C688C0, (void *)0x09C68F60,
        (void *)0x09C56ED8, (void *)0x09C692D8, (void *)0x09C693F8, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BDD00 = {
    0, 0,
    {
        (void *)0x09C6A438, (void *)0x09C56E68, (void *)0x09C69968, (void *)0x09C69B60,
        (void *)0x09C56ED8, (void *)0x09C69BF8, (void *)0x09C69F98, (void *)0x09C6A3A0,
    },
};

UnkRec28 D_089BDD28 = {
    0, 0,
    {
        (void *)0x09C6B348, (void *)0x09C56E68, (void *)0x09C6A558, (void *)0x09C6B060,
        (void *)0x09C56ED8, (void *)0x09C6B108, (void *)0x09C6B268, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BDD50 = {
    0, 0,
    {
        (void *)0x09C6B3A8, (void *)0x09C56E68, (void *)0x09C6BFA0, (void *)0x09C6BFF0,
        (void *)0x09C56ED8, (void *)0x09C6C030, (void *)0x09C56F60, (void *)0x09C6C0D0,
    },
};

UnkRec28 D_089BDD78 = {
    0, 0,
    {
        (void *)0x09C751F0, (void *)0x09C56E68, (void *)0x09C6F720, (void *)0x09C70950,
        (void *)0x09C56ED8, (void *)0x09C709F0, (void *)0x09C71328, (void *)0x09C72398,
    },
};

UnkRec28 D_089BDDA0 = {
    0, 0,
    {
        (void *)0x09C75250, (void *)0x09C56E68, (void *)0x09C75A78, (void *)0x09C766E0,
        (void *)0x09C56ED8, (void *)0x09C76838, (void *)0x09C56F60, (void *)0x09C768F8,
    },
};

UnkRec28 D_089BDDC8 = {
    0, 0,
    {
        (void *)0x09C7B528, (void *)0x09C56E68, (void *)0x09C79660, (void *)0x09C79E50,
        (void *)0x09C56ED8, (void *)0x09C79F58, (void *)0x09C7A3B0, (void *)0x09C7ACE8,
    },
};

UnkRec28 D_089BDDF0 = {
    0, 0,
    {
        (void *)0x09C7F220, (void *)0x09C56E68, (void *)0x09C7BF28, (void *)0x09C7CDA8,
        (void *)0x09C56ED8, (void *)0x09C7CE40, (void *)0x09C7D418, (void *)0x09C7EE98,
    },
};

UnkRec28 D_089BDE18 = {
    0, 0,
    {
        (void *)0x09C85870, (void *)0x09C56E68, (void *)0x09C7F5E0, (void *)0x09C7F630,
        (void *)0x09C56ED8, (void *)0x09C7F670, (void *)0x09C56F60, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BDE40 = {
    0, 0,
    {
        (void *)0x09C89880, (void *)0x09C56E68, (void *)0x09C85BD8, (void *)0x09C85C28,
        (void *)0x09C56ED8, (void *)0x09C85D28, (void *)0x09C56F60, (void *)0x09C89708,
    },
};

UnkRec28 D_089BDE68 = {
    0, 0,
    {
        (void *)0x09C8A3D0, (void *)0x09C56E68, (void *)0x09C89A90, (void *)0x09C89CE8,
        (void *)0x09C56ED8, (void *)0x09C89D88, (void *)0x09C89EE8, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BDE90 = {
    0, 0,
    {
        (void *)0x09C914E8, (void *)0x09C56E68, (void *)0x09C8AD98, (void *)0x09C8C918,
        (void *)0x09C56ED8, (void *)0x09C8C990, (void *)0x09C8E398, (void *)0x09C8FB58,
    },
};

UnkRec28 D_089BDEB8 = {
    0, 0,
    {
        (void *)0x09C92310, (void *)0x09C56E68, (void *)0x09C91628, (void *)0x09C918C8,
        (void *)0x09C56ED8, (void *)0x09C91988, (void *)0x09C91FE0, (void *)0x09C92268,
    },
};

UnkRec28 D_089BDEE0 = {
    0, 0,
    {
        (void *)0x09C947B0, (void *)0x09C56E68, (void *)0x09C92438, (void *)0x09C92B78,
        (void *)0x09C56ED8, (void *)0x09C92B98, (void *)0x09C930C0, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BDF08 = {
    0, 0,
    {
        (void *)0x09C96FC0, (void *)0x09C56E68, (void *)0x09C94878, (void *)0x09C94AF0,
        (void *)0x09C56ED8, (void *)0x09C94BF0, (void *)0x09C94D10, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BDF30 = {
    0, 0,
    {
        (void *)0x09C97E00, (void *)0x09C56E68, (void *)0x09C97258, (void *)0x09C97368,
        (void *)0x09C56ED8, (void *)0x09C97440, (void *)0x09C975F8, (void *)0x09C97C78,
    },
};

UnkRec28 D_089BDF58 = {
    0, 0,
    {
        (void *)0x09C99FB0, (void *)0x09C56E68, (void *)0x09C97F48, (void *)0x09C98818,
        (void *)0x09C56ED8, (void *)0x09C98900, (void *)0x09C990A8, (void *)0x09C99F18,
    },
};

UnkRec28 D_089BDF80 = {
    0, 0,
    {
        (void *)0x09C9A590, (void *)0x09C56E68, (void *)0x09C9A0E0, (void *)0x09C9A2A8,
        (void *)0x09C56ED8, (void *)0x09C9A2C8, (void *)0x09C9A3C8, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BDFA8 = {
    0, 0,
    {
        (void *)0x09C9BA90, (void *)0x09C56E68, (void *)0x09C9A6C8, (void *)0x09C9A9D0,
        (void *)0x09C56ED8, (void *)0x09C9AAB0, (void *)0x09C9B4C0, (void *)0x09C9B9F0,
    },
};

UnkRec28 D_089BDFD0 = {
    0, 0,
    {
        (void *)0x09CA6AC0, (void *)0x09C56E68, (void *)0x09C9C018, (void *)0x09C9C068,
        (void *)0x09C56ED8, (void *)0x09C9C1D0, (void *)0x09C9F0B8, (void *)0x09CA2708,
    },
};

UnkRec28 D_089BDFF8 = {
    0, 0,
    {
        (void *)0x09CA7458, (void *)0x09C56E68, (void *)0x09CA6BC8, (void *)0x09CA7018,
        (void *)0x09C56ED8, (void *)0x09CA7038, (void *)0x09CA7180, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BE020 = {
    0, 0,
    {
        (void *)0x09CA74B8, (void *)0x09C56E68, (void *)0x09CA75F8, (void *)0x09CA79D0,
        (void *)0x09C56ED8, (void *)0x09CA79F0, (void *)0x09CA7BC8, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BE048 = {
    0, 0,
    {
        (void *)0x09CACD00, (void *)0x09C56E68, (void *)0x09CA8318, (void *)0x09CA8E60,
        (void *)0x09C56ED8, (void *)0x09CA9170, (void *)0x09CAA7C8, (void *)0x09CAC9A8,
    },
};

UnkRec28 D_089BE070 = {
    0, 0,
    {
        (void *)0x09CB0390, (void *)0x09C56E68, (void *)0x09CAF468, (void *)0x09CAFDB0,
        (void *)0x09CAFE60, (void *)0x09CAFEA0, (void *)0x09CAFFA0, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BE098 = {
    0, 0,
    {
        (void *)0x09CB13D8, (void *)0x09C56E68, (void *)0x09CB05B0, (void *)0x09CB0920,
        (void *)0x09C56ED8, (void *)0x09CB0A00, (void *)0x09CB0D70, (void *)0x09CB11A8,
    },
};

UnkRec28 D_089BE0C0 = {
    0, 0,
    {
        (void *)0x09CB1470, (void *)0x09C56E68, (void *)0x09CB1700, (void *)0x09CB1708,
        (void *)0x09C56ED8, (void *)0x09CB1710, (void *)0x09CB1790, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BE0E8 = {
    0, 0,
    {
        (void *)0x09CB65C8, (void *)0x09C56E68, (void *)0x09CB2518, (void *)0x09CB2FC0,
        (void *)0x09C56ED8, (void *)0x09CB30B8, (void *)0x09CB4458, (void *)0x09CB5FA0,
    },
};

UnkRec28 D_089BE110 = {
    0, 0,
    {
        (void *)0x09CB80C0, (void *)0x09C56E68, (void *)0x09CB6798, (void *)0x09CB6960,
        (void *)0x09C56ED8, (void *)0x09CB6980, (void *)0x09CB6B48, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BE138 = {
    0, 0,
    {
        (void *)0x09CB8CD8, (void *)0x09C56E68, (void *)0x09CB81F8, (void *)0x09CB8808,
        (void *)0x09C56ED8, (void *)0x09CB8898, (void *)0x09CB8968, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BE160 = {
    0, 0,
    {
        (void *)0x09CB8D70, (void *)0x09C56E68, (void *)0x09CB8E98, (void *)0x09CB8EA0,
        (void *)0x09C56ED8, (void *)0x09CB8EA8, (void *)0x09CB8F28, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BE188 = {
    0, 0,
    {
        (void *)0x09CBA480, (void *)0x09C56E68, (void *)0x09CBA158, (void *)0x09CBA398,
        (void *)0x09C56ED8, (void *)0x09CB9B38, (void *)0x09CB9EE8, (void *)0x09CBA410,
    },
};

UnkRec20 D_089BE1B0 = {
    0, 0,
    {
        (void *)0x09CBAB30, (void *)0x09CBA570, (void *)0x09CBA9E8, (void *)0x09CBAA70,
        (void *)0x09CBAAF0, (void *)0x09CBAB70,
    },
};

u32 D_089BE1D0[8] = {
    0x00000000, 0x00000000, 0x09CBABB0, 0x00000000,
    0x09CBABE0, 0x00000000, 0x00000000, 0x09CBAB70,
};

UnkRec20 D_089BE1F0 = {
    0, 0,
    {
        (void *)0x09CBABE8, (void *)0x09CBACC8, (void *)0x09CBB070, (void *)0x09CBB0F8,
        (void *)0x09CBB178, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE210 = {
    0, 0,
    {
        (void *)0x09CBB930, (void *)0x09CBB510, (void *)0x09CBB6A0, (void *)0x09CBB720,
        (void *)0x09CBB840, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE230 = {
    0, 0,
    {
        (void *)0x09CBBF00, (void *)0x09CBBA00, (void *)0x09CBBB90, (void *)0x09CBBC18,
        (void *)0x09CBBD58, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE250 = {
    0, 0,
    {
        (void *)0x09CBBF88, (void *)0x09CBC100, (void *)0x09CBC250, (void *)0x09CBC300,
        (void *)0x09CBC4B0, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE270 = {
    0, 0,
    {
        (void *)0x09CBD0D8, (void *)0x09CBC778, (void *)0x09CBCAA8, (void *)0x09CBCB30,
        (void *)0x09CBCBD8, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE290 = {
    0, 0,
    {
        (void *)0x09CBDDB8, (void *)0x09CBD1A8, (void *)0x09CBD948, (void *)0x09CBDA08,
        (void *)0x09CBDA88, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE2B0 = {
    0, 0,
    {
        (void *)0x09CBE7B0, (void *)0x09CBDF08, (void *)0x09CBE558, (void *)0x09CBE5D8,
        (void *)0x09CBE670, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE2D0 = {
    0, 0,
    {
        (void *)0x09CBEFA0, (void *)0x09CBE880, (void *)0x09CBEDB8, (void *)0x09CBEE90,
        (void *)0x09CBEF48, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE2F0 = {
    0, 0,
    {
        (void *)0x09CBF7E8, (void *)0x09CBF070, (void *)0x09CBF3C8, (void *)0x09CBF450,
        (void *)0x09CBF708, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE310 = {
    0, 0,
    {
        (void *)0x09CBFCB8, (void *)0x09CBF8B8, (void *)0x09CBF958, (void *)0x09CBF9E8,
        (void *)0x09CBFA80, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE330 = {
    0, 0,
    {
        (void *)0x09CC02D8, (void *)0x09CBFD88, (void *)0x09CBFEE0, (void *)0x09CBFF78,
        (void *)0x09CC0080, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE350 = {
    0, 0,
    {
        (void *)0x09CC0318, (void *)0x09CC04B0, (void *)0x09CC04B8, (void *)0x09CC04C0,
        (void *)0x09CC0648, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE370 = {
    0, 0,
    {
        (void *)0x09CC21B8, (void *)0x09CC0BE0, (void *)0x09CC17B0, (void *)0x09CC1870,
        (void *)0x09CC1998, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE390 = {
    0, 0,
    {
        (void *)0x09CC2918, (void *)0x09CC22B8, (void *)0x09CC2660, (void *)0x09CC26E0,
        (void *)0x09CC2840, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE3B0 = {
    0, 0,
    {
        (void *)0x09CC3440, (void *)0x09CC29E8, (void *)0x09CC3218, (void *)0x09CC32A8,
        (void *)0x09CC3338, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE3D0 = {
    0, 0,
    {
        (void *)0x09CC37C0, (void *)0x09CC3510, (void *)0x09CC3678, (void *)0x09CC3700,
        (void *)0x09CC37A0, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE3F0 = {
    0, 0,
    {
        (void *)0x09CC3C80, (void *)0x09CC38A0, (void *)0x09CC3B28, (void *)0x09CC3BA8,
        (void *)0x09CC3C30, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE410 = {
    0, 0,
    {
        (void *)0x09CC4150, (void *)0x09CC3D50, (void *)0x09CC3FC8, (void *)0x09CC4050,
        (void *)0x09CC4130, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE430 = {
    0, 0,
    {
        (void *)0x09CC4DB8, (void *)0x09CC4278, (void *)0x09CC4BD8, (void *)0x09CC4C88,
        (void *)0x09CC4D08, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE450 = {
    0, 0,
    {
        (void *)0x09CC5858, (void *)0x09CC4EA8, (void *)0x09CC4F30, (void *)0x09CC4FB8,
        (void *)0x09CC5220, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE470 = {
    0, 0,
    {
        (void *)0x09CC61B8, (void *)0x09CC5928, (void *)0x09CC5A18, (void *)0x09CC5AA0,
        (void *)0x09CC5CF0, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE490 = {
    0, 0,
    {
        (void *)0x09CC6A58, (void *)0x09CC6278, (void *)0x09CC6500, (void *)0x09CC65C0,
        (void *)0x09CC6668, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE4B0 = {
    0, 0,
    {
        (void *)0x09CC72F8, (void *)0x09CC6B50, (void *)0x09CC6C88, (void *)0x09CC6D10,
        (void *)0x09CC7080, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE4D0 = {
    0, 0,
    {
        (void *)0x09CC7338, (void *)0x09CC7408, (void *)0x09CC79B0, (void *)0x09CC7A38,
        (void *)0x09CC7AD8, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE4F0 = {
    0, 0,
    {
        (void *)0x09CC83C0, (void *)0x09CC7C20, (void *)0x09CC7E58, (void *)0x09CC7EE0,
        (void *)0x09CC8148, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE510 = {
    0, 0,
    {
        (void *)0x09CC90F8, (void *)0x09CC8490, (void *)0x09CC8810, (void *)0x09CC8898,
        (void *)0x09CC8A48, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE530 = {
    0, 0,
    {
        (void *)0x09CC9A68, (void *)0x09CC91C8, (void *)0x09CC9408, (void *)0x09CC94C8,
        (void *)0x09CC9558, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE550 = {
    0, 0,
    {
        (void *)0x09CCA050, (void *)0x09CC9B38, (void *)0x09CC9D58, (void *)0x09CC9DF8,
        (void *)0x09CC9E70, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE570 = {
    0, 0,
    {
        (void *)0x09CCA4F8, (void *)0x09CCA148, (void *)0x09CCA390, (void *)0x09CCA418,
        (void *)0x09CCA490, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE590 = {
    0, 0,
    {
        (void *)0x09CCACD8, (void *)0x09CCA5D0, (void *)0x09CCA8D0, (void *)0x09CCA958,
        (void *)0x09CCA9D0, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE5B0 = {
    0, 0,
    {
        (void *)0x09CCB918, (void *)0x09CCADA8, (void *)0x09CCB568, (void *)0x09CCB5F0,
        (void *)0x09CCB680, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE5D0 = {
    0, 0,
    {
        (void *)0x09CCC148, (void *)0x09CCBA28, (void *)0x09CCBC40, (void *)0x09CCBCC8,
        (void *)0x09CCBEC0, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE5F0 = {
    0, 0,
    {
        (void *)0x09CCCDA0, (void *)0x09CCC218, (void *)0x09CCC3F0, (void *)0x09CCC478,
        (void *)0x09CCC690, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE610 = {
    0, 0,
    {
        (void *)0x09CCD340, (void *)0x09CCCE60, (void *)0x09CCCFD0, (void *)0x09CCD058,
        (void *)0x09CCD108, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE630 = {
    0, 0,
    {
        (void *)0x09CCD6F8, (void *)0x09CCD410, (void *)0x09CCD5E0, (void *)0x09CCD660,
        (void *)0x09CCD6E8, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE650 = {
    0, 0,
    {
        (void *)0x09CCDC28, (void *)0x09CCD7C8, (void *)0x09CCD9B0, (void *)0x09CCDA30,
        (void *)0x09CCDAC0, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE670 = {
    0, 0,
    {
        (void *)0x09CCE818, (void *)0x09CCDCF8, (void *)0x09CCDFD8, (void *)0x09CCE060,
        (void *)0x09CCE3B8, (void *)0x09CBAB70,
    },
};

UnkRec20 D_089BE690 = {
    0, 0,
    {
        (void *)0x09CCF0C0, (void *)0x09CCE8E8, (void *)0x09CCE998, (void *)0x09CCEA20,
        (void *)0x09CCEC50, (void *)0x09CBAB70,
    },
};

UnkRecFC D_089BE6B0 = {
    0, 0,
    {
        (void *)0x09D26658, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D266C0, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09D1AF58, (void *)0x09ACF5C0,
        (void *)0x09D1E848, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, &D_09D1AF60, (void *)0x09ACC348, &D_09D1A208,
        (void *)0x09AC75D0, &D_09D1A440, &D_09D1BBC0, (void *)0x09AC51F8,
        &D_09D1E678, &D_09D1A200, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, (void *)0x09D26558,
        (void *)0x09AD4BC8, (void *)0x09D26650, (void *)0x09D264F8, (void *)0x09AC90C0,
        (void *)0x09D266B8,
    },
};

UnkRec44 D_089BE7AC = {
    0, 0,
    {
        (void *)0x09D28598, (void *)0x09B67168, (void *)0x09D28740, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D28748, (void *)0x09D289B0,
        (void *)0x09D28BE8, (void *)0x09D28C58, (void *)0x09D28C68, (void *)0x09D28C78,
        (void *)0x09D28C98, (void *)0x09D28C88, (void *)0x09D28CA0,
    },
};

UnkRecFC D_089BE7F0 = {
    0, 0,
    {
        (void *)0x09D21858, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D218C0, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09D1A760, (void *)0x09ACF5C0,
        &D_09D1E4A0, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, &D_09D1A768, (void *)0x09ACC348, &D_09D1A200,
        (void *)0x09AC75D0, &D_09D1A2C0, &D_09D1AC70, &D_09D1A948,
        &D_09D1E350, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09D21638,
        (void *)0x09D21650, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09D21668, (void *)0x09D21688, (void *)0x09D216A8,
        (void *)0x09D216C8, (void *)0x09D216E8, (void *)0x09D21708, (void *)0x09D21728,
        (void *)0x09D21748, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09AC3448, (void *)0x09ADA188, (void *)0x09D21848,
        (void *)0x09AD4BC8, (void *)0x09D21850, (void *)0x09D217E8, (void *)0x09AC90C0,
        (void *)0x09D218B8,
    },
};

UnkRec44 D_089BE8EC = {
    0, 0,
    {
        (void *)0x09D24250, (void *)0x09B67168, (void *)0x09D24538, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D24540, (void *)0x09D24728,
        (void *)0x09D247E0, (void *)0x09D24850, (void *)0x09D24860, (void *)0x09D24870,
        (void *)0x09D24890, (void *)0x09D24880, (void *)0x09D24898,
    },
};

UnkRec44 D_089BE930 = {
    0, 0,
    {
        (void *)0x09D29620, (void *)0x09B67168, (void *)0x09D29710, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D29718, (void *)0x09D298E0,
        (void *)0x09D29A60, (void *)0x09D29AD0, (void *)0x09D29AE0, (void *)0x09D29AF0,
        (void *)0x09D29B10, (void *)0x09D29B00, (void *)0x09D29B18,
    },
};

UnkRec44 D_089BE974 = {
    0, 0,
    {
        (void *)0x09D29D80, (void *)0x09B67168, (void *)0x09D29E70, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D29E78, (void *)0x09D2A0E0,
        (void *)0x09D2A1E0, (void *)0x09D2A250, (void *)0x09D2A260, (void *)0x09D2A270,
        (void *)0x09D2A290, (void *)0x09D2A280, (void *)0x09D2A298,
    },
};

UnkRec44 D_089BE9B8 = {
    0, 0,
    {
        (void *)0x09D2B140, (void *)0x09B67168, (void *)0x09D2B268, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D2B270, (void *)0x09D2B4D8,
        (void *)0x09D2B708, (void *)0x09D2B778, (void *)0x09D2B788, (void *)0x09D2B798,
        (void *)0x09D2B7B8, (void *)0x09D2B7A8, (void *)0x09D2B7C0,
    },
};

UnkRec28 D_089BE9FC = {
    0, 0,
    {
        (void *)0x09D2B800, (void *)0x09C56E68, (void *)0x09D2B920, (void *)0x09D2B928,
        (void *)0x09C56ED8, (void *)0x09D2B930, (void *)0x09D2BA48, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BEA24 = {
    0, 0,
    {
        (void *)0x09D2BD48, (void *)0x09C56E68, (void *)0x09D2BE68, (void *)0x09D2BE70,
        (void *)0x09C56ED8, (void *)0x09D2BE78, (void *)0x09D2C018, (void *)0x09C56F68,
    },
};

UnkRec44 D_089BEA4C = {
    0, 0,
    {
        (void *)0x09D30358, (void *)0x09B67168, (void *)0x09B671A8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D2FF70, (void *)0x09D30170,
        (void *)0x09D30298, (void *)0x09D30310, (void *)0x09D30320, (void *)0x09D30330,
        (void *)0x09D30308, (void *)0x09D30340, (void *)0x09D30350,
    },
};

UnkRec44 D_089BEA90 = {
    0, 0,
    {
        (void *)0x09D2A580, (void *)0x09B67168, (void *)0x09D2A670, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D2A678, (void *)0x09D2A840,
        (void *)0x09D2A940, (void *)0x09D2A9B0, (void *)0x09D2A9C0, (void *)0x09D2A9D0,
        (void *)0x09D2A9F0, (void *)0x09D2A9E0, (void *)0x09D2A9F8,
    },
};

UnkRec28 D_089BEAD4 = {
    0, 0,
    {
        (void *)0x09D1FE88, (void *)0x09C56E68, (void *)0x09D1FFB8, (void *)0x09D1FFC0,
        (void *)0x09C56ED8, (void *)0x09D1FFC8, (void *)0x09D200B8, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BEAFC = {
    0, 0,
    {
        (void *)0x09D20568, (void *)0x09C56E68, (void *)0x09D20688, (void *)0x09D208A0,
        (void *)0x09C56ED8, (void *)0x09D208D8, (void *)0x09D20A40, (void *)0x09C56F68,
    },
};

UnkRec44 D_089BEB24 = {
    0, 0,
    {
        (void *)0x09D2EF58, (void *)0x09B67168, (void *)0x09D2F048, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D2F050, (void *)0x09D2F218,
        (void *)0x09D2F4D8, (void *)0x09D2F548, (void *)0x09D2F558, (void *)0x09D2F568,
        (void *)0x09D2F588, (void *)0x09D2F578, (void *)0x09D2F590,
    },
};

UnkRec28 D_089BEB68 = {
    0, 0,
    {
        (void *)0x09D2F5D0, (void *)0x09C56E68, (void *)0x09D2F6F0, (void *)0x09D2F6F8,
        (void *)0x09C56ED8, (void *)0x09D2F700, (void *)0x09D2F878, (void *)0x09C56F68,
    },
};

UnkRec44 D_089BEB90 = {
    0, 0,
    {
        &D_09D1A200, (void *)0x09B67168, &D_09D1C3E8, &D_09D1CD20,
        (void *)0x09B68148, (void *)0x09B68150, &D_09D1A640, &D_09D1AF38,
        &D_09D1C2E0, (void *)0x09B672C8, (void *)0x09B672D8, (void *)0x09B672E8,
        &D_09D1C3E0, (void *)0x09B67320, (void *)0x09B67330,
    },
};

UnkRec44 D_089BEBD4 = {
    0, 0,
    {
        &D_09D1D088, (void *)0x09B67168, &D_09D1D178, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09D1D180, &D_09D1D348,
        &D_09D1D6D8, &D_09D1D748, &D_09D1D758, &D_09D1D768,
        &D_09D1D788, &D_09D1D778, &D_09D1D790,
    },
};

UnkRec44 D_089BEC18 = {
    0, 0,
    {
        &D_09D1D7D0, (void *)0x09B67168, &D_09D1D8C0, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09D1D8C8, &D_09D1DA90,
        &D_09D1DEE0, &D_09D1DF50, &D_09D1DF60, &D_09D1DF70,
        &D_09D1DF90, &D_09D1DF80, &D_09D1DF98,
    },
};

UnkRec44 D_089BEC5C = {
    0, 0,
    {
        &D_09D1DFA0, (void *)0x09B67168, (void *)0x09D1ED20, (void *)0x09D1F0C0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09D1E260, (void *)0x09D1E840,
        (void *)0x09D1EBD8, (void *)0x09D1EC60, (void *)0x09D1EC70, (void *)0x09D1EC80,
        (void *)0x09D1ECA8, (void *)0x09D1EC90, (void *)0x09D1ECA0,
    },
};

UnkRecFC D_089BECA0 = {
    0, 0,
    {
        (void *)0x09D2EB30, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D2E9A8, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, (void *)0x09D20C60, (void *)0x09ACF5C0,
        (void *)0x09D20C58, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09D1F3E8, (void *)0x09D1F4A8, (void *)0x09D2C4D0, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09D2E4F0, (void *)0x09ACC348, (void *)0x09D20E40,
        (void *)0x09AC75D0, (void *)0x09D2B328, (void *)0x09D2C970, (void *)0x09D2E978,
        (void *)0x09D20478, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09D2E980, (void *)0x09D2E410, (void *)0x09D1F270,
        (void *)0x09D21260, (void *)0x09D1F3B0, (void *)0x09D1F210, (void *)0x09AC90C0,
        (void *)0x09D2EB90,
    },
};

UnkRec28 D_089BED9C = {
    0, 0,
    {
        (void *)0x09D34148, (void *)0x09C56E68, (void *)0x09D342E0, (void *)0x09D342E8,
        (void *)0x09C56ED8, (void *)0x09D342F0, (void *)0x09D34368, (void *)0x09C56F68,
    },
};

UnkRec44 D_089BEDC4 = {
    0, 0,
    {
        &D_09D1A238, (void *)0x09B67168, &D_09D1A340, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09D1A348, &D_09D1A510,
        (void *)0x09B67258, (void *)0x09B672C8, (void *)0x09B672D8, (void *)0x09B672E8,
        &D_09D1A5C8, (void *)0x09B67320, (void *)0x09B67330,
    },
};

UnkRecFC D_089BEE08 = {
    0, 0,
    {
        (void *)0x09D20D40, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D20F80, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09D1ABA0, (void *)0x09ACF5C0,
        &D_09D1AB28, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09D208C8, (void *)0x09ACC348, &D_09D1AF68,
        (void *)0x09AC75D0, &D_09D1DD58, (void *)0x09D1E908, (void *)0x09D20AA0,
        &D_09D1A9C0, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09D20BC0, (void *)0x09D20BE0, (void *)0x09D20C00,
        (void *)0x09D20C20, (void *)0x09D20C40, (void *)0x09D20C60, (void *)0x09D20C80,
        (void *)0x09D20CA0, (void *)0x09D20B90, (void *)0x09D20BA8, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09D20658, (void *)0x09D20B00, (void *)0x09D206C0,
        (void *)0x09AD4BC8, (void *)0x09D206C8, (void *)0x09D20660, (void *)0x09AC90C0,
        (void *)0x09D20DA0,
    },
};

UnkRecFC D_089BEF04 = {
    0, 0,
    {
        (void *)0x09D21AF0, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        (void *)0x09D20FC0, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, &func_08865DBC, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09D1AD58, (void *)0x09ACF5C0,
        &D_09D1ACE0, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, (void *)0x09ADA1B0,
        (void *)0x09AC4D28, (void *)0x09D20D28, (void *)0x09ACC348, &D_09D1B5E0,
        (void *)0x09AC75D0, (void *)0x09D1FE08, (void *)0x09D20560, (void *)0x09D20F00,
        &D_09D1AB28, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09D21970, (void *)0x09D21990, (void *)0x09D219B0,
        (void *)0x09D219D0, (void *)0x09D219F0, (void *)0x09D21A10, (void *)0x09D21A30,
        (void *)0x09D21A50, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09D21940,
        (void *)0x09D21958, (void *)0x09D217F8, (void *)0x09ADA188, (void *)0x09D21930,
        (void *)0x09AD4BC8, (void *)0x09D21938, (void *)0x09D218D0, (void *)0x09AC90C0,
        (void *)0x09D21B50,
    },
};

UnkRec44 D_089BF000 = {
    0, 0,
    {
        (void *)0x09D25928, (void *)0x09B67168, (void *)0x09D25A18, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D25A20, (void *)0x09D25BE8,
        (void *)0x09D25CE8, (void *)0x09D25D58, (void *)0x09D25D68, (void *)0x09D25D78,
        (void *)0x09D25D98, (void *)0x09D25D88, (void *)0x09D25DA0,
    },
};

UnkRec28 D_089BF044 = {
    0, 0,
    {
        (void *)0x09D25DE0, (void *)0x09C56E68, (void *)0x09D25F00, (void *)0x09D26218,
        (void *)0x09C56ED8, (void *)0x09D26298, (void *)0x09D263D8, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BF06C = {
    0, 0,
    {
        (void *)0x09D26938, (void *)0x09C56E68, (void *)0x09D26A58, (void *)0x09D26A60,
        (void *)0x09C56ED8, (void *)0x09D26A68, (void *)0x09D26AF0, (void *)0x09C56F68,
    },
};

UnkRec44 D_089BF094 = {
    0, 0,
    {
        &D_09D1A238, (void *)0x09B67168, &D_09D1A358, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, &D_09D1A360, &D_09D1A5D0,
        &D_09D1A740, &D_09D1A7B0, &D_09D1A7C0, &D_09D1A7D0,
        &D_09D1A7F0, &D_09D1A7E0, &D_09D1A7F8,
    },
};

UnkRecFC D_089BF0D8 = {
    0, 0,
    {
        (void *)0x09D26A68, (void *)0x09AC4D30, (void *)0x09AC47C0, &func_08864634,
        &D_09D1A800, &func_088646AC, &func_08865254, &func_0886574C,
        &func_08865810, (void *)0x09ADA4B0, (void *)0x09D26A30, (void *)0x09AC5130,
        (void *)0x09AC4850, (void *)0x09AC7520, &D_09D1DE00, (void *)0x09ACF5C0,
        &D_09D1DDD0, (void *)0x09AD07B8, (void *)0x09AD0820, (void *)0x09ADA190,
        (void *)0x09ADA198, (void *)0x09ADA1A0, (void *)0x09ADA1A8, &D_09D1D8C0,
        (void *)0x09AC4D28, (void *)0x09D26528, (void *)0x09D26788, &D_09D1DF60,
        &D_09D1DFA0, (void *)0x09D248C8, (void *)0x09D25700, (void *)0x09D268A0,
        &D_09D1D2E8, (void *)0x09AD6148, (void *)0x09ACCAF8, (void *)0x09AC33F8,
        (void *)0x09AC3400, (void *)0x09AC3408, (void *)0x09AC3410, (void *)0x09AC3418,
        (void *)0x09AC3420, (void *)0x09AD7628, (void *)0x09AD7630, (void *)0x09AD7638,
        (void *)0x09AD7640, (void *)0x09AD7648, (void *)0x09AD7650, (void *)0x09AD7658,
        (void *)0x09AD7660, (void *)0x09AC3428, (void *)0x09AC3430, (void *)0x09AC3438,
        (void *)0x09AC3440, (void *)0x09D26400, (void *)0x09D26498, (void *)0x09D26908,
        (void *)0x09D252B8, (void *)0x09D26A00, (void *)0x09D268A8, (void *)0x09AC90C0,
        (void *)0x09D26AC8,
    },
};

UnkRec28 D_089BF1D4 = {
    0, 0,
    {
        &D_09D1A200, (void *)0x09C56E68, &D_09D1A310, &D_09D1A318,
        (void *)0x09C56ED8, &D_09D1A320, &D_09D1A580, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BF1FC = {
    0, 0,
    {
        &D_09D1B860, (void *)0x09C56E68, &D_09D1B980, &D_09D1B988,
        (void *)0x09C56ED8, &D_09D1B990, &D_09D1BAA0, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BF224 = {
    0, 0,
    {
        &D_09D1C8B0, (void *)0x09C56E68, &D_09D1CA90, &D_09D1CA98,
        (void *)0x09C56ED8, &D_09D1CAA0, &D_09D1CB98, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BF24C = {
    0, 0,
    {
        &D_09D1D478, (void *)0x09C56E68, &D_09D1D5A8, &D_09D1D5B0,
        (void *)0x09C56ED8, &D_09D1D5B8, &D_09D1D6F0, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BF274 = {
    0, 0,
    {
        (void *)0x09D1ED10, (void *)0x09C56E68, (void *)0x09D1EE40, (void *)0x09D1EE48,
        (void *)0x09C56ED8, (void *)0x09D1EE50, (void *)0x09D1F428, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BF29C = {
    0, 0,
    {
        (void *)0x09D21048, (void *)0x09C56E68, (void *)0x09D21178, (void *)0x09D21180,
        (void *)0x09C56ED8, (void *)0x09D21188, (void *)0x09D21288, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BF2C4 = {
    0, 0,
    {
        (void *)0x09D21C48, (void *)0x09C56E68, (void *)0x09D21D58, (void *)0x09D21F78,
        (void *)0x09C56ED8, (void *)0x09D22020, (void *)0x09D221B8, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BF2EC = {
    0, 0,
    {
        (void *)0x09D226D8, (void *)0x09C56E68, (void *)0x09D22820, (void *)0x09D22828,
        (void *)0x09C56ED8, (void *)0x09D22830, (void *)0x09D22960, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BF314 = {
    0, 0,
    {
        (void *)0x09D231B0, (void *)0x09C56E68, (void *)0x09D232D0, (void *)0x09D233A8,
        (void *)0x09C56ED8, (void *)0x09D23428, (void *)0x09D23638, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BF33C = {
    0, 0,
    {
        (void *)0x09D23C30, (void *)0x09C56E68, (void *)0x09D23D60, (void *)0x09D23D68,
        (void *)0x09C56ED8, (void *)0x09D23D70, (void *)0x09D23DF0, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BF364 = {
    0, 0,
    {
        (void *)0x09D24518, (void *)0x09C56E68, (void *)0x09D24640, (void *)0x09D24648,
        (void *)0x09C56ED8, (void *)0x09D24650, (void *)0x09D24708, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BF38C = {
    0, 0,
    {
        (void *)0x09D253A8, (void *)0x09C56E68, (void *)0x09D254C8, (void *)0x09D254D0,
        (void *)0x09C56ED8, (void *)0x09D254D8, (void *)0x09D255A8, (void *)0x09C56F68,
    },
};

UnkRec44 D_089BF3B4 = {
    0, 0,
    {
        (void *)0x09D4B2B8, (void *)0x09B67168, (void *)0x09D4B440, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D4B448, (void *)0x09D4B718,
        (void *)0x09D4C128, (void *)0x09B672C8, (void *)0x09B672D8, (void *)0x09B672E8,
        (void *)0x09D4C198, (void *)0x09B67320, (void *)0x09B67330,
    },
};

UnkRec44 D_089BF3F8 = {
    0, 0,
    {
        (void *)0x09D4C1E0, (void *)0x09B67168, (void *)0x09D4C2E8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D4C2F0, (void *)0x09D4C840,
        (void *)0x09D4C908, (void *)0x09B672C8, (void *)0x09D4C978, (void *)0x09D4C988,
        (void *)0x09D4C9A8, (void *)0x09D4C998, (void *)0x09B67330,
    },
};

UnkRec44 D_089BF43C = {
    0, 0,
    {
        (void *)0x09D4C9E8, (void *)0x09B67168, (void *)0x09D4CD58, (void *)0x09D4CFA8,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D4D060, (void *)0x09D4D7A0,
        (void *)0x09D4EC80, (void *)0x09D4ED10, (void *)0x09D4ED68, (void *)0x09D4ED78,
        (void *)0x09D4ED98, (void *)0x09D4ED88, (void *)0x09B67330,
    },
};

UnkRec44 D_089BF480 = {
    0, 0,
    {
        (void *)0x09D4EF98, (void *)0x09B67168, (void *)0x09B671A8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D4F100, (void *)0x09D4F2C0,
        (void *)0x09D4F8C8, (void *)0x09B672C8, (void *)0x09D4F938, (void *)0x09D4F948,
        (void *)0x09D4F968, (void *)0x09D4F958, (void *)0x09B67330,
    },
};

UnkRec44 D_089BF4C4 = {
    0, 0,
    {
        (void *)0x09D4F9A8, (void *)0x09B67168, (void *)0x09D4FB08, (void *)0x09D50200,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D50308, (void *)0x09D50C60,
        (void *)0x09D51820, (void *)0x09B672C8, (void *)0x09D518A0, (void *)0x09D518B0,
        (void *)0x09D518D0, (void *)0x09D518C0, (void *)0x09B67330,
    },
};

UnkRec28 D_089BF508 = {
    0, 0,
    {
        &D_09D1A238, (void *)0x09C56E68, &D_09D1A390, &D_09D1A398,
        (void *)0x09C56ED8, &D_09D1A3A0, &D_09D1A428, (void *)0x09C56F68,
    },
};

UnkRec44 D_089BF530 = {
    0, 0,
    {
        (void *)0x09D307B8, (void *)0x09B67168, (void *)0x09B671A8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D30450, (void *)0x09D30608,
        (void *)0x09D306F8, (void *)0x09D30770, (void *)0x09D30780, (void *)0x09D30790,
        (void *)0x09D30768, (void *)0x09D307A0, (void *)0x09D307B0,
    },
};

UnkRec44 D_089BF574 = {
    0, 0,
    {
        (void *)0x09D2B0F8, (void *)0x09B67168, (void *)0x09D2B1E8, (void *)0x09B671B0,
        (void *)0x09B68148, (void *)0x09B68150, (void *)0x09D2B1F0, (void *)0x09D2B3B8,
        (void *)0x09D2B4E0, (void *)0x09D2B550, (void *)0x09D2B560, (void *)0x09D2B570,
        (void *)0x09D2B590, (void *)0x09D2B580, (void *)0x09D2B598,
    },
};

UnkRec28 D_089BF5B8 = {
    0, 0,
    {
        (void *)0x09D2B5D8, (void *)0x09C56E68, (void *)0x09D2B710, (void *)0x09D2B718,
        (void *)0x09C56ED8, (void *)0x09D2B720, (void *)0x09D2B7E0, (void *)0x09C56F68,
    },
};

UnkRec28 D_089BF5E0 = {
    0, 0,
    {
        (void *)0x09D2C4E0, (void *)0x09C56E68, (void *)0x09D2C600, (void *)0x09D2C608,
        (void *)0x09C56ED8, (void *)0x09D2C610, (void *)0x09D2C6D8, (void *)0x09C56F68,
    },
};

UnkRecBC D_089BF608 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089BF6C4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63248, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63258, (void *)0x09D63278, (void *)0x09D63280,
        (void *)0x09D63298, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D632B8, (void *)0x09D632A8,
        (void *)0x09D632B0, (void *)0x09D632C0, (void *)0x09D632E8, (void *)0x09D63310,
        (void *)0x09D63338,
    },
};

UnkRecBC D_089BF780 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089BF83C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63180,
        (void *)0x09D63188, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089BF8F8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63278, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63290, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D632B0, (void *)0x09D632A0,
        (void *)0x09D632A8, (void *)0x09D632B8, (void *)0x09D632E0, (void *)0x09D63308,
        (void *)0x09D63330,
    },
};

UnkRecBC D_089BF9B4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63278, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63290, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D632B0, (void *)0x09D632A0,
        (void *)0x09D632A8, (void *)0x09D632B8, (void *)0x09D632E0, (void *)0x09D63308,
        (void *)0x09D63330,
    },
};

UnkRecBC D_089BFA70 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63168, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631A8, (void *)0x09D631D0, (void *)0x09D631F8,
        (void *)0x09D63220,
    },
};

UnkRecBC D_089BFB2C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089BFBE8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, (void *)0x09D63130, (void *)0x09D63168, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089BFCA4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631D8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631F0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63210, (void *)0x09D63200,
        (void *)0x09D63208, (void *)0x09D63218, (void *)0x09D63240, (void *)0x09D63268,
        (void *)0x09D63290,
    },
};

UnkRecBC D_089BFD60 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089BFE1C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089BFED8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631A8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631D0, (void *)0x09D631D8,
        (void *)0x09D631E0, (void *)0x09D631E8, (void *)0x09D63210, (void *)0x09D63238,
        (void *)0x09D63260,
    },
};

UnkRecBC D_089BFF94 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D633A8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D633C0, &func_088CAF54, (void *)0x09D633D0, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        (void *)0x09D63448, &func_088CB474, (void *)0x09D635B0, (void *)0x09D635B8,
        (void *)0x09D635C0, (void *)0x09D635C8, (void *)0x09D635F0, (void *)0x09D63618,
        (void *)0x09D63640,
    },
};

UnkRecBC D_089C0050 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63168, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631A8, (void *)0x09D631D0, (void *)0x09D631F8,
        (void *)0x09D63220,
    },
};

UnkRecBC D_089C010C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C01C8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631C0, (void *)0x09D631E0, (void *)0x09D631E8,
        (void *)0x09D63200, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63218, (void *)0x09D63210,
        (void *)0x09D63220, (void *)0x09D63228, (void *)0x09D63250, (void *)0x09D63278,
        (void *)0x09D632A0,
    },
};

UnkRecBC D_089C0284 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, (void *)0x09D63228, (void *)0x09D63238, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        (void *)0x09D63148, &func_088CB474, (void *)0x09D63348, (void *)0x09D63350,
        (void *)0x09D63358, (void *)0x09D63360, (void *)0x09D63388, (void *)0x09D633B0,
        (void *)0x09D633D8,
    },
};

UnkRecBC D_089C0340 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63180,
        (void *)0x09D63188, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C03FC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631A8, (void *)0x09D631C8, (void *)0x09D631D0,
        (void *)0x09D631E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63208, (void *)0x09D631F8,
        (void *)0x09D63200, (void *)0x09D63210, (void *)0x09D63238, (void *)0x09D63260,
        (void *)0x09D63288,
    },
};

UnkRecBC D_089C04B8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63150, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63168, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63178, (void *)0x09D63180,
        (void *)0x09D63188, (void *)0x09D63190, (void *)0x09D631B8, (void *)0x09D631E0,
        (void *)0x09D63208,
    },
};

UnkRecBC D_089C0574 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, (void *)0x09D63118, (void *)0x09D63120, (void *)0x09D632A0,
        (void *)0x09D63358, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63368, (void *)0x09D63388, (void *)0x09D63390,
        (void *)0x09D633A8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D633B8, (void *)0x09D633C0,
        (void *)0x09D633C8, (void *)0x09D633D0, (void *)0x09D633F8, (void *)0x09D63420,
        (void *)0x09D63448,
    },
};

UnkRecBC D_089C0630 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631B0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631C0, (void *)0x09D631C8,
        (void *)0x09D631D0, (void *)0x09D631D8, (void *)0x09D63200, (void *)0x09D63228,
        (void *)0x09D63250,
    },
};

UnkRecBC D_089C06EC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631F0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63208, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63218, (void *)0x09D63220,
        (void *)0x09D63228, (void *)0x09D63230, (void *)0x09D63258, (void *)0x09D63280,
        (void *)0x09D632A8,
    },
};

UnkRecBC D_089C07A8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C0864 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631B0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631C0, (void *)0x09D631C8,
        (void *)0x09D631D0, (void *)0x09D631D8, (void *)0x09D63200, (void *)0x09D63228,
        (void *)0x09D63250,
    },
};

UnkRecBC D_089C0920 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63188, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631A0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631B0, (void *)0x09D631B8,
        (void *)0x09D631C0, (void *)0x09D631C8, (void *)0x09D631F0, (void *)0x09D63218,
        (void *)0x09D63240,
    },
};

UnkRecBC D_089C09DC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C0A98 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63210, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63228, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63238, (void *)0x09D63240,
        (void *)0x09D63248, (void *)0x09D63250, (void *)0x09D63278, (void *)0x09D632A0,
        (void *)0x09D632C8,
    },
};

UnkRecBC D_089C0B54 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631D8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631F0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63208, (void *)0x09D63200,
        (void *)0x09D63210, (void *)0x09D63218, (void *)0x09D63240, (void *)0x09D63268,
        (void *)0x09D63290,
    },
};

UnkRecBC D_089C0C10 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C0CCC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C0D88 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631A8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631D0, (void *)0x09D631D8,
        (void *)0x09D631E0, (void *)0x09D631E8, (void *)0x09D63210, (void *)0x09D63238,
        (void *)0x09D63260,
    },
};

UnkRecBC D_089C0E44 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C0F00 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, (void *)0x09D63190,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631A8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631B8, (void *)0x09D631C0,
        (void *)0x09D631C8, (void *)0x09D631D0, (void *)0x09D631F8, (void *)0x09D63220,
        (void *)0x09D63248,
    },
};

UnkRecBC D_089C0FBC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, (void *)0x09D63168,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631A8, (void *)0x09D631D0, (void *)0x09D631F8,
        (void *)0x09D63220,
    },
};

UnkRecBC D_089C1078 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63240, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63258, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63268, (void *)0x09D63270,
        (void *)0x09D63278, (void *)0x09D63280, (void *)0x09D632A8, (void *)0x09D632D0,
        (void *)0x09D632F8,
    },
};

UnkRecBC D_089C1134 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, (void *)0x09D63168,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631A8, (void *)0x09D631D0, (void *)0x09D631F8,
        (void *)0x09D63220,
    },
};

UnkRecBC D_089C11F0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C12AC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, (void *)0x09D63168,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        (void *)0x09D63190, &func_088CB474, (void *)0x09D632E8, (void *)0x09D632F0,
        (void *)0x09D632F8, (void *)0x09D63300, (void *)0x09D63328, (void *)0x09D63350,
        (void *)0x09D63378,
    },
};

UnkRecBC D_089C1368 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, (void *)0x09D63168,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631A8, (void *)0x09D631D0, (void *)0x09D631F8,
        (void *)0x09D63220,
    },
};

UnkRecBC D_089C1424 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631E0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631F8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63208, (void *)0x09D63210,
        (void *)0x09D63218, (void *)0x09D63220, (void *)0x09D63248, (void *)0x09D63270,
        (void *)0x09D63298,
    },
};

UnkRecBC D_089C14E0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63428, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63438, (void *)0x09D63458, (void *)0x09D63460,
        (void *)0x09D63478, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63488, (void *)0x09D63490,
        (void *)0x09D63498, (void *)0x09D634A0, (void *)0x09D634C8, (void *)0x09D634F0,
        (void *)0x09D63518,
    },
};

UnkRecBC D_089C159C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C1658 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631B0, (void *)0x09D631A8,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C1714 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C17D0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, (void *)0x09D63878, (void *)0x09D63888, (void *)0x09D63118,
        (void *)0x09D63380, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63390, (void *)0x09D633B0, (void *)0x09D633B8,
        (void *)0x09D633D0, &func_088CAF54, (void *)0x09D633E0, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        (void *)0x09D63610, &func_088CB474, (void *)0x09D63AB8, (void *)0x09D63AC0,
        (void *)0x09D63AC8, (void *)0x09D63AD0, (void *)0x09D63AF8, (void *)0x09D63B20,
        (void *)0x09D63B48,
    },
};

UnkRecBC D_089C188C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C1948 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631F0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63200, (void *)0x09D63220, (void *)0x09D63228,
        (void *)0x09D63240, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63250, (void *)0x09D63258,
        (void *)0x09D63260, (void *)0x09D63268, (void *)0x09D63290, (void *)0x09D632B8,
        (void *)0x09D632E0,
    },
};

UnkRecBC D_089C1A04 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C1AC0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631D8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631E8, (void *)0x09D63208, (void *)0x09D63210,
        (void *)0x09D63228, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63238, (void *)0x09D63240,
        (void *)0x09D63248, (void *)0x09D63250, (void *)0x09D63278, (void *)0x09D632A0,
        (void *)0x09D632C8,
    },
};

UnkRecBC D_089C1B7C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63208, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63220, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63230, (void *)0x09D63238,
        (void *)0x09D63240, (void *)0x09D63248, (void *)0x09D63270, (void *)0x09D63298,
        (void *)0x09D632C0,
    },
};

UnkRecBC D_089C1C38 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631C0, (void *)0x09D631E0, (void *)0x09D631E8,
        (void *)0x09D63200, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63210, (void *)0x09D63218,
        (void *)0x09D63220, (void *)0x09D63228, (void *)0x09D63250, (void *)0x09D63278,
        (void *)0x09D632A0,
    },
};

UnkRecBC D_089C1CF4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C1DB0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C1E6C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C1F28 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C1FE4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631B0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631C0, (void *)0x09D631C8,
        (void *)0x09D631D0, (void *)0x09D631D8, (void *)0x09D63200, (void *)0x09D63228,
        (void *)0x09D63250,
    },
};

UnkRecBC D_089C20A0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63238, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63250, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63260, (void *)0x09D63268,
        (void *)0x09D63270, (void *)0x09D63278, (void *)0x09D632A0, (void *)0x09D632C8,
        (void *)0x09D632F0,
    },
};

UnkRecBC D_089C215C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C2218 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C22D4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C2390 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C244C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C2508 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631C0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631D8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631E8, (void *)0x09D631F0,
        (void *)0x09D631F8, (void *)0x09D63200, (void *)0x09D63228, (void *)0x09D63250,
        (void *)0x09D63278,
    },
};

UnkRecBC D_089C25C4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63208, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63220, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63230, (void *)0x09D63238,
        (void *)0x09D63240, (void *)0x09D63248, (void *)0x09D63270, (void *)0x09D63298,
        (void *)0x09D632C0,
    },
};

UnkRecBC D_089C2680 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63248, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63260, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        (void *)0x09D63270, &func_088CB474, (void *)0x09D63330, (void *)0x09D63338,
        (void *)0x09D63340, (void *)0x09D63348, (void *)0x09D63370, (void *)0x09D63398,
        (void *)0x09D633C0,
    },
};

UnkRecBC D_089C273C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63208, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63220, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63238, (void *)0x09D63230,
        (void *)0x09D63240, (void *)0x09D63248, (void *)0x09D63270, (void *)0x09D63298,
        (void *)0x09D632C0,
    },
};

UnkRecBC D_089C27F8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631C0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631D0, (void *)0x09D631F0, (void *)0x09D631F8,
        (void *)0x09D63210, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63220, (void *)0x09D63228,
        (void *)0x09D63230, (void *)0x09D63238, (void *)0x09D63260, (void *)0x09D63288,
        (void *)0x09D632B0,
    },
};

UnkRecBC D_089C28B4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63190, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631A8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631B8, (void *)0x09D631C0,
        (void *)0x09D631C8, (void *)0x09D631D0, (void *)0x09D631F8, (void *)0x09D63220,
        (void *)0x09D63248,
    },
};

UnkRecBC D_089C2970 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A0, (void *)0x09D63198,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C2A2C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631E0, (void *)0x09D631D8,
        (void *)0x09D631E8, (void *)0x09D631F0, (void *)0x09D63218, (void *)0x09D63240,
        (void *)0x09D63268,
    },
};

UnkRecBC D_089C2AE8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63208, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63220, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63238, (void *)0x09D63230,
        (void *)0x09D63240, (void *)0x09D63248, (void *)0x09D63270, (void *)0x09D63298,
        (void *)0x09D632C0,
    },
};

UnkRecBC D_089C2BA4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63168, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631A8, (void *)0x09D631D0, (void *)0x09D631F8,
        (void *)0x09D63220,
    },
};

UnkRecBC D_089C2C60 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C2D1C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631E0, (void *)0x09D631D8,
        (void *)0x09D631E8, (void *)0x09D631F0, (void *)0x09D63218, (void *)0x09D63240,
        (void *)0x09D63268,
    },
};

UnkRecBC D_089C2DD8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C2E94 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C2F50 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63168, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631A8, (void *)0x09D631D0, (void *)0x09D631F8,
        (void *)0x09D63220,
    },
};

UnkRecBC D_089C300C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63168, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631A8, (void *)0x09D631D0, (void *)0x09D631F8,
        (void *)0x09D63220,
    },
};

UnkRecBC D_089C30C8 = {
    0, 0,
    {
        (void *)0x09D630C8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63128,
        (void *)0x09D63190, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631A8, &func_088CAF54, (void *)0x09D631B8, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        (void *)0x09D63290, &func_088CB474, (void *)0x09D63418, (void *)0x09D63420,
        (void *)0x09D63428, (void *)0x09D63430, (void *)0x09D63458, (void *)0x09D63480,
        (void *)0x09D634A8,
    },
};

UnkRecBC D_089C3184 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C3240 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, (void *)0x09D63118, (void *)0x09D63120, (void *)0x09D63348,
        (void *)0x09D634F8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63510, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63520, (void *)0x09D63528,
        (void *)0x09D63530, (void *)0x09D63538, (void *)0x09D63560, (void *)0x09D63588,
        (void *)0x09D635B0,
    },
};

UnkRecBC D_089C32FC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C33B8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C3474 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D632E0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D632F8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63308, (void *)0x09D63310,
        (void *)0x09D63318, (void *)0x09D63320, (void *)0x09D63348, (void *)0x09D63370,
        (void *)0x09D63398,
    },
};

UnkRecBC D_089C3530 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C35EC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C36A8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, (void *)0x09D63130,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63148, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63158, (void *)0x09D63160,
        (void *)0x09D63168, (void *)0x09D63170, (void *)0x09D63198, (void *)0x09D631C0,
        (void *)0x09D631E8,
    },
};

UnkRecBC D_089C3764 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, (void *)0x09D63190, (void *)0x09D631D8, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63210, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63220, (void *)0x09D63228,
        (void *)0x09D63230, (void *)0x09D63238, (void *)0x09D63260, (void *)0x09D63288,
        (void *)0x09D632B0,
    },
};

UnkRecBC D_089C3820 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631A8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631D0, (void *)0x09D631D8,
        (void *)0x09D631E0, (void *)0x09D631E8, (void *)0x09D63210, (void *)0x09D63238,
        (void *)0x09D63260,
    },
};

UnkRecBC D_089C38DC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63208, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63220, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63230, (void *)0x09D63238,
        (void *)0x09D63240, (void *)0x09D63248, (void *)0x09D63270, (void *)0x09D63298,
        (void *)0x09D632C0,
    },
};

UnkRecBC D_089C3998 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C3A54 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C3B10 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C3BCC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C3C88 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631C0, (void *)0x09D631A8,
        (void *)0x09D631B0, (void *)0x09D631C8, (void *)0x09D631F0, (void *)0x09D63218,
        (void *)0x09D63240,
    },
};

UnkRecBC D_089C3D44 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63288, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63360, &func_088CAF54, (void *)0x09D632A0, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63388, (void *)0x09D63370,
        (void *)0x09D63378, (void *)0x09D63390, (void *)0x09D633B8, (void *)0x09D633E0,
        (void *)0x09D63408,
    },
};

UnkRecBC D_089C3E00 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C3EBC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63238, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63200, (void *)0x09D63220, (void *)0x09D63228,
        (void *)0x09D63250, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        (void *)0x09D63260, &func_088CB474, (void *)0x09D632C8, (void *)0x09D632D0,
        (void *)0x09D632D8, (void *)0x09D632E0, (void *)0x09D63308, (void *)0x09D63330,
        (void *)0x09D63358,
    },
};

UnkRecBC D_089C3F78 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631C0, (void *)0x09D631A8,
        (void *)0x09D631B0, (void *)0x09D631C8, (void *)0x09D631F0, (void *)0x09D63218,
        (void *)0x09D63240,
    },
};

UnkRecBC D_089C4034 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C40F0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C41AC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C4268 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C4324 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63268, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63280, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D632A8, (void *)0x09D63290,
        (void *)0x09D63298, (void *)0x09D632B0, (void *)0x09D632D8, (void *)0x09D63300,
        (void *)0x09D63328,
    },
};

UnkRecBC D_089C43E0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D632C0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63398, &func_088CAF54, (void *)0x09D632D8, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D633C0, (void *)0x09D633A8,
        (void *)0x09D633B0, (void *)0x09D633C8, (void *)0x09D633F0, (void *)0x09D63418,
        (void *)0x09D63440,
    },
};

UnkRecBC D_089C449C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C4558 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63200, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63210, (void *)0x09D63230, (void *)0x09D63238,
        (void *)0x09D63250, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63260, (void *)0x09D63268,
        (void *)0x09D63270, (void *)0x09D63278, (void *)0x09D632A0, (void *)0x09D632C8,
        (void *)0x09D632F0,
    },
};

UnkRecBC D_089C4614 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63208, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63220, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63248, (void *)0x09D63230,
        (void *)0x09D63238, (void *)0x09D63250, (void *)0x09D63278, (void *)0x09D632A0,
        (void *)0x09D632C8,
    },
};

UnkRecBC D_089C46D0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63250, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63260, (void *)0x09D63280, (void *)0x09D63288,
        (void *)0x09D632A0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D632B0, (void *)0x09D632B8,
        (void *)0x09D632C0, (void *)0x09D632C8, (void *)0x09D632F0, (void *)0x09D63318,
        (void *)0x09D63340,
    },
};

UnkRecBC D_089C478C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C4848 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C4904 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D632D0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D632E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D632F8, (void *)0x09D63300,
        (void *)0x09D63308, (void *)0x09D63310, (void *)0x09D63338, (void *)0x09D63360,
        (void *)0x09D63388,
    },
};

UnkRecBC D_089C49C0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63278, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63290, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D632A0, (void *)0x09D632A8,
        (void *)0x09D632B0, (void *)0x09D632B8, (void *)0x09D632E0, (void *)0x09D63308,
        (void *)0x09D63330,
    },
};

UnkRecBC D_089C4A7C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C4B38 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63188, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63198, (void *)0x09D631B8, (void *)0x09D631C0,
        (void *)0x09D631D8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631E8, (void *)0x09D631F0,
        (void *)0x09D631F8, (void *)0x09D63200, (void *)0x09D63228, (void *)0x09D63250,
        (void *)0x09D63278,
    },
};

UnkRecBC D_089C4BF4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631C8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631E0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631F0, (void *)0x09D631F8,
        (void *)0x09D63200, (void *)0x09D63208, (void *)0x09D63230, (void *)0x09D63258,
        (void *)0x09D63280,
    },
};

UnkRecBC D_089C4CB0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631F0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63208, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63218, (void *)0x09D63220,
        (void *)0x09D63228, (void *)0x09D63230, (void *)0x09D63258, (void *)0x09D63280,
        (void *)0x09D632A8,
    },
};

UnkRecBC D_089C4D6C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63188, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631A0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631B0, (void *)0x09D631B8,
        (void *)0x09D631C0, (void *)0x09D631C8, (void *)0x09D631F0, (void *)0x09D63218,
        (void *)0x09D63240,
    },
};

UnkRecBC D_089C4E28 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63278, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63290, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D632A0, (void *)0x09D632A8,
        (void *)0x09D632B0, (void *)0x09D632B8, (void *)0x09D632E0, (void *)0x09D63308,
        (void *)0x09D63330,
    },
};

UnkRecBC D_089C4EE4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631F0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63200, (void *)0x09D63220, (void *)0x09D63228,
        (void *)0x09D63240, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63250, (void *)0x09D63258,
        (void *)0x09D63260, (void *)0x09D63268, (void *)0x09D63290, (void *)0x09D632B8,
        (void *)0x09D632E0,
    },
};

UnkRecBC D_089C4FA0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631F0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63208, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63218, (void *)0x09D63220,
        (void *)0x09D63228, (void *)0x09D63230, (void *)0x09D63258, (void *)0x09D63280,
        (void *)0x09D632A8,
    },
};

UnkRecBC D_089C505C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C5118 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        (void *)0x09D631D8, &func_088CB474, (void *)0x09D63210, (void *)0x09D63218,
        (void *)0x09D63220, (void *)0x09D63228, (void *)0x09D63250, (void *)0x09D63278,
        (void *)0x09D632A0,
    },
};

UnkRecBC D_089C51D4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C5290 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C534C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, (void *)0x09D63130, (void *)0x09D63168, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C5408 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, (void *)0x09D631A8, (void *)0x09D631E0, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63210, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63220, (void *)0x09D63228,
        (void *)0x09D63230, (void *)0x09D63238, (void *)0x09D63260, (void *)0x09D63288,
        (void *)0x09D632B0,
    },
};

UnkRecBC D_089C54C4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, (void *)0x09D631A8, (void *)0x09D631E0, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63210, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63220, (void *)0x09D63228,
        (void *)0x09D63230, (void *)0x09D63238, (void *)0x09D63260, (void *)0x09D63288,
        (void *)0x09D632B0,
    },
};

UnkRecBC D_089C5580 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63278, (void *)0x09D63288, (void *)0x09D632C0, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D632E8, (void *)0x09D63308, (void *)0x09D63310,
        (void *)0x09D63328, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63338, (void *)0x09D63340,
        (void *)0x09D63348, (void *)0x09D63350, (void *)0x09D63378, (void *)0x09D633A0,
        (void *)0x09D633C8,
    },
};

UnkRecBC D_089C563C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C56F8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C57B4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C5870 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C592C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C59E8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C5AA4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C5B60 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631C8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631E0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631F0, (void *)0x09D631F8,
        (void *)0x09D63200, (void *)0x09D63208, (void *)0x09D63230, (void *)0x09D63258,
        (void *)0x09D63280,
    },
};

UnkRecBC D_089C5C1C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63260, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63278, &func_088CAF54, (void *)0x09D63288, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63290, (void *)0x09D63298,
        (void *)0x09D632A0, (void *)0x09D632A8, (void *)0x09D632D0, (void *)0x09D632F8,
        (void *)0x09D63320,
    },
};

UnkRecBC D_089C5CD8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C5D94 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C5E50 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63208, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63218, (void *)0x09D63238, (void *)0x09D63240,
        (void *)0x09D63258, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63268, (void *)0x09D63270,
        (void *)0x09D63278, (void *)0x09D63280, (void *)0x09D632A8, (void *)0x09D632D0,
        (void *)0x09D632F8,
    },
};

UnkRecBC D_089C5F0C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C5FC8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631D8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631E8, (void *)0x09D63208, (void *)0x09D63210,
        (void *)0x09D63228, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63238, (void *)0x09D63240,
        (void *)0x09D63248, (void *)0x09D63250, (void *)0x09D63278, (void *)0x09D632A0,
        (void *)0x09D632C8,
    },
};

UnkRecBC D_089C6084 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631D8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631F0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63200, (void *)0x09D63208,
        (void *)0x09D63210, (void *)0x09D63218, (void *)0x09D63240, (void *)0x09D63268,
        (void *)0x09D63290,
    },
};

UnkRecBC D_089C6140 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631E0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631F0, (void *)0x09D63210, (void *)0x09D63218,
        (void *)0x09D63230, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63240, (void *)0x09D63248,
        (void *)0x09D63250, (void *)0x09D63258, (void *)0x09D63280, (void *)0x09D632A8,
        (void *)0x09D632D0,
    },
};

UnkRecBC D_089C61FC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C62B8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C6374 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C6430 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C64EC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631C0, (void *)0x09D631E0, (void *)0x09D631E8,
        (void *)0x09D63200, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63220, (void *)0x09D63210,
        (void *)0x09D63218, (void *)0x09D63228, (void *)0x09D63250, (void *)0x09D63278,
        (void *)0x09D632A0,
    },
};

UnkRecBC D_089C65A8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631B8, (void *)0x09D631A8,
        (void *)0x09D631B0, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C6664 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63208, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63220, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63240, (void *)0x09D63230,
        (void *)0x09D63238, (void *)0x09D63248, (void *)0x09D63270, (void *)0x09D63298,
        (void *)0x09D632C0,
    },
};

UnkRecBC D_089C6720 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631C0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631D0, (void *)0x09D631F0, (void *)0x09D631F8,
        (void *)0x09D63210, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63220, (void *)0x09D63228,
        (void *)0x09D63230, (void *)0x09D63238, (void *)0x09D63260, (void *)0x09D63288,
        (void *)0x09D632B0,
    },
};

UnkRecBC D_089C67DC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63190, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631A8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631B8, (void *)0x09D631C0,
        (void *)0x09D631C8, (void *)0x09D631D0, (void *)0x09D631F8, (void *)0x09D63220,
        (void *)0x09D63248,
    },
};

UnkRecBC D_089C6898 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C6954 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631E8, (void *)0x09D631D8,
        (void *)0x09D631E0, (void *)0x09D631F0, (void *)0x09D63218, (void *)0x09D63240,
        (void *)0x09D63268,
    },
};

UnkRecBC D_089C6A10 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631B8, (void *)0x09D631A8,
        (void *)0x09D631B0, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C6ACC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63168, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631A8, (void *)0x09D631D0, (void *)0x09D631F8,
        (void *)0x09D63220,
    },
};

UnkRecBC D_089C6B88 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63180,
        (void *)0x09D63188, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C6C44 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63238, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63250, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63260, (void *)0x09D63268,
        (void *)0x09D63270, (void *)0x09D63278, (void *)0x09D632A0, (void *)0x09D632C8,
        (void *)0x09D632F0,
    },
};

UnkRecBC D_089C6D00 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C6DBC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C6E78 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C6F34 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C6FF0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C70AC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631D8, (void *)0x09D631E0,
        (void *)0x09D631E8, (void *)0x09D631F0, (void *)0x09D63218, (void *)0x09D63240,
        (void *)0x09D63268,
    },
};

UnkRecBC D_089C7168 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631D8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631F0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63200, (void *)0x09D63208,
        (void *)0x09D63210, (void *)0x09D63218, (void *)0x09D63240, (void *)0x09D63268,
        (void *)0x09D63290,
    },
};

UnkRecBC D_089C7224 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C72E0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C739C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C7458 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C7514 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C75D0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C768C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C7748 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631C0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631D8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631E8, (void *)0x09D631F0,
        (void *)0x09D631F8, (void *)0x09D63200, (void *)0x09D63228, (void *)0x09D63250,
        (void *)0x09D63278,
    },
};

UnkRecBC D_089C7804 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C78C0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63190, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631A8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631B8, (void *)0x09D631C0,
        (void *)0x09D631C8, (void *)0x09D631D0, (void *)0x09D631F8, (void *)0x09D63220,
        (void *)0x09D63248,
    },
};

UnkRecBC D_089C797C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63200, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63210, (void *)0x09D63230, (void *)0x09D63238,
        (void *)0x09D63250, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63260, (void *)0x09D63268,
        (void *)0x09D63270, (void *)0x09D63278, (void *)0x09D632A0, (void *)0x09D632C8,
        (void *)0x09D632F0,
    },
};

UnkRecBC D_089C7A38 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C7AF4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C7BB0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C7C6C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C7D28 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, (void *)0x09D63118, (void *)0x09D63120, (void *)0x09D63298,
        (void *)0x09D63350, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63360, (void *)0x09D63380, (void *)0x09D63388,
        (void *)0x09D633A0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D633B0, (void *)0x09D633B8,
        (void *)0x09D633C0, (void *)0x09D633C8, (void *)0x09D633F0, (void *)0x09D63418,
        (void *)0x09D63440,
    },
};

UnkRecBC D_089C7DE4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C7EA0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C7F5C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, (void *)0x09D63190,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631A8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631B8, (void *)0x09D631C0,
        (void *)0x09D631C8, (void *)0x09D631D0, (void *)0x09D631F8, (void *)0x09D63220,
        (void *)0x09D63248,
    },
};

UnkRecBC D_089C8018 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, (void *)0x09D63168,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631A8, (void *)0x09D631D0, (void *)0x09D631F8,
        (void *)0x09D63220,
    },
};

UnkRecBC D_089C80D4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C8190 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, (void *)0x09D63168,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631A8, (void *)0x09D631D0, (void *)0x09D631F8,
        (void *)0x09D63220,
    },
};

UnkRecBC D_089C824C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C8308 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, (void *)0x09D63168,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        (void *)0x09D63190, &func_088CB474, (void *)0x09D632E8, (void *)0x09D632F0,
        (void *)0x09D632F8, (void *)0x09D63300, (void *)0x09D63328, (void *)0x09D63350,
        (void *)0x09D63378,
    },
};

UnkRecBC D_089C83C4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, (void *)0x09D63130,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63148, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63158, (void *)0x09D63160,
        (void *)0x09D63168, (void *)0x09D63170, (void *)0x09D63198, (void *)0x09D631C0,
        (void *)0x09D631E8,
    },
};

UnkRecBC D_089C8480 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631E0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631F8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63208, (void *)0x09D63210,
        (void *)0x09D63218, (void *)0x09D63220, (void *)0x09D63248, (void *)0x09D63270,
        (void *)0x09D63298,
    },
};

UnkRecBC D_089C853C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D633E8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D633F8, (void *)0x09D63418, (void *)0x09D63420,
        (void *)0x09D63438, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63448, (void *)0x09D63450,
        (void *)0x09D63458, (void *)0x09D63460, (void *)0x09D63488, (void *)0x09D634B0,
        (void *)0x09D634D8,
    },
};

UnkRecBC D_089C85F8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C86B4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C8770 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C882C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C88E8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        &func_088CC4E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63138, (void *)0x09D63140,
        (void *)0x09D63148, (void *)0x09D63150, (void *)0x09D63178, (void *)0x09D631A0,
        (void *)0x09D631C8,
    },
};

UnkRecBC D_089C89A4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631C0, (void *)0x09D631E0, (void *)0x09D631E8,
        (void *)0x09D63200, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63210, (void *)0x09D63218,
        (void *)0x09D63220, (void *)0x09D63228, (void *)0x09D63250, (void *)0x09D63278,
        (void *)0x09D632A0,
    },
};

UnkRecBC D_089C8A60 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C8B1C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631C0, (void *)0x09D631E0, (void *)0x09D631E8,
        (void *)0x09D63200, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63210, (void *)0x09D63218,
        (void *)0x09D63220, (void *)0x09D63228, (void *)0x09D63250, (void *)0x09D63278,
        (void *)0x09D632A0,
    },
};

UnkRecBC D_089C8BD8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631C8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631E0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631F0, (void *)0x09D631F8,
        (void *)0x09D63200, (void *)0x09D63208, (void *)0x09D63230, (void *)0x09D63258,
        (void *)0x09D63280,
    },
};

UnkRecBC D_089C8C94 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631E8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63200, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63210, (void *)0x09D63218,
        (void *)0x09D63220, (void *)0x09D63228, (void *)0x09D63250, (void *)0x09D63278,
        (void *)0x09D632A0,
    },
};

UnkRecBC D_089C8D50 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631B0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631C0, (void *)0x09D631C8,
        (void *)0x09D631D0, (void *)0x09D631D8, (void *)0x09D63200, (void *)0x09D63228,
        (void *)0x09D63250,
    },
};

UnkRecBC D_089C8E0C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C8EC8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, (void *)0x09D631A8,
        &func_088CC4E0, (void *)0x09D631B8, (void *)0x09D631D8, (void *)0x09D631E0,
        (void *)0x09D631F8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63208, (void *)0x09D63210,
        (void *)0x09D63218, (void *)0x09D63220, (void *)0x09D63248, (void *)0x09D63270,
        (void *)0x09D63298,
    },
};

UnkRecBC D_089C8F84 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631A8, (void *)0x09D631C8, (void *)0x09D631D0,
        (void *)0x09D631E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631F8, (void *)0x09D63200,
        (void *)0x09D63208, (void *)0x09D63210, (void *)0x09D63238, (void *)0x09D63260,
        (void *)0x09D63288,
    },
};

UnkRecBC D_089C9040 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, (void *)0x09D63118, (void *)0x09D63120, (void *)0x09D633B0,
        (void *)0x09D634B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D634C8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, (void *)0x09D632D8, (void *)0x09D634D8, (void *)0x09D634E0,
        (void *)0x09D634E8, (void *)0x09D634F0, (void *)0x09D63518, (void *)0x09D63540,
        (void *)0x09D63568,
    },
};

UnkRec20 D_089C90FC = {
    0, 0,
    {
        (void *)0x09D64978, (void *)0x09D63648, (void *)0x09D639E8, (void *)0x09D63A70,
        (void *)0x09D63B98, (void *)0x09D649B8,
    },
};

u32 D_089C911C[12] = {
    0x00000000, 0x00000000, 0x09D649F8, 0x00000000,
    0x00000000, 0x00000000, 0x09D64A18, 0x00000000,
    0x09D64A48, 0x00000000, 0x00000000, 0x09D649B8,
};

UnkRecBC D_089C914C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C9208 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631A8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631D0, (void *)0x09D631D8,
        (void *)0x09D631E0, (void *)0x09D631E8, (void *)0x09D63210, (void *)0x09D63238,
        (void *)0x09D63260,
    },
};

UnkRecBC D_089C92C4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C9380 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63220, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63230, (void *)0x09D63250, (void *)0x09D63258,
        (void *)0x09D63270, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63280, (void *)0x09D63288,
        (void *)0x09D63290, (void *)0x09D63298, (void *)0x09D632C0, (void *)0x09D632E8,
        (void *)0x09D63310,
    },
};

UnkRecBC D_089C943C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C94F8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C95B4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C9670 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631C0, (void *)0x09D631E0, (void *)0x09D631E8,
        (void *)0x09D63200, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63210, (void *)0x09D63218,
        (void *)0x09D63220, (void *)0x09D63228, (void *)0x09D63250, (void *)0x09D63278,
        (void *)0x09D632A0,
    },
};

UnkRecBC D_089C972C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089C97E8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63180, (void *)0x09D631A0, (void *)0x09D631A8,
        (void *)0x09D631C0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631D0, (void *)0x09D631D8,
        (void *)0x09D631E0, (void *)0x09D631E8, (void *)0x09D63210, (void *)0x09D63238,
        (void *)0x09D63260,
    },
};

UnkRecBC D_089C98A4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C9960 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631A8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631D0, (void *)0x09D631D8,
        (void *)0x09D631E0, (void *)0x09D631E8, (void *)0x09D63210, (void *)0x09D63238,
        (void *)0x09D63260,
    },
};

UnkRecBC D_089C9A1C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631D8, (void *)0x09D631E0,
        (void *)0x09D631E8, (void *)0x09D631F0, (void *)0x09D63218, (void *)0x09D63240,
        (void *)0x09D63268,
    },
};

UnkRecBC D_089C9AD8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63158, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63170, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63180, (void *)0x09D63188,
        (void *)0x09D63190, (void *)0x09D63198, (void *)0x09D631C0, (void *)0x09D631E8,
        (void *)0x09D63210,
    },
};

UnkRecBC D_089C9B94 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63170, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63188, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63198, (void *)0x09D631A0,
        (void *)0x09D631A8, (void *)0x09D631B0, (void *)0x09D631D8, (void *)0x09D63200,
        (void *)0x09D63228,
    },
};

UnkRecBC D_089C9C50 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C9D0C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631E0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631F8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63208, (void *)0x09D63210,
        (void *)0x09D63218, (void *)0x09D63220, (void *)0x09D63248, (void *)0x09D63270,
        (void *)0x09D63298,
    },
};

UnkRecBC D_089C9DC8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C9E84 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63190, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631A0, (void *)0x09D631C0, (void *)0x09D631C8,
        (void *)0x09D631E0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631F0, (void *)0x09D631F8,
        (void *)0x09D63200, (void *)0x09D63208, (void *)0x09D63230, (void *)0x09D63258,
        (void *)0x09D63280,
    },
};

UnkRecBC D_089C9F40 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089C9FFC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089CA0B8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63168, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631A8, (void *)0x09D631D0, (void *)0x09D631F8,
        (void *)0x09D63220,
    },
};

UnkRecBC D_089CA174 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089CA230 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089CA2EC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63198, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631A8, (void *)0x09D631B0,
        (void *)0x09D631B8, (void *)0x09D631C0, (void *)0x09D631E8, (void *)0x09D63210,
        (void *)0x09D63238,
    },
};

UnkRecBC D_089CA3A8 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63190, (void *)0x09D631B0, (void *)0x09D631B8,
        (void *)0x09D631D0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631E0, (void *)0x09D631E8,
        (void *)0x09D631F0, (void *)0x09D631F8, (void *)0x09D63220, (void *)0x09D63248,
        (void *)0x09D63270,
    },
};

UnkRecBC D_089CA464 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63180, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63190, (void *)0x09D631B0, (void *)0x09D631B8,
        (void *)0x09D631D0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631E0, (void *)0x09D631E8,
        (void *)0x09D631F0, (void *)0x09D631F8, (void *)0x09D63220, (void *)0x09D63248,
        (void *)0x09D63270,
    },
};

UnkRecBC D_089CA520 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089CA5DC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, (void *)0x09D63130,
        &func_088CC4E0, (void *)0x09D63140, (void *)0x09D63160, (void *)0x09D63168,
        (void *)0x09D63180, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63190, (void *)0x09D63198,
        (void *)0x09D631A0, (void *)0x09D631A8, (void *)0x09D631D0, (void *)0x09D631F8,
        (void *)0x09D63220,
    },
};

UnkRecBC D_089CA698 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, (void *)0x09D63130,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63148, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63158, (void *)0x09D63160,
        (void *)0x09D63168, (void *)0x09D63170, (void *)0x09D63198, (void *)0x09D631C0,
        (void *)0x09D631E8,
    },
};

UnkRecBC D_089CA754 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631A8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631B8, (void *)0x09D631D8, (void *)0x09D631E0,
        (void *)0x09D631F8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63208, (void *)0x09D63210,
        (void *)0x09D63218, (void *)0x09D63220, (void *)0x09D63248, (void *)0x09D63270,
        (void *)0x09D63298,
    },
};

UnkRecBC D_089CA810 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63188, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631A0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631B0, (void *)0x09D631B8,
        (void *)0x09D631C0, (void *)0x09D631C8, (void *)0x09D631F0, (void *)0x09D63218,
        (void *)0x09D63240,
    },
};

UnkRecBC D_089CA8CC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089CA988 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63138, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63148, (void *)0x09D63150,
        (void *)0x09D63158, (void *)0x09D63160, (void *)0x09D63188, (void *)0x09D631B0,
        (void *)0x09D631D8,
    },
};

UnkRecBC D_089CAA44 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, (void *)0x09D63130,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63148, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63158, (void *)0x09D63160,
        (void *)0x09D63168, (void *)0x09D63170, (void *)0x09D63198, (void *)0x09D631C0,
        (void *)0x09D631E8,
    },
};

UnkRecBC D_089CAB00 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63120, &func_088CAB34, &func_088CAB64, (void *)0x09D63130,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63148, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63158, (void *)0x09D63160,
        (void *)0x09D63168, (void *)0x09D63170, (void *)0x09D63198, (void *)0x09D631C0,
        (void *)0x09D631E8,
    },
};

UnkRecBC D_089CABBC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631B0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631C0, (void *)0x09D631C8,
        (void *)0x09D631D0, (void *)0x09D631D8, (void *)0x09D63200, (void *)0x09D63228,
        (void *)0x09D63250,
    },
};

UnkRecBC D_089CAC78 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631B0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631C0, (void *)0x09D631C8,
        (void *)0x09D631D0, (void *)0x09D631D8, (void *)0x09D63200, (void *)0x09D63228,
        (void *)0x09D63250,
    },
};

UnkRecBC D_089CAD34 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63208, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63218, (void *)0x09D63238, (void *)0x09D63240,
        (void *)0x09D63258, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63268, (void *)0x09D63270,
        (void *)0x09D63278, (void *)0x09D63280, (void *)0x09D632A8, (void *)0x09D632D0,
        (void *)0x09D632F8,
    },
};

UnkRecBC D_089CADF0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631B0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631C0, (void *)0x09D631C8,
        (void *)0x09D631D0, (void *)0x09D631D8, (void *)0x09D63200, (void *)0x09D63228,
        (void *)0x09D63250,
    },
};

UnkRecBC D_089CAEAC = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631A8, (void *)0x09D631C8, (void *)0x09D631D0,
        (void *)0x09D631E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631F8, (void *)0x09D63200,
        (void *)0x09D63208, (void *)0x09D63210, (void *)0x09D63238, (void *)0x09D63260,
        (void *)0x09D63288,
    },
};

UnkRecBC D_089CAF68 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63188, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631A0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631B0, (void *)0x09D631B8,
        (void *)0x09D631C0, (void *)0x09D631C8, (void *)0x09D631F0, (void *)0x09D63218,
        (void *)0x09D63240,
    },
};

UnkRecBC D_089CB024 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631B0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631C0, (void *)0x09D631C8,
        (void *)0x09D631D0, (void *)0x09D631D8, (void *)0x09D63200, (void *)0x09D63228,
        (void *)0x09D63250,
    },
};

UnkRecBC D_089CB0E0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63200, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63218, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63228, (void *)0x09D63230,
        (void *)0x09D63238, (void *)0x09D63240, (void *)0x09D63268, (void *)0x09D63290,
        (void *)0x09D632B8,
    },
};

UnkRecBC D_089CB19C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631C0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631D8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631E8, (void *)0x09D631F0,
        (void *)0x09D631F8, (void *)0x09D63200, (void *)0x09D63228, (void *)0x09D63250,
        (void *)0x09D63278,
    },
};

UnkRecBC D_089CB258 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631A8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631D0, (void *)0x09D631D8,
        (void *)0x09D631E0, (void *)0x09D631E8, (void *)0x09D63210, (void *)0x09D63238,
        (void *)0x09D63260,
    },
};

UnkRecBC D_089CB314 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63230, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63248, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63258, (void *)0x09D63260,
        (void *)0x09D63268, (void *)0x09D63270, (void *)0x09D63298, (void *)0x09D632C0,
        (void *)0x09D632E8,
    },
};

UnkRecBC D_089CB3D0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63238, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63250, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63260, (void *)0x09D63268,
        (void *)0x09D63270, (void *)0x09D63278, (void *)0x09D632A0, (void *)0x09D632C8,
        (void *)0x09D632F0,
    },
};

UnkRecBC D_089CB48C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63288, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D63298, (void *)0x09D632B8, (void *)0x09D632C0,
        (void *)0x09D632D8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D632E8, (void *)0x09D632F0,
        (void *)0x09D632F8, (void *)0x09D63300, (void *)0x09D63328, (void *)0x09D63350,
        (void *)0x09D63378,
    },
};

UnkRecBC D_089CB548 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631B0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631C0, (void *)0x09D631C8,
        (void *)0x09D631D0, (void *)0x09D631D8, (void *)0x09D63200, (void *)0x09D63228,
        (void *)0x09D63250,
    },
};

UnkRecBC D_089CB604 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63198, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, (void *)0x09D631A8, (void *)0x09D631C8, (void *)0x09D631D0,
        (void *)0x09D631E8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631F8, (void *)0x09D63200,
        (void *)0x09D63208, (void *)0x09D63210, (void *)0x09D63238, (void *)0x09D63260,
        (void *)0x09D63288,
    },
};

UnkRecBC D_089CB6C0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63188, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631A0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631B0, (void *)0x09D631B8,
        (void *)0x09D631C0, (void *)0x09D631C8, (void *)0x09D631F0, (void *)0x09D63218,
        (void *)0x09D63240,
    },
};

UnkRecBC D_089CB77C = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631B0, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C8, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631D8, (void *)0x09D631E0,
        (void *)0x09D631E8, (void *)0x09D631F0, (void *)0x09D63218, (void *)0x09D63240,
        (void *)0x09D63268,
    },
};

UnkRecBC D_089CB838 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D632B8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D632D0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D632E0, (void *)0x09D632E8,
        (void *)0x09D632F0, (void *)0x09D632F8, (void *)0x09D63320, (void *)0x09D63348,
        (void *)0x09D63370,
    },
};

UnkRecBC D_089CB8F4 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D63268, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D63280, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D63290, (void *)0x09D63298,
        (void *)0x09D632A0, (void *)0x09D632A8, (void *)0x09D632D0, (void *)0x09D632F8,
        (void *)0x09D63320,
    },
};

UnkRecC0 D_089CB9B0 = {
    0, 0,
    {
        (void *)0x09D630B8, &func_088CAA00, &func_088CA2E0, &func_088CA908,
        &func_088CA944, &func_088CA39C, &func_088CA558, (void *)0x09D63118,
        (void *)0x09D631A8, &func_088CAB34, &func_088CAB64, &func_088CC4D8,
        &func_088CC4E0, &func_088CC4F0, &func_088CC4F8, &func_088CC500,
        (void *)0x09D631C0, &func_088CAF54, &func_088CB004, &func_088C8114,
        &func_088C8360, &func_088C83F0, &func_088C859C, &func_088C8760,
        &func_088C88FC, &func_088C8AE0, &func_088C8E5C, &func_088C9060,
        &func_088C9380, &func_088C95B0, &func_088C96F8, &func_088C9834,
        &func_088C9988, &func_088C9B00, &func_088C9D9C, &func_088CA100,
        &func_088CA2D8, &func_088CB474, (void *)0x09D631D0, (void *)0x09D631D8,
        (void *)0x09D631E0, (void *)0x09D631E8, (void *)0x09D63210, (void *)0x09D63238,
        (void *)0x09D63260, 0,
    },
};

void *D_089CBA70[8] = {
    func_08804000, D_09A5F200, D_09C19000, D_09D1A180,
    (void *)0x09D63000, (void *)0x09D65400, 0, 0,
};
