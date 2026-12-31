#include "macros.h"
#include "oam.h"

#include "data/ending_data.h"

#include "structs/ending.h"

#include "constants/ending.h"

#include "gba/memory.h"

const u16 sPal_7478A0[PAL_ROW * 3] = INCBIN_U16("data/ending/7478a0.pal");

const u32 sCreditsCharacterGfx[1280] = INCBIN_U32("data/ending/credits_character.gfx");
const u32 sCreditsCopyrightText1_Gfx[112] = INCBIN_U32("data/ending/copyright_text_1.gfx");
const u32 sCreditsCopyrightText2_Gfx[144] = INCBIN_U32("data/ending/copyright_text_2.gfx");
const u32 sCreditsCopyrightText3_Gfx[176] = INCBIN_U32("data/ending/copyright_text_3.gfx");
const u32 sCreditsCopyrightText4_Gfx[144] = INCBIN_U32("data/ending/copyright_text_4.gfx");

const u16 sPal_749600[PAL_ROW * 6] = INCBIN_U16("data/ending/749600.pal");
const u16 sPal_7496c0[PAL_ROW * 10] = INCBIN_U16("data/ending/7496c0.pal");

const u16 sPreResultsSamusWithoutHelmetBgPal[PAL_ROW * 10] = INCBIN_U16("data/ending/samus_without_helmet_bg.pal");
const u16 sPreResultsSamusSuitlessBgPal[PAL_ROW * 10] = INCBIN_U16("data/ending/samus_suitless_bg.pal");
const u16 sPreResultsSamusObjPal[PAL_ROW * 16] = INCBIN_U16("data/ending/samus_obj.pal");

const u16 sOamFrame_749c80[OAM_DATA_SIZE(25)] = {
    25,
    OAM_ENTRY(-18, -75, OAM_DIMS_32x32, OAM_NO_FLIP, 0x0, 2, 0),
    OAM_ENTRY(-10, -43, OAM_DIMS_16x8, OAM_NO_FLIP, 0x47, 2, 0),
    OAM_ENTRY(-34, -43, OAM_DIMS_32x16, OAM_NO_FLIP, 0x44, 3, 0),
    OAM_ENTRY(-2, -43, OAM_DIMS_32x16, OAM_NO_FLIP, 0x48, 3, 0),
    OAM_ENTRY(-34, -59, OAM_DIMS_16x16, OAM_NO_FLIP, 0x4, 1, 0),
    OAM_ENTRY(-34, -27, OAM_DIMS_16x32, OAM_NO_FLIP, 0xd, 5, 0),
    OAM_ENTRY(-26, 5, OAM_DIMS_8x16, OAM_NO_FLIP, 0x8e, 5, 0),
    OAM_ENTRY(-18, -27, OAM_DIMS_8x8, OAM_NO_FLIP, 0xf, 5, 0),
    OAM_ENTRY(14, -59, OAM_DIMS_16x16, OAM_NO_FLIP, 0xa, 1, 0),
    OAM_ENTRY(30, -51, OAM_DIMS_8x16, OAM_NO_FLIP, 0x2c, 4, 0),
    OAM_ENTRY(22, -35, OAM_DIMS_16x16, OAM_NO_FLIP, 0x6b, 3, 0),
    OAM_ENTRY(6, -27, OAM_DIMS_32x16, OAM_NO_FLIP, 0x89, 6, 0),
    OAM_ENTRY(-10, -27, OAM_DIMS_16x32, OAM_NO_FLIP, 0x10, 7, 0),
    OAM_ENTRY(-18, -19, OAM_DIMS_8x32, OAM_NO_FLIP, 0x2f, 4, 0),
    OAM_ENTRY(6, -11, OAM_DIMS_16x16, OAM_NO_FLIP, 0x90, 3, 0),
    OAM_ENTRY(-10, -3, OAM_DIMS_16x32, OAM_NO_FLIP, 0x13, 3, 0),
    OAM_ENTRY(-10, 29, OAM_DIMS_16x16, OAM_NO_FLIP, 0x93, 6, 0),
    OAM_ENTRY(-18, 13, OAM_DIMS_8x32, OAM_NO_FLIP, 0x52, 7, 0),
    OAM_ENTRY(6, 5, OAM_DIMS_16x32, OAM_NO_FLIP, 0x19, 7, 0),
    OAM_ENTRY(14, 21, OAM_DIMS_16x32, OAM_NO_FLIP, 0x5a, 7, 0),
    OAM_ENTRY(38, 69, OAM_DIMS_8x16, OAM_NO_FLIP, 0x5e, 9, 0),
    OAM_ENTRY(-18, 45, OAM_DIMS_16x32, OAM_NO_FLIP, 0x16, 9, 0),
    OAM_ENTRY(-26, 69, OAM_DIMS_8x8, OAM_NO_FLIP, 0x75, 9, 0),
    OAM_ENTRY(-26, 77, OAM_DIMS_16x8, OAM_NO_FLIP, 0x95, 8, 0),
    OAM_ENTRY(22, 53, OAM_DIMS_16x32, OAM_NO_FLIP, 0x1c, 9, 0),
};

const u16 sOamFrame_749d18[OAM_DATA_SIZE(6)] = {
    6,
    OAM_ENTRY(-34, -75, OAM_DIMS_64x64, OAM_NO_FLIP, 0xc0, 1, 0),
    OAM_ENTRY(30, -75, OAM_DIMS_8x32, OAM_NO_FLIP, 0xc8, 1, 0),
    OAM_ENTRY(30, -43, OAM_DIMS_8x32, OAM_NO_FLIP, 0x148, 1, 0),
    OAM_ENTRY(-34, -11, OAM_DIMS_64x64, OAM_NO_FLIP, 0x1c0, 1, 0),
    OAM_ENTRY(-34, 53, OAM_DIMS_64x32, OAM_NO_FLIP, 0x2c0, 1, 0),
    OAM_ENTRY(30, 53, OAM_DIMS_16x32, OAM_NO_FLIP, 0x2c8, 1, 0),
};

const u16 sOamFrame_749d3e[OAM_DATA_SIZE(4)] = {
    4,
    OAM_ENTRY(-30, -76, OAM_DIMS_64x64, OAM_NO_FLIP, 0xca, 1, 0),
    OAM_ENTRY(-30, -12, OAM_DIMS_64x64, OAM_NO_FLIP, 0x1ca, 1, 0),
    OAM_ENTRY(-30, 52, OAM_DIMS_64x32, OAM_NO_FLIP, 0x2ca, 1, 0),
    OAM_ENTRY(34, 52, OAM_DIMS_16x32, OAM_NO_FLIP, 0x2d2, 1, 0),
};

const u16 sEnding_0_Pal[PAL_ROW * 16] = INCBIN_U16("data/ending/ending_0.pal");
const u16 sEnding_1_Pal[PAL_ROW * 16] = INCBIN_U16("data/ending/ending_1.pal");
const u16 sEnding_2_Pal[PAL_ROW * 16] = INCBIN_U16("data/ending/ending_2.pal");
const u16 sEnding_3_Pal[PAL_ROW * 16] = INCBIN_U16("data/ending/ending_3.pal");
const u16 sEnding_4_Pal[PAL_ROW * 16] = INCBIN_U16("data/ending/ending_4.pal");
const u16 sResultsTextPal[PAL_ROW * 4] = INCBIN_U16("data/ending/results_text.pal");

static const u16 sOamFrame_74a7d8[OAM_DATA_SIZE(5)] = {
    5,
    OAM_ENTRY(-27, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 0, 0, 0),
    OAM_ENTRY(-16, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 2, 0, 0),
    OAM_ENTRY(-3, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 4, 0, 0),
    OAM_ENTRY(5, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 5, 0, 0),
    OAM_ENTRY(16, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 7, 0, 0),
};

static const u16 sOamFrame_74a7f8[OAM_DATA_SIZE(4)] = {
    4,
    OAM_ENTRY(-24, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 9, 0, 0),
    OAM_ENTRY(-13, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 11, 0, 0),
    OAM_ENTRY(-2, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 13, 0, 0),
    OAM_ENTRY(9, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 15, 0, 0),
};

static const u16 sOamFrame_74a812[OAM_DATA_SIZE(3)] = {
    3,
    OAM_ENTRY(-40, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 128, 0, 0),
    OAM_ENTRY(-8, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 132, 0, 0),
    OAM_ENTRY(24, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 136, 0, 0),
};

static const u16 sOamFrame_74a826[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-40, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 260, 0, 0),
};

static const u16 sOamFrame_74a82e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-32, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 276, 0, 0),
};

static const u16 sOamFrame_74a836[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-23, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74a83e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-13, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 256, 0, 0),
};

static const u16 sOamFrame_74a846[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-2, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 286, 0, 0),
};

static const u16 sOamFrame_74a84e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(11, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74a856[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(18, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74a85e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(26, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 278, 0, 0),
};

static const u16 sOamFrame_74a866[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(36, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74a86e[OAM_DATA_SIZE(4)] = {
    4,
    OAM_ENTRY(-54, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 140, 0, 0),
    OAM_ENTRY(-22, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 144, 0, 0),
    OAM_ENTRY(10, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 148, 0, 0),
    OAM_ENTRY(42, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 152, 0, 0),
};

static const u16 sOamFrame_74a888[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-54, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 330, 0, 0),
};

static const u16 sOamFrame_74a890[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-45, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74a898[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-36, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 326, 0, 0),
};

static const u16 sOamFrame_74a8a0[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-27, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 286, 0, 0),
};

static const u16 sOamFrame_74a8a8[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-13, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 286, 0, 0),
};

static const u16 sOamFrame_74a8b0[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-2, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 256, 0, 0),
};

static const u16 sOamFrame_74a8b8[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(7, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74a8c0[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(16, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74a8c8[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(30, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 266, 0, 0),
};

static const u16 sOamFrame_74a8d0[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(39, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74a8d8[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(48, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 286, 0, 0),
};

static const u16 sOamFrame_74a8e0[OAM_DATA_SIZE(5)] = {
    5,
    OAM_ENTRY(-76, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 192, 0, 0),
    OAM_ENTRY(-44, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 196, 0, 0),
    OAM_ENTRY(-12, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 200, 0, 0),
    OAM_ENTRY(20, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 204, 0, 0),
    OAM_ENTRY(52, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 208, 0, 0),
};

static const u16 sOamFrame_74a900[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-76, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 260, 0, 0),
};

static const u16 sOamFrame_74a908[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-67, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74a910[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-59, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 276, 0, 0),
};

static const u16 sOamFrame_74a918[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-51, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 276, 0, 0),
};

static const u16 sOamFrame_74a920[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-42, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74a928[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-33, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 260, 0, 0),
};

static const u16 sOamFrame_74a930[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-24, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74a938[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-17, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74a940[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-9, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 280, 0, 0),
};

static const u16 sOamFrame_74a948[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(1, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 268, 0, 0),
};

static const u16 sOamFrame_74a950[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(13, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74a958[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(21, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74a960[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(30, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74a968[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(39, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 278, 0, 0),
};

static const u16 sOamFrame_74a970[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(50, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 320, 0, 0),
};

static const u16 sOamFrame_74a978[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(61, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74a980[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(69, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 320, 0, 0),
};

static const u16 sOamFrame_74a988[OAM_DATA_SIZE(5)] = {
    5,
    OAM_ENTRY(-63, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 384, 0, 0),
    OAM_ENTRY(-31, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 388, 0, 0),
    OAM_ENTRY(1, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 392, 0, 0),
    OAM_ENTRY(33, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 396, 0, 0),
    OAM_ENTRY(65, -15, OAM_DIMS_8x16, OAM_NO_FLIP, 400, 0, 0),
};

static const u16 sOamFrame_74a9a8[OAM_DATA_SIZE(5)] = {
    5,
    OAM_ENTRY(-27, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 0, 0, 0),
    OAM_ENTRY(-16, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 2, 0, 0),
    OAM_ENTRY(-3, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 4, 0, 0),
    OAM_ENTRY(5, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 5, 0, 0),
    OAM_ENTRY(16, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 7, 0, 0),
};

static const u16 sOamFrame_74a9c8[OAM_DATA_SIZE(4)] = {
    4,
    OAM_ENTRY(-24, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 9, 0, 0),
    OAM_ENTRY(-13, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 11, 0, 0),
    OAM_ENTRY(-2, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 13, 0, 0),
    OAM_ENTRY(9, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 15, 0, 0),
};

static const u16 sOamFrame_74a9e2[OAM_DATA_SIZE(5)] = {
    5,
    OAM_ENTRY(-80, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 128, 0, 0),
    OAM_ENTRY(-48, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 132, 0, 0),
    OAM_ENTRY(-16, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 136, 0, 0),
    OAM_ENTRY(16, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 140, 0, 0),
    OAM_ENTRY(48, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 144, 0, 0),
};

static const u16 sOamFrame_74aa02[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-79, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 262, 0, 0),
};

static const u16 sOamFrame_74aa0a[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-70, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 326, 0, 0),
};

static const u16 sOamFrame_74aa12[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-61, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 286, 0, 0),
};

static const u16 sOamFrame_74aa1a[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-52, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74aa22[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-43, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74aa2a[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-29, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 262, 0, 0),
};

static const u16 sOamFrame_74aa32[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-20, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74aa3a[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-7, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 276, 0, 0),
};

static const u16 sOamFrame_74aa42[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(2, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 256, 0, 0),
};

static const u16 sOamFrame_74aa4a[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(16, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 278, 0, 0),
};

static const u16 sOamFrame_74aa52[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(25, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74aa5a[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(33, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 320, 0, 0),
};

static const u16 sOamFrame_74aa62[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(42, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 320, 0, 0),
};

static const u16 sOamFrame_74aa6a[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(50, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74aa72[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(58, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74aa7a[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(67, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 280, 0, 0),
};

static const u16 sOamFrame_74aa82[OAM_DATA_SIZE(7)] = {
    7,
    OAM_ENTRY(-103, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 192, 0, 0),
    OAM_ENTRY(-71, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 196, 0, 0),
    OAM_ENTRY(-39, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 200, 0, 0),
    OAM_ENTRY(-7, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 204, 0, 0),
    OAM_ENTRY(25, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 208, 0, 0),
    OAM_ENTRY(57, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 212, 0, 0),
    OAM_ENTRY(89, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 216, 0, 0),
};

static const u16 sOamFrame_74aaae[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-100, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74aab6[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-92, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 256, 0, 0),
};

static const u16 sOamFrame_74aabe[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-82, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 326, 0, 0),
};

static const u16 sOamFrame_74aac6[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-73, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 328, 0, 0),
};

static const u16 sOamFrame_74aace[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-58, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 332, 0, 0),
};

static const u16 sOamFrame_74aad6[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-46, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74aade[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-37, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 258, 0, 0),
};

static const u16 sOamFrame_74aae6[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-29, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 274, 0, 0),
};

static const u16 sOamFrame_74aaee[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-19, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74aaf6[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-10, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74aafe[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-1, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 320, 0, 0),
};

static const u16 sOamFrame_74ab06[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(13, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 260, 0, 0),
};

static const u16 sOamFrame_74ab0e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(22, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74ab16[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(30, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 276, 0, 0),
};

static const u16 sOamFrame_74ab1e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(38, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 276, 0, 0),
};

static const u16 sOamFrame_74ab26[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(47, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74ab2e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(56, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 260, 0, 0),
};

static const u16 sOamFrame_74ab36[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(65, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74ab3e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(74, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74ab46[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(83, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 320, 0, 0),
};

static const u16 sOamFrame_74ab4e[OAM_DATA_SIZE(3)] = {
    3,
    OAM_ENTRY(-34, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 384, 0, 0),
    OAM_ENTRY(-2, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 388, 0, 0),
    OAM_ENTRY(30, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 392, 0, 0),
};

static const u16 sOamFrame_74ab62[OAM_DATA_SIZE(5)] = {
    5,
    OAM_ENTRY(-27, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 0, 0, 0),
    OAM_ENTRY(-16, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 2, 0, 0),
    OAM_ENTRY(-3, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 4, 0, 0),
    OAM_ENTRY(5, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 5, 0, 0),
    OAM_ENTRY(16, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 7, 0, 0),
};

static const u16 sOamFrame_74ab82[OAM_DATA_SIZE(4)] = {
    4,
    OAM_ENTRY(-24, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 9, 0, 0),
    OAM_ENTRY(-13, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 11, 0, 0),
    OAM_ENTRY(-2, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 13, 0, 0),
    OAM_ENTRY(9, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 15, 0, 0),
};

static const u16 sOamFrame_74ab9c[OAM_DATA_SIZE(6)] = {
    6,
    OAM_ENTRY(-84, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 128, 0, 0),
    OAM_ENTRY(-52, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 132, 0, 0),
    OAM_ENTRY(-20, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 136, 0, 0),
    OAM_ENTRY(12, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 140, 0, 0),
    OAM_ENTRY(44, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 144, 0, 0),
    OAM_ENTRY(76, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 148, 0, 0),
};

static const u16 sOamFrame_74abc2[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-84, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74abca[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-75, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74abd2[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-66, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 278, 0, 0),
};

static const u16 sOamFrame_74abda[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-56, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 284, 0, 0),
};

static const u16 sOamFrame_74abe2[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-47, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74abea[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-34, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 260, 0, 0),
};

static const u16 sOamFrame_74abf2[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-25, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74abfa[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-16, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 278, 0, 0),
};

static const u16 sOamFrame_74ac02[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-6, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 284, 0, 0),
};

static const u16 sOamFrame_74ac0a[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(2, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 276, 0, 0),
};

static const u16 sOamFrame_74ac12[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(11, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74ac1a[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(20, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74ac22[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(28, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 256, 0, 0),
};

static const u16 sOamFrame_74ac2a[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(38, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 278, 0, 0),
};

static const u16 sOamFrame_74ac32[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(48, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74ac3a[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(57, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 280, 0, 0),
};

static const u16 sOamFrame_74ac42[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(67, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74ac4a[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(75, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74ac52[OAM_DATA_SIZE(4)] = {
    4,
    OAM_ENTRY(-50, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 192, 0, 0),
    OAM_ENTRY(-18, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 196, 0, 0),
    OAM_ENTRY(14, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 200, 0, 0),
    OAM_ENTRY(46, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 204, 0, 0),
};

static const u16 sOamFrame_74ac6c[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-50, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 284, 0, 0),
};

static const u16 sOamFrame_74ac74[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-41, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74ac7c[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-32, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 286, 0, 0),
};

static const u16 sOamFrame_74ac84[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-23, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 260, 0, 0),
};

static const u16 sOamFrame_74ac8c[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-14, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74ac94[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-5, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 280, 0, 0),
};

static const u16 sOamFrame_74ac9c[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(5, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74aca4[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(14, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 326, 0, 0),
};

static const u16 sOamFrame_74acac[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(23, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 256, 0, 0),
};

static const u16 sOamFrame_74acb4[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(32, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 276, 0, 0),
};

static const u16 sOamFrame_74acbc[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(41, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74acc4[OAM_DATA_SIZE(5)] = {
    5,
    OAM_ENTRY(-74, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 205, 0, 0),
    OAM_ENTRY(-42, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 209, 0, 0),
    OAM_ENTRY(-10, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 213, 0, 0),
    OAM_ENTRY(22, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 217, 0, 0),
    OAM_ENTRY(54, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 150, 0, 0),
};

static const u16 sOamFrame_74ace4[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-74, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 320, 0, 0),
};

static const u16 sOamFrame_74acec[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-65, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74acf4[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-56, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 286, 0, 0),
};

static const u16 sOamFrame_74acfc[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-47, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 326, 0, 0),
};

static const u16 sOamFrame_74ad04[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-38, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 278, 0, 0),
};

static const u16 sOamFrame_74ad0c[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-28, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74ad14[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-19, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 280, 0, 0),
};

static const u16 sOamFrame_74ad1c[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-9, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74ad24[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-2, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74ad2c[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(9, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 286, 0, 0),
};

static const u16 sOamFrame_74ad34[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(18, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 256, 0, 0),
};

static const u16 sOamFrame_74ad3c[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(28, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 260, 0, 0),
};

static const u16 sOamFrame_74ad44[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(37, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 260, 0, 0),
};

static const u16 sOamFrame_74ad4c[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(46, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74ad54[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(54, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 276, 0, 0),
};

static const u16 sOamFrame_74ad5c[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(60, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74ad64[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(67, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74ad6c[OAM_DATA_SIZE(5)] = {
    5,
    OAM_ENTRY(-76, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 384, 0, 0),
    OAM_ENTRY(-44, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 388, 0, 0),
    OAM_ENTRY(-12, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 392, 0, 0),
    OAM_ENTRY(20, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 396, 0, 0),
    OAM_ENTRY(52, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 400, 0, 0),
};

static const u16 sOamFrame_74ad8c[OAM_DATA_SIZE(5)] = {
    5,
    OAM_ENTRY(-27, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 0, 0, 0),
    OAM_ENTRY(-16, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 2, 0, 0),
    OAM_ENTRY(-3, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 4, 0, 0),
    OAM_ENTRY(5, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 5, 0, 0),
    OAM_ENTRY(16, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 7, 0, 0),
};

static const u16 sOamFrame_74adac[OAM_DATA_SIZE(4)] = {
    4,
    OAM_ENTRY(-24, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 9, 0, 0),
    OAM_ENTRY(-13, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 11, 0, 0),
    OAM_ENTRY(-2, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 13, 0, 0),
    OAM_ENTRY(9, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 15, 0, 0),
};

static const u16 sOamFrame_74adc6[OAM_DATA_SIZE(5)] = {
    5,
    OAM_ENTRY(-69, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 128, 0, 0),
    OAM_ENTRY(-37, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 132, 0, 0),
    OAM_ENTRY(-5, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 136, 0, 0),
    OAM_ENTRY(27, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 140, 0, 0),
    OAM_ENTRY(59, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 144, 0, 0),
};

static const u16 sOamFrame_74ade6[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-68, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74adee[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-61, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74adf6[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-53, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74adfe[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-44, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 278, 0, 0),
};

static const u16 sOamFrame_74ae06[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-34, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 284, 0, 0),
};

static const u16 sOamFrame_74ae0e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-25, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74ae16[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-14, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74ae1e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-6, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 280, 0, 0),
};

static const u16 sOamFrame_74ae26[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(4, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 324, 0, 0),
};

static const u16 sOamFrame_74ae2e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(14, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74ae36[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(23, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 286, 0, 0),
};

static const u16 sOamFrame_74ae3e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(32, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74ae46[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(39, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74ae4e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(47, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 262, 0, 0),
};

static const u16 sOamFrame_74ae56[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(56, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74ae5e[OAM_DATA_SIZE(6)] = {
    6,
    OAM_ENTRY(-93, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 192, 0, 0),
    OAM_ENTRY(-61, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 196, 0, 0),
    OAM_ENTRY(-29, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 200, 0, 0),
    OAM_ENTRY(3, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 204, 0, 0),
    OAM_ENTRY(35, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 208, 0, 0),
    OAM_ENTRY(67, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 212, 0, 0),
};

static const u16 sOamFrame_74ae84[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-93, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 284, 0, 0),
};

static const u16 sOamFrame_74ae8c[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-84, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74ae94[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-75, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 286, 0, 0),
};

static const u16 sOamFrame_74ae9c[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-66, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 260, 0, 0),
};

static const u16 sOamFrame_74aea4[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-57, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74aeac[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-48, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 280, 0, 0),
};

static const u16 sOamFrame_74aeb4[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-38, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74aebc[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-30, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 256, 0, 0),
};

static const u16 sOamFrame_74aec4[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-21, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 274, 0, 0),
};

static const u16 sOamFrame_74aecc[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-12, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74aed4[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(2, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 262, 0, 0),
};

static const u16 sOamFrame_74aedc[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(11, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74aee4[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(25, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74aeec[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(34, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 258, 0, 0),
};

static const u16 sOamFrame_74aef4[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(42, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 274, 0, 0),
};

static const u16 sOamFrame_74aefc[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(51, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74af04[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(60, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74af0c[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(69, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 282, 0, 0),
};

static const u16 sOamFrame_74af14[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(78, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 320, 0, 0),
};

static const u16 sOamFrame_74af1c[OAM_DATA_SIZE(6)] = {
    6,
    OAM_ENTRY(-78, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 384, 0, 0),
    OAM_ENTRY(-46, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 388, 0, 0),
    OAM_ENTRY(-14, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 392, 0, 0),
    OAM_ENTRY(18, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 396, 0, 0),
    OAM_ENTRY(50, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 400, 0, 0),
    OAM_ENTRY(-22, 0, OAM_DIMS_8x8, OAM_NO_FLIP, 455, 0, 0),
};

static const u16 sOamFrame_74af42[OAM_DATA_SIZE(5)] = {
    5,
    OAM_ENTRY(-27, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 0, 0, 0),
    OAM_ENTRY(-16, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 2, 0, 0),
    OAM_ENTRY(-3, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 4, 0, 0),
    OAM_ENTRY(5, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 5, 0, 0),
    OAM_ENTRY(16, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 7, 0, 0),
};

static const u16 sOamFrame_74af62[OAM_DATA_SIZE(4)] = {
    4,
    OAM_ENTRY(-24, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 9, 0, 0),
    OAM_ENTRY(-13, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 11, 0, 0),
    OAM_ENTRY(-2, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 13, 0, 0),
    OAM_ENTRY(9, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 15, 0, 0),
};

static const u16 sOamFrame_74af7c[OAM_DATA_SIZE(4)] = {
    4,
    OAM_ENTRY(-61, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 128, 0, 0),
    OAM_ENTRY(-29, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 132, 0, 0),
    OAM_ENTRY(3, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 136, 0, 0),
    OAM_ENTRY(35, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 140, 0, 0),
};

static const u16 sOamFrame_74af96[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-61, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 258, 0, 0),
};

static const u16 sOamFrame_74af9e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-52, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74afa6[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-43, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 280, 0, 0),
};

static const u16 sOamFrame_74afae[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-32, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 336, 0, 0),
};

static const u16 sOamFrame_74afb6[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-22, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74afbe[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-14, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74afc6[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-6, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 268, 0, 0),
};

static const u16 sOamFrame_74afce[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(3, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74afd6[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(12, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74afde[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(26, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 334, 0, 0),
};

static const u16 sOamFrame_74afe6[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(35, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74afee[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(43, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74aff6[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(51, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74affe[OAM_DATA_SIZE(5)] = {
    5,
    OAM_ENTRY(-65, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 192, 0, 0),
    OAM_ENTRY(-33, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 196, 0, 0),
    OAM_ENTRY(-1, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 200, 0, 0),
    OAM_ENTRY(31, -16, OAM_DIMS_32x16, OAM_NO_FLIP, 204, 0, 0),
    OAM_ENTRY(63, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 208, 0, 0),
};

static const u16 sOamFrame_74b01e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-65, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 268, 0, 0),
};

static const u16 sOamFrame_74b026[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-56, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74b02e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-47, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 266, 0, 0),
};

static const u16 sOamFrame_74b036[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-38, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 326, 0, 0),
};

static const u16 sOamFrame_74b03e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-29, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 280, 0, 0),
};

static const u16 sOamFrame_74b046[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-19, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 262, 0, 0),
};

static const u16 sOamFrame_74b04e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-10, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74b056[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(-1, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 280, 0, 0),
};

static const u16 sOamFrame_74b05e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(9, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74b066[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(20, -16, OAM_DIMS_8x16, OAM_NO_FLIP, 272, 0, 0),
};

static const u16 sOamFrame_74b06e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(28, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 322, 0, 0),
};

static const u16 sOamFrame_74b076[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(37, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 264, 0, 0),
};

static const u16 sOamFrame_74b07e[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(46, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 278, 0, 0),
};

static const u16 sOamFrame_74b086[OAM_DATA_SIZE(1)] = {
    1,
    OAM_ENTRY(56, -16, OAM_DIMS_16x16, OAM_NO_FLIP, 320, 0, 0),
};

static const u16 sOamFrame_74b08e[OAM_DATA_SIZE(5)] = {
    5,
    OAM_ENTRY(-80, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 384, 0, 0),
    OAM_ENTRY(-48, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 388, 0, 0),
    OAM_ENTRY(-16, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 392, 0, 0),
    OAM_ENTRY(16, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 396, 0, 0),
    OAM_ENTRY(48, -15, OAM_DIMS_32x16, OAM_NO_FLIP, 400, 0, 0),
};

const struct CreditsEntry sCredits[310] = {
    [0] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [1] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [2] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "               "
    },
    [3] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [4] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [5] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "           PRODUCER"
    },
    [6] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [7] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Izushi Takehiro"
    },
    [8] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = ""
    },
    [9] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [10] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [11] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "               "
    },
    [12] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [13] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [14] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "        CHIEF DIRECTOR"
    },
    [15] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [16] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Sakamoto Yoshio"
    },
    [17] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [18] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [19] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [20] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "               "
    },
    [21] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [22] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [23] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "        SYSTEM DIRECTOR"
    },
    [24] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [25] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Hosokawa Takehiko"
    },
    [26] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [27] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [28] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [29] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "        SCENARIO & STORY"
    },
    [30] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [31] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Sakamoto Yoshio"
    },
    [32] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [33] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [34] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [35] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "          GAME DESIGN"
    },
    [36] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [37] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Yamane Tomoyoshi"
    },
    [38] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [39] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Hosokawa Takehiko"
    },
    [40] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [41] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [42] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [43] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "         COURSE DESIGN"
    },
    [44] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [45] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "          Ueda Masani"
    },
    [46] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [47] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "         Nakada Ryuichi"
    },
    [48] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [49] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [50] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [51] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "        VISUAL DIRECTOR"
    },
    [52] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [53] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Yamane Tomoyoshi"
    },
    [54] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [55] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [56] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [57] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "         SAMUS DESIGN"
    },
    [58] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [59] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "         Sano Shinya"
    },
    [60] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [61] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [62] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [63] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "     SAMUS ORIGINAL DESIGN"
    },
    [64] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [65] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Kiyotake Hiroji"
    },
    [66] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [67] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [68] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [69] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "    ENEMY CHARACTER DESIGN"
    },
    [70] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [71] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Yamane Tomoyoshi"
    },
    [72] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [73] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "         Hirano Isao"
    },
    [74] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [75] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "         Sano Shinya"
    },
    [76] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [77] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "      Matsushita Tadashi"
    },
    [78] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [79] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [80] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [81] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "   BACKGROUND GRAPHIC DESIGN"
    },
    [82] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [83] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Morisawa Takayasu"
    },
    [84] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [85] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Miyamoto Fumiko"
    },
    [86] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [87] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [88] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [89] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "        GRAPHIC DESIGN"
    },
    [90] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [91] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Momose Hiroshi"
    },
    [92] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [93] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Sakiyama Chiharu"
    },
    [94] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [95] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [96] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [97] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "       PROGRAM DIRECTOR"
    },
    [98] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [99] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Yamano Katsuya"
    },
    [100] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [101] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [102] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [103] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "       SAMUS PROGRAMMING"
    },
    [104] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [105] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Katsuki Yoshinori"
    },
    [106] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [107] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [108] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [109] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = " ENEMY CHARACTER PROGRAMMING"
    },
    [110] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [111] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Yamano Katsuya"
    },
    [112] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [113] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [114] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [115] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "      SYSTEM PROGRAMMING"
    },
    [116] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [117] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Ozaki Nobuhiro"
    },
    [118] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [119] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [120] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [121] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "   CINEMA SCENE PROGRAMMING"
    },
    [122] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [123] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "         Nakae Eisaku"
    },
    [124] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [125] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [126] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [127] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "       TOOL PROGRAMMING"
    },
    [128] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [129] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Harada Takahiro"
    },
    [130] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [131] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "          Fukui Kota"
    },
    [132] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [133] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Katsuki Yoshinori"
    },
    [134] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [135] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Ozaki Nobuhiro"
    },
    [136] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [137] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Momose Hiroshi"
    },
    [138] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [139] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [140] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [141] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "        SOUND DIRECTOR"
    },
    [142] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [143] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Yamamoto Kenji"
    },
    [144] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [145] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [146] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [147] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "      MUSIC COMPOSITION"
    },
    [148] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [149] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Hamano Minako"
    },
    [150] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [151] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Fujiwara Akira"
    },
    [152] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [153] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [154] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [155] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "  SOUND EFFECTS & PROGRAMMING"
    },
    [156] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [157] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "         Fujii Takaya"
    },
    [158] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [159] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [160] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [161] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "        PACKAGE DESIGN"
    },
    [162] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [163] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Nakamichi Sachiko"
    },
    [164] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [165] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [166] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [167] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "        MANUAL DESIGN"
    },
    [168] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [169] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "      Nakamichi Sachiko"
    },
    [170] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [171] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "         Itani Kiyomi"
    },
    [172] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [173] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Takahashi Yasuko"
    },
    [174] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [175] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [176] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [177] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "         COORDINATION"
    },
    [178] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [179] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Harada Takahiro"
    },
    [180] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [181] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [182] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [183] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "  INTERNATIONAL COORDINATION"
    },
    [184] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [185] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Yamazaki Sakae"
    },
    [186] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [187] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [188] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [189] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "            DEBUG"
    },
    [190] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [191] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       SUPER MARIO CLUB"
    },
    [192] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [193] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "               "
    },
    [194] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [195] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "               "
    },
    [196] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [197] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [198] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [199] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "        SPECIAL THANKS"
    },
    [200] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [201] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Matsumura Satoshi"
    },
    [202] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [203] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "      "
    },
    [204] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [205] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "               "
    },
    [206] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [207] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [208] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "               "
    },
    [209] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [210] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [211] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "               "
    },
    [212] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [213] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [214] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "               "
    },
    [215] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "   NOA ENGLISH LOCALIZATION"
    },
    [216] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [217] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [218] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "   LOCALIZATION MANAGEMENT"
    },
    [219] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [220] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "         Jeff Miller"
    },
    [221] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [222] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "         Leslie Swan"
    },
    [223] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [224] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [225] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [226] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "         LOCALIZATION"
    },
    [227] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [228] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "         Scot Ritchey"
    },
    [229] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [230] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Nathan Bihldorff"
    },
    [231] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [232] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "         Tim O-Leary"
    },
    [233] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [234] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [235] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [236] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "       ENGINEERING DEBUG"
    },
    [237] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [238] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Raychole L'Anett"
    },
    [239] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [240] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Robert Crombie"
    },
    [241] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [242] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Kirk Buchanan"
    },
    [243] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [244] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Yoshinobu Mantani"
    },
    [245] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [246] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "               "
    },
    [247] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [248] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Scott Callahan"
    },
    [249] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [250] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Don Dillinger"
    },
    [251] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [252] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Hisako Sakauchi"
    },
    [253] = {
        .type = CREDIT_LINE_TYPE_RED,
        .text = "               "
    },
    [254] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [255] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [256] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "        SPECIAL THANKS"
    },
    [257] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [258] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "       Tatsumi Kimishima"
    },
    [259] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [260] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "         Mike Fukuda"
    },
    [261] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [262] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "        Hiroshi Kamada"
    },
    [263] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [264] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "               "
    },
    [265] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [266] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "               "
    },
    [267] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [268] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [269] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "               "
    },
    [270] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [271] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [272] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "               "
    },
    [273] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [274] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [275] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "               "
    },
    [276] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [277] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [278] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "      EXECUTIVE PRODUCER"
    },
    [279] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [280] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "         Iwata Satoru"
    },
    [281] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [282] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = ""
    },
    [283] = {
        .type = CREDIT_LINE_TYPE_BLUE,
        .text = "               "
    },
    [284] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [285] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [286] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [287] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "               "
    },
    [288] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [289] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "               "
    },
    [290] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [291] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "               "
    },
    [292] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [293] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "               "
    },
    [294] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [295] = {
        .type = CREDIT_LINE_TYPE_WHITE_BIG,
        .text = "               "
    },
    [296] = {
        .type = CREDIT_LINE_TYPE_ALL_RIGHTS,
        .text = ""
    },
    [297] = {
        .type = CREDIT_LINE_TYPE_THE_COPYRIGHT,
        .text = ""
    },
    [298] = {
        .type = CREDIT_LINE_TYPE_SCENARIO,
        .text = ""
    },
    [299] = {
        .type = CREDIT_LINE_TYPE_RESERVED,
        .text = ""
    },
    [300] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [301] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [302] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [303] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [304] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [305] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [306] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [307] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [308] = {
        .type = CREDIT_LINE_TYPE_BLANK,
        .text = ""
    },
    [309] = {
        .type = CREDIT_LINE_TYPE_END,
        .text = ""
    },
};

const struct EndingFrameData sOam_74dc48[210] = {
    [0] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74a812
    },
    [1] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 60,
        .pFrame = sOamFrame_74a7d8
    },
    [2] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74a86e
    },
    [3] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a8e0
    },
    [4] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 124,
        .unk_6 = 128,
        .pFrame = sOamFrame_74a7f8
    },
    [5] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 158,
        .pFrame = sOamFrame_74a988
    },
    [6] = {
        .unk_0 = 1,
        .unk_1 = 1,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74a826
    },
    [7] = {
        .unk_0 = 1,
        .unk_1 = 5,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74a82e
    },
    [8] = {
        .unk_0 = 1,
        .unk_1 = 9,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74a836
    },
    [9] = {
        .unk_0 = 1,
        .unk_1 = 13,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74a83e
    },
    [10] = {
        .unk_0 = 1,
        .unk_1 = 17,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74a846
    },
    [11] = {
        .unk_0 = 1,
        .unk_1 = 21,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74a84e
    },
    [12] = {
        .unk_0 = 1,
        .unk_1 = 25,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74a856
    },
    [13] = {
        .unk_0 = 1,
        .unk_1 = 29,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74a85e
    },
    [14] = {
        .unk_0 = 1,
        .unk_1 = 33,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74a866
    },
    [15] = {
        .unk_0 = 1,
        .unk_1 = 1,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74a888
    },
    [16] = {
        .unk_0 = 1,
        .unk_1 = 5,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74a890
    },
    [17] = {
        .unk_0 = 1,
        .unk_1 = 9,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74a898
    },
    [18] = {
        .unk_0 = 1,
        .unk_1 = 13,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74a8a0
    },
    [19] = {
        .unk_0 = 1,
        .unk_1 = 17,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74a8a8
    },
    [20] = {
        .unk_0 = 1,
        .unk_1 = 21,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74a8b0
    },
    [21] = {
        .unk_0 = 1,
        .unk_1 = 25,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74a8b8
    },
    [22] = {
        .unk_0 = 1,
        .unk_1 = 29,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74a8c0
    },
    [23] = {
        .unk_0 = 1,
        .unk_1 = 33,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74a8c8
    },
    [24] = {
        .unk_0 = 1,
        .unk_1 = 37,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74a8d0
    },
    [25] = {
        .unk_0 = 1,
        .unk_1 = 41,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74a8d8
    },
    [26] = {
        .unk_0 = 1,
        .unk_1 = 1,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a900
    },
    [27] = {
        .unk_0 = 1,
        .unk_1 = 5,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a908
    },
    [28] = {
        .unk_0 = 1,
        .unk_1 = 9,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a910
    },
    [29] = {
        .unk_0 = 1,
        .unk_1 = 13,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a918
    },
    [30] = {
        .unk_0 = 1,
        .unk_1 = 17,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a920
    },
    [31] = {
        .unk_0 = 1,
        .unk_1 = 21,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a928
    },
    [32] = {
        .unk_0 = 1,
        .unk_1 = 25,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a930
    },
    [33] = {
        .unk_0 = 1,
        .unk_1 = 29,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a938
    },
    [34] = {
        .unk_0 = 1,
        .unk_1 = 33,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a940
    },
    [35] = {
        .unk_0 = 1,
        .unk_1 = 37,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a948
    },
    [36] = {
        .unk_0 = 1,
        .unk_1 = 41,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a950
    },
    [37] = {
        .unk_0 = 1,
        .unk_1 = 45,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a958
    },
    [38] = {
        .unk_0 = 1,
        .unk_1 = 49,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a960
    },
    [39] = {
        .unk_0 = 1,
        .unk_1 = 53,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a968
    },
    [40] = {
        .unk_0 = 1,
        .unk_1 = 57,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a970
    },
    [41] = {
        .unk_0 = 1,
        .unk_1 = 61,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a978
    },
    [42] = {
        .unk_0 = 1,
        .unk_1 = 65,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74a980
    },
    [43] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74af7c
    },
    [44] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 60,
        .pFrame = sOamFrame_74af42
    },
    [45] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b08e
    },
    [46] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74affe
    },
    [47] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 124,
        .unk_6 = 128,
        .pFrame = sOamFrame_74af62
    },
    [48] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 158,
        .pFrame = sOamFrame_74b08e
    },
    [49] = {
        .unk_0 = 1,
        .unk_1 = 1,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74af96
    },
    [50] = {
        .unk_0 = 1,
        .unk_1 = 5,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74af9e
    },
    [51] = {
        .unk_0 = 1,
        .unk_1 = 9,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74afa6
    },
    [52] = {
        .unk_0 = 1,
        .unk_1 = 13,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74afae
    },
    [53] = {
        .unk_0 = 1,
        .unk_1 = 17,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74afb6
    },
    [54] = {
        .unk_0 = 1,
        .unk_1 = 21,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74afbe
    },
    [55] = {
        .unk_0 = 1,
        .unk_1 = 25,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74afc6
    },
    [56] = {
        .unk_0 = 1,
        .unk_1 = 29,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74afce
    },
    [57] = {
        .unk_0 = 1,
        .unk_1 = 33,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74afd6
    },
    [58] = {
        .unk_0 = 1,
        .unk_1 = 37,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74afde
    },
    [59] = {
        .unk_0 = 1,
        .unk_1 = 41,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74afe6
    },
    [60] = {
        .unk_0 = 1,
        .unk_1 = 45,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74afee
    },
    [61] = {
        .unk_0 = 1,
        .unk_1 = 49,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aff6
    },
    [62] = {
        .unk_0 = 1,
        .unk_1 = 1,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b01e
    },
    [63] = {
        .unk_0 = 1,
        .unk_1 = 5,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b026
    },
    [64] = {
        .unk_0 = 1,
        .unk_1 = 9,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b02e
    },
    [65] = {
        .unk_0 = 1,
        .unk_1 = 13,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b036
    },
    [66] = {
        .unk_0 = 1,
        .unk_1 = 17,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b03e
    },
    [67] = {
        .unk_0 = 1,
        .unk_1 = 21,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b046
    },
    [68] = {
        .unk_0 = 1,
        .unk_1 = 25,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b04e
    },
    [69] = {
        .unk_0 = 1,
        .unk_1 = 29,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b056
    },
    [70] = {
        .unk_0 = 1,
        .unk_1 = 33,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b05e
    },
    [71] = {
        .unk_0 = 1,
        .unk_1 = 37,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b066
    },
    [72] = {
        .unk_0 = 1,
        .unk_1 = 41,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b06e
    },
    [73] = {
        .unk_0 = 1,
        .unk_1 = 45,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b076
    },
    [74] = {
        .unk_0 = 1,
        .unk_1 = 49,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b07e
    },
    [75] = {
        .unk_0 = 1,
        .unk_1 = 53,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74b086
    },
    [76] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74a9e2
    },
    [77] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 60,
        .pFrame = sOamFrame_74a9a8
    },
    [78] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ab4e
    },
    [79] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aa82
    },
    [80] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 124,
        .unk_6 = 128,
        .pFrame = sOamFrame_74a9c8
    },
    [81] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 158,
        .pFrame = sOamFrame_74ab4e
    },
    [82] = {
        .unk_0 = 1,
        .unk_1 = 1,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa02
    },
    [83] = {
        .unk_0 = 1,
        .unk_1 = 5,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa0a
    },
    [84] = {
        .unk_0 = 1,
        .unk_1 = 9,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa12
    },
    [85] = {
        .unk_0 = 1,
        .unk_1 = 13,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa1a
    },
    [86] = {
        .unk_0 = 1,
        .unk_1 = 17,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa22
    },
    [87] = {
        .unk_0 = 1,
        .unk_1 = 21,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa2a
    },
    [88] = {
        .unk_0 = 1,
        .unk_1 = 25,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa32
    },
    [89] = {
        .unk_0 = 1,
        .unk_1 = 29,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa3a
    },
    [90] = {
        .unk_0 = 1,
        .unk_1 = 33,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa42
    },
    [91] = {
        .unk_0 = 1,
        .unk_1 = 37,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa4a
    },
    [92] = {
        .unk_0 = 1,
        .unk_1 = 41,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa52
    },
    [93] = {
        .unk_0 = 1,
        .unk_1 = 45,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa5a
    },
    [94] = {
        .unk_0 = 1,
        .unk_1 = 49,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa62
    },
    [95] = {
        .unk_0 = 1,
        .unk_1 = 53,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa6a
    },
    [96] = {
        .unk_0 = 1,
        .unk_1 = 57,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa72
    },
    [97] = {
        .unk_0 = 1,
        .unk_1 = 61,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74aa7a
    },
    [98] = {
        .unk_0 = 1,
        .unk_1 = 1,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aaae
    },
    [99] = {
        .unk_0 = 1,
        .unk_1 = 5,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aab6
    },
    [100] = {
        .unk_0 = 1,
        .unk_1 = 9,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aabe
    },
    [101] = {
        .unk_0 = 1,
        .unk_1 = 13,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aac6
    },
    [102] = {
        .unk_0 = 1,
        .unk_1 = 17,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aace
    },
    [103] = {
        .unk_0 = 1,
        .unk_1 = 21,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aad6
    },
    [104] = {
        .unk_0 = 1,
        .unk_1 = 25,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aade
    },
    [105] = {
        .unk_0 = 1,
        .unk_1 = 29,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aae6
    },
    [106] = {
        .unk_0 = 1,
        .unk_1 = 33,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aaee
    },
    [107] = {
        .unk_0 = 1,
        .unk_1 = 37,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aaf6
    },
    [108] = {
        .unk_0 = 1,
        .unk_1 = 41,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aafe
    },
    [109] = {
        .unk_0 = 1,
        .unk_1 = 45,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ab06
    },
    [110] = {
        .unk_0 = 1,
        .unk_1 = 49,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ab0e
    },
    [111] = {
        .unk_0 = 1,
        .unk_1 = 53,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ab16
    },
    [112] = {
        .unk_0 = 1,
        .unk_1 = 57,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ab1e
    },
    [113] = {
        .unk_0 = 1,
        .unk_1 = 61,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ab26
    },
    [114] = {
        .unk_0 = 1,
        .unk_1 = 65,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ab2e
    },
    [115] = {
        .unk_0 = 1,
        .unk_1 = 69,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ab36
    },
    [116] = {
        .unk_0 = 1,
        .unk_1 = 73,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ab3e
    },
    [117] = {
        .unk_0 = 1,
        .unk_1 = 77,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ab46
    },
    [118] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ab9c
    },
    [119] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 60,
        .pFrame = sOamFrame_74ab62
    },
    [120] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74ac52
    },
    [121] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74acc4
    },
    [122] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 124,
        .unk_6 = 128,
        .pFrame = sOamFrame_74ab82
    },
    [123] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 158,
        .pFrame = sOamFrame_74ad6c
    },
    [124] = {
        .unk_0 = 1,
        .unk_1 = 1,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74abc2
    },
    [125] = {
        .unk_0 = 1,
        .unk_1 = 5,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74abca
    },
    [126] = {
        .unk_0 = 1,
        .unk_1 = 9,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74abd2
    },
    [127] = {
        .unk_0 = 1,
        .unk_1 = 13,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74abda
    },
    [128] = {
        .unk_0 = 1,
        .unk_1 = 17,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74abe2
    },
    [129] = {
        .unk_0 = 1,
        .unk_1 = 21,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74abea
    },
    [130] = {
        .unk_0 = 1,
        .unk_1 = 25,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74abf2
    },
    [131] = {
        .unk_0 = 1,
        .unk_1 = 29,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74abfa
    },
    [132] = {
        .unk_0 = 1,
        .unk_1 = 33,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ac02
    },
    [133] = {
        .unk_0 = 1,
        .unk_1 = 37,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ac0a
    },
    [134] = {
        .unk_0 = 1,
        .unk_1 = 41,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ac12
    },
    [135] = {
        .unk_0 = 1,
        .unk_1 = 45,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ac1a
    },
    [136] = {
        .unk_0 = 1,
        .unk_1 = 49,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ac22
    },
    [137] = {
        .unk_0 = 1,
        .unk_1 = 53,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ac2a
    },
    [138] = {
        .unk_0 = 1,
        .unk_1 = 57,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ac32
    },
    [139] = {
        .unk_0 = 1,
        .unk_1 = 61,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ac3a
    },
    [140] = {
        .unk_0 = 1,
        .unk_1 = 65,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ac42
    },
    [141] = {
        .unk_0 = 1,
        .unk_1 = 69,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ac4a
    },
    [142] = {
        .unk_0 = 1,
        .unk_1 = 1,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74ac6c
    },
    [143] = {
        .unk_0 = 1,
        .unk_1 = 5,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74ac74
    },
    [144] = {
        .unk_0 = 1,
        .unk_1 = 9,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74ac7c
    },
    [145] = {
        .unk_0 = 1,
        .unk_1 = 13,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74ac84
    },
    [146] = {
        .unk_0 = 1,
        .unk_1 = 17,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74ac8c
    },
    [147] = {
        .unk_0 = 1,
        .unk_1 = 21,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74ac94
    },
    [148] = {
        .unk_0 = 1,
        .unk_1 = 25,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74ac9c
    },
    [149] = {
        .unk_0 = 1,
        .unk_1 = 29,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74aca4
    },
    [150] = {
        .unk_0 = 1,
        .unk_1 = 33,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74acac
    },
    [151] = {
        .unk_0 = 1,
        .unk_1 = 37,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74acb4
    },
    [152] = {
        .unk_0 = 1,
        .unk_1 = 41,
        .unk_4 = 120,
        .unk_6 = 92,
        .pFrame = sOamFrame_74acbc
    },
    [153] = {
        .unk_0 = 1,
        .unk_1 = 1,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ace4
    },
    [154] = {
        .unk_0 = 1,
        .unk_1 = 5,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74acec
    },
    [155] = {
        .unk_0 = 1,
        .unk_1 = 9,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74acf4
    },
    [156] = {
        .unk_0 = 1,
        .unk_1 = 13,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74acfc
    },
    [157] = {
        .unk_0 = 1,
        .unk_1 = 17,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ad04
    },
    [158] = {
        .unk_0 = 1,
        .unk_1 = 21,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ad0c
    },
    [159] = {
        .unk_0 = 1,
        .unk_1 = 25,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ad14
    },
    [160] = {
        .unk_0 = 1,
        .unk_1 = 29,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ad1c
    },
    [161] = {
        .unk_0 = 1,
        .unk_1 = 33,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ad24
    },
    [162] = {
        .unk_0 = 1,
        .unk_1 = 37,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ad2c
    },
    [163] = {
        .unk_0 = 1,
        .unk_1 = 41,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ad34
    },
    [164] = {
        .unk_0 = 1,
        .unk_1 = 45,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ad3c
    },
    [165] = {
        .unk_0 = 1,
        .unk_1 = 49,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ad44
    },
    [166] = {
        .unk_0 = 1,
        .unk_1 = 53,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ad4c
    },
    [167] = {
        .unk_0 = 1,
        .unk_1 = 57,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ad54
    },
    [168] = {
        .unk_0 = 1,
        .unk_1 = 61,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ad5c
    },
    [169] = {
        .unk_0 = 1,
        .unk_1 = 65,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ad64
    },
    [170] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74adc6
    },
    [171] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 60,
        .pFrame = sOamFrame_74ad8c
    },
    [172] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74af1c
    },
    [173] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ae5e
    },
    [174] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 124,
        .unk_6 = 128,
        .pFrame = sOamFrame_74adac
    },
    [175] = {
        .unk_0 = 2,
        .unk_1 = 0,
        .unk_4 = 120,
        .unk_6 = 158,
        .pFrame = sOamFrame_74af1c
    },
    [176] = {
        .unk_0 = 1,
        .unk_1 = 1,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ade6
    },
    [177] = {
        .unk_0 = 1,
        .unk_1 = 5,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74adee
    },
    [178] = {
        .unk_0 = 1,
        .unk_1 = 9,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74adf6
    },
    [179] = {
        .unk_0 = 1,
        .unk_1 = 13,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74adfe
    },
    [180] = {
        .unk_0 = 1,
        .unk_1 = 17,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ae06
    },
    [181] = {
        .unk_0 = 1,
        .unk_1 = 21,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ae0e
    },
    [182] = {
        .unk_0 = 1,
        .unk_1 = 25,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ae16
    },
    [183] = {
        .unk_0 = 1,
        .unk_1 = 29,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ae1e
    },
    [184] = {
        .unk_0 = 1,
        .unk_1 = 33,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ae26
    },
    [185] = {
        .unk_0 = 1,
        .unk_1 = 37,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ae2e
    },
    [186] = {
        .unk_0 = 1,
        .unk_1 = 41,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ae36
    },
    [187] = {
        .unk_0 = 1,
        .unk_1 = 45,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ae3e
    },
    [188] = {
        .unk_0 = 1,
        .unk_1 = 49,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ae46
    },
    [189] = {
        .unk_0 = 1,
        .unk_1 = 53,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ae4e
    },
    [190] = {
        .unk_0 = 1,
        .unk_1 = 57,
        .unk_4 = 120,
        .unk_6 = 40,
        .pFrame = sOamFrame_74ae56
    },
    [191] = {
        .unk_0 = 1,
        .unk_1 = 1,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ae84
    },
    [192] = {
        .unk_0 = 1,
        .unk_1 = 5,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ae8c
    },
    [193] = {
        .unk_0 = 1,
        .unk_1 = 9,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ae94
    },
    [194] = {
        .unk_0 = 1,
        .unk_1 = 13,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74ae9c
    },
    [195] = {
        .unk_0 = 1,
        .unk_1 = 17,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aea4
    },
    [196] = {
        .unk_0 = 1,
        .unk_1 = 21,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aeac
    },
    [197] = {
        .unk_0 = 1,
        .unk_1 = 25,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aeb4
    },
    [198] = {
        .unk_0 = 1,
        .unk_1 = 29,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aebc
    },
    [199] = {
        .unk_0 = 1,
        .unk_1 = 33,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aec4
    },
    [200] = {
        .unk_0 = 1,
        .unk_1 = 37,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aecc
    },
    [201] = {
        .unk_0 = 1,
        .unk_1 = 41,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aed4
    },
    [202] = {
        .unk_0 = 1,
        .unk_1 = 45,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aedc
    },
    [203] = {
        .unk_0 = 1,
        .unk_1 = 49,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aee4
    },
    [204] = {
        .unk_0 = 1,
        .unk_1 = 53,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aeec
    },
    [205] = {
        .unk_0 = 1,
        .unk_1 = 57,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aef4
    },
    [206] = {
        .unk_0 = 1,
        .unk_1 = 61,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74aefc
    },
    [207] = {
        .unk_0 = 1,
        .unk_1 = 65,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74af04
    },
    [208] = {
        .unk_0 = 1,
        .unk_1 = 69,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74af0c
    },
    [209] = {
        .unk_0 = 1,
        .unk_1 = 73,
        .unk_4 = 120,
        .unk_6 = 108,
        .pFrame = sOamFrame_74af14
    }
};

const u32* const sPreResultsSamusBgGfxPointers1[4] = {
    sPreResultsSamusSuitedGfx3,
    sPreResultsSamusSuitedGfx5,
    sPreResultsSamusSuitedGfx7,
    sPreResultsSamusSuitedGfx9
};

const u32* const sPreResultsSamusBgGfxPointers2[4] = {
    sPreResultsSamusSuitedGfx4,
    sPreResultsSamusSuitedGfx6,
    sPreResultsSamusSuitedGfx8,
    sPreResultsSamusSuitedGfx10
};

const u8* const sPreResultsSamusBgTilemapPointers[4] = {
    sTilemap_75de04,
    sTilemap_75e100,
    sTilemap_75e414,
    sTilemap_75e6fc
};

const u32 sEndingDigitsGfx[320] = INCBIN_U32("data/ending/digits.gfx");
const u32 sPreResultsSpaceBgGfx[4772] = INCBIN_U32("data/ending/space_bg.gfx.lz");

const u8 sTilemap_7535e0[2208] = INCBIN_U8("data/ending/7535e0.tm.lz");
const u8 sTilemap_753E80[376] = INCBIN_U8("data/ending/753e80.tm.lz");

const u32 sPreResultsSamusSuitedGfx1[853] = INCBIN_U32("data/ending/samus_suited_1.gfx.lz");
const u32 sPreResultsSamusSuitedGfx2[629] = INCBIN_U32("data/ending/samus_suited_2.gfx.lz");
const u32 sPreResultsSamusSuitedGfx3[852] = INCBIN_U32("data/ending/samus_suited_3.gfx.lz");
const u32 sPreResultsSamusSuitedGfx4[852] = INCBIN_U32("data/ending/samus_suited_4.gfx.lz");
const u32 sPreResultsSamusSuitedGfx5[848] = INCBIN_U32("data/ending/samus_suited_5.gfx.lz");
const u32 sPreResultsSamusSuitedGfx6[941] = INCBIN_U32("data/ending/samus_suited_6.gfx.lz");
const u32 sPreResultsSamusSuitedGfx7[915] = INCBIN_U32("data/ending/samus_suited_7.gfx.lz");
const u32 sPreResultsSamusSuitedGfx8[778] = INCBIN_U32("data/ending/samus_suited_8.gfx.lz");
const u32 sPreResultsSamusSuitedGfx9[923] = INCBIN_U32("data/ending/samus_suited_9.gfx.lz");
const u32 sPreResultsSamusSuitedGfx10[496] = INCBIN_U32("data/ending/samus_suited_10.gfx.lz");

const u32 sPreResultsSamusWithoutHelmetBgGfx1[897] = INCBIN_U32("data/ending/samus_without_helmet_bg_1.gfx.lz");
const u32 sPreResultsSamusWithoutHelmetBgGfx2[124] = INCBIN_U32("data/ending/samus_without_helmet_bg_2.gfx.lz");
const u32 sPreResultsSamusSuitlessBgGfx1[710] = INCBIN_U32("data/ending/samus_suitless_bg_1.gfx.lz");
const u32 sPreResultsSamusSuitlessBgGfx2[124] = INCBIN_U32("data/ending/samus_suitless_bg_2.gfx.lz");

const u8 sTilemap_75db50[692] = INCBIN_U8("data/ending/75db50.tm.lz");
const u8 sTilemap_75de04[764] = INCBIN_U8("data/ending/75de04.tm.lz");
const u8 sTilemap_75e100[788] = INCBIN_U8("data/ending/75e100.tm.lz");
const u8 sTilemap_75e414[744] = INCBIN_U8("data/ending/75e414.tm.lz");
const u8 sTilemap_75e6fc[660] = INCBIN_U8("data/ending/75e6fc.tm.lz");
const u8 sTilemap_75E990[516] = INCBIN_U8("data/ending/75e990.tm.lz");
const u8 sTilemap_75EB94[472] = INCBIN_U8("data/ending/75eb94.tm.lz");

const u32 sPreResultsSamusObjGfx[2887] = INCBIN_U32("data/ending/samus_obj.gfx.lz");

const u32 sEnding_0_GfxTop[5628] = INCBIN_U32("data/ending/ending_0_top.gfx.lz");
const u32 sEnding_0_GfxBottom[3191] = INCBIN_U32("data/ending/ending_0_bottom.gfx.lz");
const u32 sEnding_1_GfxTop[5900] = INCBIN_U32("data/ending/ending_1_top.gfx.lz");
const u32 sEnding_1_GfxBottom[2986] = INCBIN_U32("data/ending/ending_1_bottom.gfx.lz");
const u32 sEnding_2_GfxTop[5731] = INCBIN_U32("data/ending/ending_2_top.gfx.lz");
const u32 sEnding_2_GfxBottom[3293] = INCBIN_U32("data/ending/ending_2_bottom.gfx.lz");
const u32 sEnding_3_GfxTop[6364] = INCBIN_U32("data/ending/ending_3_top.gfx.lz");
const u32 sEnding_3_GfxBottom[3818] = INCBIN_U32("data/ending/ending_3_bottom.gfx.lz");
const u32 sEnding_4_GfxTop[6851] = INCBIN_U32("data/ending/ending_4_top.gfx.lz");
const u32 sEnding_4_GfxBottom[3504] = INCBIN_U32("data/ending/ending_4_bottom.gfx.lz");

const u8 sEnding_0_TilemapTop[2204] = INCBIN_U8("data/ending/ending_0_top.tm.lz");
const u8 sEnding_0_TilemapBottom[1472] = INCBIN_U8("data/ending/ending_0_bottom.tm.lz");
const u8 sEnding_1_TilemapTop[2204] = INCBIN_U8("data/ending/ending_1_top.tm.lz");
const u8 sEnding_1_TilemapBottom[1472] = INCBIN_U8("data/ending/ending_1_bottom.tm.lz");
const u8 sEnding_2_TilemapTop[2204] = INCBIN_U8("data/ending/ending_2_top.tm.lz");
const u8 sEnding_2_TilemapBottom[1472] = INCBIN_U8("data/ending/ending_2_bottom.tm.lz");
const u8 sEnding_3_TilemapTop[2204] = INCBIN_U8("data/ending/ending_3_top.tm.lz");
const u8 sEnding_3_TilemapBottom[1476] = INCBIN_U8("data/ending/ending_3_bottom.tm.lz");
const u8 sEnding_4_TilemapTop[2204] = INCBIN_U8("data/ending/ending_4_top.tm.lz");
const u8 sEnding_4_TilemapBottom[1476] = INCBIN_U8("data/ending/ending_4_bottom.tm.lz");

const u32 sResultsScreenEnglishTextGfx[1201] = INCBIN_U32("data/ending/results_english_text.gfx.lz");
const u32 sResultsScreenFrenchTextGfx[1171] = INCBIN_U32("data/ending/results_french_text.gfx.lz");
const u32 sResultsScreenItalianTextGfx[1221] = INCBIN_U32("data/ending/results_italian_text.gfx.lz");
const u32 sResultsScreenSpanishTextGfx[1197] = INCBIN_U32("data/ending/results_spanish_text.gfx.lz");
const u32 sResultsScreenGermanTextGfx[1144] = INCBIN_U32("data/ending/results_german_text.gfx.lz");

static const s8 sArray_79a19c[256] = {
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1
};
