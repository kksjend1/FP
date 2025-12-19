#include "pose.h"

namespace {
#define DIM 18
#define EDIM 18
#define MEDIM 18
typedef void (*Hfun)(double *, double *, double *);
const static double MAHA_THRESH_4 = 7.814727903251177;
const static double MAHA_THRESH_10 = 7.814727903251177;
const static double MAHA_THRESH_13 = 7.814727903251177;
const static double MAHA_THRESH_14 = 7.814727903251177;

/******************************************************************************
 *                      Code generated with SymPy 1.14.0                      *
 *                                                                            *
 *              See http://www.sympy.org/ for more information.               *
 *                                                                            *
 *                         This file is part of 'ekf'                         *
 ******************************************************************************/
void err_fun(double *nom_x, double *delta_x, double *out_8367904716533249511) {
   out_8367904716533249511[0] = delta_x[0] + nom_x[0];
   out_8367904716533249511[1] = delta_x[1] + nom_x[1];
   out_8367904716533249511[2] = delta_x[2] + nom_x[2];
   out_8367904716533249511[3] = delta_x[3] + nom_x[3];
   out_8367904716533249511[4] = delta_x[4] + nom_x[4];
   out_8367904716533249511[5] = delta_x[5] + nom_x[5];
   out_8367904716533249511[6] = delta_x[6] + nom_x[6];
   out_8367904716533249511[7] = delta_x[7] + nom_x[7];
   out_8367904716533249511[8] = delta_x[8] + nom_x[8];
   out_8367904716533249511[9] = delta_x[9] + nom_x[9];
   out_8367904716533249511[10] = delta_x[10] + nom_x[10];
   out_8367904716533249511[11] = delta_x[11] + nom_x[11];
   out_8367904716533249511[12] = delta_x[12] + nom_x[12];
   out_8367904716533249511[13] = delta_x[13] + nom_x[13];
   out_8367904716533249511[14] = delta_x[14] + nom_x[14];
   out_8367904716533249511[15] = delta_x[15] + nom_x[15];
   out_8367904716533249511[16] = delta_x[16] + nom_x[16];
   out_8367904716533249511[17] = delta_x[17] + nom_x[17];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_5762088305992846252) {
   out_5762088305992846252[0] = -nom_x[0] + true_x[0];
   out_5762088305992846252[1] = -nom_x[1] + true_x[1];
   out_5762088305992846252[2] = -nom_x[2] + true_x[2];
   out_5762088305992846252[3] = -nom_x[3] + true_x[3];
   out_5762088305992846252[4] = -nom_x[4] + true_x[4];
   out_5762088305992846252[5] = -nom_x[5] + true_x[5];
   out_5762088305992846252[6] = -nom_x[6] + true_x[6];
   out_5762088305992846252[7] = -nom_x[7] + true_x[7];
   out_5762088305992846252[8] = -nom_x[8] + true_x[8];
   out_5762088305992846252[9] = -nom_x[9] + true_x[9];
   out_5762088305992846252[10] = -nom_x[10] + true_x[10];
   out_5762088305992846252[11] = -nom_x[11] + true_x[11];
   out_5762088305992846252[12] = -nom_x[12] + true_x[12];
   out_5762088305992846252[13] = -nom_x[13] + true_x[13];
   out_5762088305992846252[14] = -nom_x[14] + true_x[14];
   out_5762088305992846252[15] = -nom_x[15] + true_x[15];
   out_5762088305992846252[16] = -nom_x[16] + true_x[16];
   out_5762088305992846252[17] = -nom_x[17] + true_x[17];
}
void H_mod_fun(double *state, double *out_2342184557093253590) {
   out_2342184557093253590[0] = 1.0;
   out_2342184557093253590[1] = 0.0;
   out_2342184557093253590[2] = 0.0;
   out_2342184557093253590[3] = 0.0;
   out_2342184557093253590[4] = 0.0;
   out_2342184557093253590[5] = 0.0;
   out_2342184557093253590[6] = 0.0;
   out_2342184557093253590[7] = 0.0;
   out_2342184557093253590[8] = 0.0;
   out_2342184557093253590[9] = 0.0;
   out_2342184557093253590[10] = 0.0;
   out_2342184557093253590[11] = 0.0;
   out_2342184557093253590[12] = 0.0;
   out_2342184557093253590[13] = 0.0;
   out_2342184557093253590[14] = 0.0;
   out_2342184557093253590[15] = 0.0;
   out_2342184557093253590[16] = 0.0;
   out_2342184557093253590[17] = 0.0;
   out_2342184557093253590[18] = 0.0;
   out_2342184557093253590[19] = 1.0;
   out_2342184557093253590[20] = 0.0;
   out_2342184557093253590[21] = 0.0;
   out_2342184557093253590[22] = 0.0;
   out_2342184557093253590[23] = 0.0;
   out_2342184557093253590[24] = 0.0;
   out_2342184557093253590[25] = 0.0;
   out_2342184557093253590[26] = 0.0;
   out_2342184557093253590[27] = 0.0;
   out_2342184557093253590[28] = 0.0;
   out_2342184557093253590[29] = 0.0;
   out_2342184557093253590[30] = 0.0;
   out_2342184557093253590[31] = 0.0;
   out_2342184557093253590[32] = 0.0;
   out_2342184557093253590[33] = 0.0;
   out_2342184557093253590[34] = 0.0;
   out_2342184557093253590[35] = 0.0;
   out_2342184557093253590[36] = 0.0;
   out_2342184557093253590[37] = 0.0;
   out_2342184557093253590[38] = 1.0;
   out_2342184557093253590[39] = 0.0;
   out_2342184557093253590[40] = 0.0;
   out_2342184557093253590[41] = 0.0;
   out_2342184557093253590[42] = 0.0;
   out_2342184557093253590[43] = 0.0;
   out_2342184557093253590[44] = 0.0;
   out_2342184557093253590[45] = 0.0;
   out_2342184557093253590[46] = 0.0;
   out_2342184557093253590[47] = 0.0;
   out_2342184557093253590[48] = 0.0;
   out_2342184557093253590[49] = 0.0;
   out_2342184557093253590[50] = 0.0;
   out_2342184557093253590[51] = 0.0;
   out_2342184557093253590[52] = 0.0;
   out_2342184557093253590[53] = 0.0;
   out_2342184557093253590[54] = 0.0;
   out_2342184557093253590[55] = 0.0;
   out_2342184557093253590[56] = 0.0;
   out_2342184557093253590[57] = 1.0;
   out_2342184557093253590[58] = 0.0;
   out_2342184557093253590[59] = 0.0;
   out_2342184557093253590[60] = 0.0;
   out_2342184557093253590[61] = 0.0;
   out_2342184557093253590[62] = 0.0;
   out_2342184557093253590[63] = 0.0;
   out_2342184557093253590[64] = 0.0;
   out_2342184557093253590[65] = 0.0;
   out_2342184557093253590[66] = 0.0;
   out_2342184557093253590[67] = 0.0;
   out_2342184557093253590[68] = 0.0;
   out_2342184557093253590[69] = 0.0;
   out_2342184557093253590[70] = 0.0;
   out_2342184557093253590[71] = 0.0;
   out_2342184557093253590[72] = 0.0;
   out_2342184557093253590[73] = 0.0;
   out_2342184557093253590[74] = 0.0;
   out_2342184557093253590[75] = 0.0;
   out_2342184557093253590[76] = 1.0;
   out_2342184557093253590[77] = 0.0;
   out_2342184557093253590[78] = 0.0;
   out_2342184557093253590[79] = 0.0;
   out_2342184557093253590[80] = 0.0;
   out_2342184557093253590[81] = 0.0;
   out_2342184557093253590[82] = 0.0;
   out_2342184557093253590[83] = 0.0;
   out_2342184557093253590[84] = 0.0;
   out_2342184557093253590[85] = 0.0;
   out_2342184557093253590[86] = 0.0;
   out_2342184557093253590[87] = 0.0;
   out_2342184557093253590[88] = 0.0;
   out_2342184557093253590[89] = 0.0;
   out_2342184557093253590[90] = 0.0;
   out_2342184557093253590[91] = 0.0;
   out_2342184557093253590[92] = 0.0;
   out_2342184557093253590[93] = 0.0;
   out_2342184557093253590[94] = 0.0;
   out_2342184557093253590[95] = 1.0;
   out_2342184557093253590[96] = 0.0;
   out_2342184557093253590[97] = 0.0;
   out_2342184557093253590[98] = 0.0;
   out_2342184557093253590[99] = 0.0;
   out_2342184557093253590[100] = 0.0;
   out_2342184557093253590[101] = 0.0;
   out_2342184557093253590[102] = 0.0;
   out_2342184557093253590[103] = 0.0;
   out_2342184557093253590[104] = 0.0;
   out_2342184557093253590[105] = 0.0;
   out_2342184557093253590[106] = 0.0;
   out_2342184557093253590[107] = 0.0;
   out_2342184557093253590[108] = 0.0;
   out_2342184557093253590[109] = 0.0;
   out_2342184557093253590[110] = 0.0;
   out_2342184557093253590[111] = 0.0;
   out_2342184557093253590[112] = 0.0;
   out_2342184557093253590[113] = 0.0;
   out_2342184557093253590[114] = 1.0;
   out_2342184557093253590[115] = 0.0;
   out_2342184557093253590[116] = 0.0;
   out_2342184557093253590[117] = 0.0;
   out_2342184557093253590[118] = 0.0;
   out_2342184557093253590[119] = 0.0;
   out_2342184557093253590[120] = 0.0;
   out_2342184557093253590[121] = 0.0;
   out_2342184557093253590[122] = 0.0;
   out_2342184557093253590[123] = 0.0;
   out_2342184557093253590[124] = 0.0;
   out_2342184557093253590[125] = 0.0;
   out_2342184557093253590[126] = 0.0;
   out_2342184557093253590[127] = 0.0;
   out_2342184557093253590[128] = 0.0;
   out_2342184557093253590[129] = 0.0;
   out_2342184557093253590[130] = 0.0;
   out_2342184557093253590[131] = 0.0;
   out_2342184557093253590[132] = 0.0;
   out_2342184557093253590[133] = 1.0;
   out_2342184557093253590[134] = 0.0;
   out_2342184557093253590[135] = 0.0;
   out_2342184557093253590[136] = 0.0;
   out_2342184557093253590[137] = 0.0;
   out_2342184557093253590[138] = 0.0;
   out_2342184557093253590[139] = 0.0;
   out_2342184557093253590[140] = 0.0;
   out_2342184557093253590[141] = 0.0;
   out_2342184557093253590[142] = 0.0;
   out_2342184557093253590[143] = 0.0;
   out_2342184557093253590[144] = 0.0;
   out_2342184557093253590[145] = 0.0;
   out_2342184557093253590[146] = 0.0;
   out_2342184557093253590[147] = 0.0;
   out_2342184557093253590[148] = 0.0;
   out_2342184557093253590[149] = 0.0;
   out_2342184557093253590[150] = 0.0;
   out_2342184557093253590[151] = 0.0;
   out_2342184557093253590[152] = 1.0;
   out_2342184557093253590[153] = 0.0;
   out_2342184557093253590[154] = 0.0;
   out_2342184557093253590[155] = 0.0;
   out_2342184557093253590[156] = 0.0;
   out_2342184557093253590[157] = 0.0;
   out_2342184557093253590[158] = 0.0;
   out_2342184557093253590[159] = 0.0;
   out_2342184557093253590[160] = 0.0;
   out_2342184557093253590[161] = 0.0;
   out_2342184557093253590[162] = 0.0;
   out_2342184557093253590[163] = 0.0;
   out_2342184557093253590[164] = 0.0;
   out_2342184557093253590[165] = 0.0;
   out_2342184557093253590[166] = 0.0;
   out_2342184557093253590[167] = 0.0;
   out_2342184557093253590[168] = 0.0;
   out_2342184557093253590[169] = 0.0;
   out_2342184557093253590[170] = 0.0;
   out_2342184557093253590[171] = 1.0;
   out_2342184557093253590[172] = 0.0;
   out_2342184557093253590[173] = 0.0;
   out_2342184557093253590[174] = 0.0;
   out_2342184557093253590[175] = 0.0;
   out_2342184557093253590[176] = 0.0;
   out_2342184557093253590[177] = 0.0;
   out_2342184557093253590[178] = 0.0;
   out_2342184557093253590[179] = 0.0;
   out_2342184557093253590[180] = 0.0;
   out_2342184557093253590[181] = 0.0;
   out_2342184557093253590[182] = 0.0;
   out_2342184557093253590[183] = 0.0;
   out_2342184557093253590[184] = 0.0;
   out_2342184557093253590[185] = 0.0;
   out_2342184557093253590[186] = 0.0;
   out_2342184557093253590[187] = 0.0;
   out_2342184557093253590[188] = 0.0;
   out_2342184557093253590[189] = 0.0;
   out_2342184557093253590[190] = 1.0;
   out_2342184557093253590[191] = 0.0;
   out_2342184557093253590[192] = 0.0;
   out_2342184557093253590[193] = 0.0;
   out_2342184557093253590[194] = 0.0;
   out_2342184557093253590[195] = 0.0;
   out_2342184557093253590[196] = 0.0;
   out_2342184557093253590[197] = 0.0;
   out_2342184557093253590[198] = 0.0;
   out_2342184557093253590[199] = 0.0;
   out_2342184557093253590[200] = 0.0;
   out_2342184557093253590[201] = 0.0;
   out_2342184557093253590[202] = 0.0;
   out_2342184557093253590[203] = 0.0;
   out_2342184557093253590[204] = 0.0;
   out_2342184557093253590[205] = 0.0;
   out_2342184557093253590[206] = 0.0;
   out_2342184557093253590[207] = 0.0;
   out_2342184557093253590[208] = 0.0;
   out_2342184557093253590[209] = 1.0;
   out_2342184557093253590[210] = 0.0;
   out_2342184557093253590[211] = 0.0;
   out_2342184557093253590[212] = 0.0;
   out_2342184557093253590[213] = 0.0;
   out_2342184557093253590[214] = 0.0;
   out_2342184557093253590[215] = 0.0;
   out_2342184557093253590[216] = 0.0;
   out_2342184557093253590[217] = 0.0;
   out_2342184557093253590[218] = 0.0;
   out_2342184557093253590[219] = 0.0;
   out_2342184557093253590[220] = 0.0;
   out_2342184557093253590[221] = 0.0;
   out_2342184557093253590[222] = 0.0;
   out_2342184557093253590[223] = 0.0;
   out_2342184557093253590[224] = 0.0;
   out_2342184557093253590[225] = 0.0;
   out_2342184557093253590[226] = 0.0;
   out_2342184557093253590[227] = 0.0;
   out_2342184557093253590[228] = 1.0;
   out_2342184557093253590[229] = 0.0;
   out_2342184557093253590[230] = 0.0;
   out_2342184557093253590[231] = 0.0;
   out_2342184557093253590[232] = 0.0;
   out_2342184557093253590[233] = 0.0;
   out_2342184557093253590[234] = 0.0;
   out_2342184557093253590[235] = 0.0;
   out_2342184557093253590[236] = 0.0;
   out_2342184557093253590[237] = 0.0;
   out_2342184557093253590[238] = 0.0;
   out_2342184557093253590[239] = 0.0;
   out_2342184557093253590[240] = 0.0;
   out_2342184557093253590[241] = 0.0;
   out_2342184557093253590[242] = 0.0;
   out_2342184557093253590[243] = 0.0;
   out_2342184557093253590[244] = 0.0;
   out_2342184557093253590[245] = 0.0;
   out_2342184557093253590[246] = 0.0;
   out_2342184557093253590[247] = 1.0;
   out_2342184557093253590[248] = 0.0;
   out_2342184557093253590[249] = 0.0;
   out_2342184557093253590[250] = 0.0;
   out_2342184557093253590[251] = 0.0;
   out_2342184557093253590[252] = 0.0;
   out_2342184557093253590[253] = 0.0;
   out_2342184557093253590[254] = 0.0;
   out_2342184557093253590[255] = 0.0;
   out_2342184557093253590[256] = 0.0;
   out_2342184557093253590[257] = 0.0;
   out_2342184557093253590[258] = 0.0;
   out_2342184557093253590[259] = 0.0;
   out_2342184557093253590[260] = 0.0;
   out_2342184557093253590[261] = 0.0;
   out_2342184557093253590[262] = 0.0;
   out_2342184557093253590[263] = 0.0;
   out_2342184557093253590[264] = 0.0;
   out_2342184557093253590[265] = 0.0;
   out_2342184557093253590[266] = 1.0;
   out_2342184557093253590[267] = 0.0;
   out_2342184557093253590[268] = 0.0;
   out_2342184557093253590[269] = 0.0;
   out_2342184557093253590[270] = 0.0;
   out_2342184557093253590[271] = 0.0;
   out_2342184557093253590[272] = 0.0;
   out_2342184557093253590[273] = 0.0;
   out_2342184557093253590[274] = 0.0;
   out_2342184557093253590[275] = 0.0;
   out_2342184557093253590[276] = 0.0;
   out_2342184557093253590[277] = 0.0;
   out_2342184557093253590[278] = 0.0;
   out_2342184557093253590[279] = 0.0;
   out_2342184557093253590[280] = 0.0;
   out_2342184557093253590[281] = 0.0;
   out_2342184557093253590[282] = 0.0;
   out_2342184557093253590[283] = 0.0;
   out_2342184557093253590[284] = 0.0;
   out_2342184557093253590[285] = 1.0;
   out_2342184557093253590[286] = 0.0;
   out_2342184557093253590[287] = 0.0;
   out_2342184557093253590[288] = 0.0;
   out_2342184557093253590[289] = 0.0;
   out_2342184557093253590[290] = 0.0;
   out_2342184557093253590[291] = 0.0;
   out_2342184557093253590[292] = 0.0;
   out_2342184557093253590[293] = 0.0;
   out_2342184557093253590[294] = 0.0;
   out_2342184557093253590[295] = 0.0;
   out_2342184557093253590[296] = 0.0;
   out_2342184557093253590[297] = 0.0;
   out_2342184557093253590[298] = 0.0;
   out_2342184557093253590[299] = 0.0;
   out_2342184557093253590[300] = 0.0;
   out_2342184557093253590[301] = 0.0;
   out_2342184557093253590[302] = 0.0;
   out_2342184557093253590[303] = 0.0;
   out_2342184557093253590[304] = 1.0;
   out_2342184557093253590[305] = 0.0;
   out_2342184557093253590[306] = 0.0;
   out_2342184557093253590[307] = 0.0;
   out_2342184557093253590[308] = 0.0;
   out_2342184557093253590[309] = 0.0;
   out_2342184557093253590[310] = 0.0;
   out_2342184557093253590[311] = 0.0;
   out_2342184557093253590[312] = 0.0;
   out_2342184557093253590[313] = 0.0;
   out_2342184557093253590[314] = 0.0;
   out_2342184557093253590[315] = 0.0;
   out_2342184557093253590[316] = 0.0;
   out_2342184557093253590[317] = 0.0;
   out_2342184557093253590[318] = 0.0;
   out_2342184557093253590[319] = 0.0;
   out_2342184557093253590[320] = 0.0;
   out_2342184557093253590[321] = 0.0;
   out_2342184557093253590[322] = 0.0;
   out_2342184557093253590[323] = 1.0;
}
void f_fun(double *state, double dt, double *out_9158306265143188560) {
   out_9158306265143188560[0] = atan2((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), -(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]));
   out_9158306265143188560[1] = asin(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]));
   out_9158306265143188560[2] = atan2(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), -(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]));
   out_9158306265143188560[3] = dt*state[12] + state[3];
   out_9158306265143188560[4] = dt*state[13] + state[4];
   out_9158306265143188560[5] = dt*state[14] + state[5];
   out_9158306265143188560[6] = state[6];
   out_9158306265143188560[7] = state[7];
   out_9158306265143188560[8] = state[8];
   out_9158306265143188560[9] = state[9];
   out_9158306265143188560[10] = state[10];
   out_9158306265143188560[11] = state[11];
   out_9158306265143188560[12] = state[12];
   out_9158306265143188560[13] = state[13];
   out_9158306265143188560[14] = state[14];
   out_9158306265143188560[15] = state[15];
   out_9158306265143188560[16] = state[16];
   out_9158306265143188560[17] = state[17];
}
void F_fun(double *state, double dt, double *out_4409059259837585746) {
   out_4409059259837585746[0] = ((-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*cos(state[0])*cos(state[1]) - sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*cos(state[0])*cos(state[1]) - sin(dt*state[6])*sin(state[0])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_4409059259837585746[1] = ((-sin(dt*state[6])*sin(dt*state[8]) - sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*cos(state[1]) - (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*sin(state[1]) - sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(state[0]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*sin(state[1]) + (-sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) + sin(dt*state[8])*cos(dt*state[6]))*cos(state[1]) - sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(state[0]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_4409059259837585746[2] = 0;
   out_4409059259837585746[3] = 0;
   out_4409059259837585746[4] = 0;
   out_4409059259837585746[5] = 0;
   out_4409059259837585746[6] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(dt*cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) - dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_4409059259837585746[7] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*sin(dt*state[7])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[6])*sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) - dt*sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[7])*cos(dt*state[6])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[8])*sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]) - dt*sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_4409059259837585746[8] = ((dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((dt*sin(dt*state[6])*sin(dt*state[8]) + dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_4409059259837585746[9] = 0;
   out_4409059259837585746[10] = 0;
   out_4409059259837585746[11] = 0;
   out_4409059259837585746[12] = 0;
   out_4409059259837585746[13] = 0;
   out_4409059259837585746[14] = 0;
   out_4409059259837585746[15] = 0;
   out_4409059259837585746[16] = 0;
   out_4409059259837585746[17] = 0;
   out_4409059259837585746[18] = (-sin(dt*state[7])*sin(state[0])*cos(state[1]) - sin(dt*state[8])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_4409059259837585746[19] = (-sin(dt*state[7])*sin(state[1])*cos(state[0]) + sin(dt*state[8])*sin(state[0])*sin(state[1])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_4409059259837585746[20] = 0;
   out_4409059259837585746[21] = 0;
   out_4409059259837585746[22] = 0;
   out_4409059259837585746[23] = 0;
   out_4409059259837585746[24] = 0;
   out_4409059259837585746[25] = (dt*sin(dt*state[7])*sin(dt*state[8])*sin(state[0])*cos(state[1]) - dt*sin(dt*state[7])*sin(state[1])*cos(dt*state[8]) + dt*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_4409059259837585746[26] = (-dt*sin(dt*state[8])*sin(state[1])*cos(dt*state[7]) - dt*sin(state[0])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_4409059259837585746[27] = 0;
   out_4409059259837585746[28] = 0;
   out_4409059259837585746[29] = 0;
   out_4409059259837585746[30] = 0;
   out_4409059259837585746[31] = 0;
   out_4409059259837585746[32] = 0;
   out_4409059259837585746[33] = 0;
   out_4409059259837585746[34] = 0;
   out_4409059259837585746[35] = 0;
   out_4409059259837585746[36] = ((sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_4409059259837585746[37] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-sin(dt*state[7])*sin(state[2])*cos(state[0])*cos(state[1]) + sin(dt*state[8])*sin(state[0])*sin(state[2])*cos(dt*state[7])*cos(state[1]) - sin(state[1])*sin(state[2])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(-sin(dt*state[7])*cos(state[0])*cos(state[1])*cos(state[2]) + sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1])*cos(state[2]) - sin(state[1])*cos(dt*state[7])*cos(dt*state[8])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_4409059259837585746[38] = ((-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (-sin(state[0])*sin(state[1])*sin(state[2]) - cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_4409059259837585746[39] = 0;
   out_4409059259837585746[40] = 0;
   out_4409059259837585746[41] = 0;
   out_4409059259837585746[42] = 0;
   out_4409059259837585746[43] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(dt*(sin(state[0])*cos(state[2]) - sin(state[1])*sin(state[2])*cos(state[0]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*sin(state[2])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(dt*(-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_4409059259837585746[44] = (dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*sin(state[2])*cos(dt*state[7])*cos(state[1]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + (dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[7])*cos(state[1])*cos(state[2]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_4409059259837585746[45] = 0;
   out_4409059259837585746[46] = 0;
   out_4409059259837585746[47] = 0;
   out_4409059259837585746[48] = 0;
   out_4409059259837585746[49] = 0;
   out_4409059259837585746[50] = 0;
   out_4409059259837585746[51] = 0;
   out_4409059259837585746[52] = 0;
   out_4409059259837585746[53] = 0;
   out_4409059259837585746[54] = 0;
   out_4409059259837585746[55] = 0;
   out_4409059259837585746[56] = 0;
   out_4409059259837585746[57] = 1;
   out_4409059259837585746[58] = 0;
   out_4409059259837585746[59] = 0;
   out_4409059259837585746[60] = 0;
   out_4409059259837585746[61] = 0;
   out_4409059259837585746[62] = 0;
   out_4409059259837585746[63] = 0;
   out_4409059259837585746[64] = 0;
   out_4409059259837585746[65] = 0;
   out_4409059259837585746[66] = dt;
   out_4409059259837585746[67] = 0;
   out_4409059259837585746[68] = 0;
   out_4409059259837585746[69] = 0;
   out_4409059259837585746[70] = 0;
   out_4409059259837585746[71] = 0;
   out_4409059259837585746[72] = 0;
   out_4409059259837585746[73] = 0;
   out_4409059259837585746[74] = 0;
   out_4409059259837585746[75] = 0;
   out_4409059259837585746[76] = 1;
   out_4409059259837585746[77] = 0;
   out_4409059259837585746[78] = 0;
   out_4409059259837585746[79] = 0;
   out_4409059259837585746[80] = 0;
   out_4409059259837585746[81] = 0;
   out_4409059259837585746[82] = 0;
   out_4409059259837585746[83] = 0;
   out_4409059259837585746[84] = 0;
   out_4409059259837585746[85] = dt;
   out_4409059259837585746[86] = 0;
   out_4409059259837585746[87] = 0;
   out_4409059259837585746[88] = 0;
   out_4409059259837585746[89] = 0;
   out_4409059259837585746[90] = 0;
   out_4409059259837585746[91] = 0;
   out_4409059259837585746[92] = 0;
   out_4409059259837585746[93] = 0;
   out_4409059259837585746[94] = 0;
   out_4409059259837585746[95] = 1;
   out_4409059259837585746[96] = 0;
   out_4409059259837585746[97] = 0;
   out_4409059259837585746[98] = 0;
   out_4409059259837585746[99] = 0;
   out_4409059259837585746[100] = 0;
   out_4409059259837585746[101] = 0;
   out_4409059259837585746[102] = 0;
   out_4409059259837585746[103] = 0;
   out_4409059259837585746[104] = dt;
   out_4409059259837585746[105] = 0;
   out_4409059259837585746[106] = 0;
   out_4409059259837585746[107] = 0;
   out_4409059259837585746[108] = 0;
   out_4409059259837585746[109] = 0;
   out_4409059259837585746[110] = 0;
   out_4409059259837585746[111] = 0;
   out_4409059259837585746[112] = 0;
   out_4409059259837585746[113] = 0;
   out_4409059259837585746[114] = 1;
   out_4409059259837585746[115] = 0;
   out_4409059259837585746[116] = 0;
   out_4409059259837585746[117] = 0;
   out_4409059259837585746[118] = 0;
   out_4409059259837585746[119] = 0;
   out_4409059259837585746[120] = 0;
   out_4409059259837585746[121] = 0;
   out_4409059259837585746[122] = 0;
   out_4409059259837585746[123] = 0;
   out_4409059259837585746[124] = 0;
   out_4409059259837585746[125] = 0;
   out_4409059259837585746[126] = 0;
   out_4409059259837585746[127] = 0;
   out_4409059259837585746[128] = 0;
   out_4409059259837585746[129] = 0;
   out_4409059259837585746[130] = 0;
   out_4409059259837585746[131] = 0;
   out_4409059259837585746[132] = 0;
   out_4409059259837585746[133] = 1;
   out_4409059259837585746[134] = 0;
   out_4409059259837585746[135] = 0;
   out_4409059259837585746[136] = 0;
   out_4409059259837585746[137] = 0;
   out_4409059259837585746[138] = 0;
   out_4409059259837585746[139] = 0;
   out_4409059259837585746[140] = 0;
   out_4409059259837585746[141] = 0;
   out_4409059259837585746[142] = 0;
   out_4409059259837585746[143] = 0;
   out_4409059259837585746[144] = 0;
   out_4409059259837585746[145] = 0;
   out_4409059259837585746[146] = 0;
   out_4409059259837585746[147] = 0;
   out_4409059259837585746[148] = 0;
   out_4409059259837585746[149] = 0;
   out_4409059259837585746[150] = 0;
   out_4409059259837585746[151] = 0;
   out_4409059259837585746[152] = 1;
   out_4409059259837585746[153] = 0;
   out_4409059259837585746[154] = 0;
   out_4409059259837585746[155] = 0;
   out_4409059259837585746[156] = 0;
   out_4409059259837585746[157] = 0;
   out_4409059259837585746[158] = 0;
   out_4409059259837585746[159] = 0;
   out_4409059259837585746[160] = 0;
   out_4409059259837585746[161] = 0;
   out_4409059259837585746[162] = 0;
   out_4409059259837585746[163] = 0;
   out_4409059259837585746[164] = 0;
   out_4409059259837585746[165] = 0;
   out_4409059259837585746[166] = 0;
   out_4409059259837585746[167] = 0;
   out_4409059259837585746[168] = 0;
   out_4409059259837585746[169] = 0;
   out_4409059259837585746[170] = 0;
   out_4409059259837585746[171] = 1;
   out_4409059259837585746[172] = 0;
   out_4409059259837585746[173] = 0;
   out_4409059259837585746[174] = 0;
   out_4409059259837585746[175] = 0;
   out_4409059259837585746[176] = 0;
   out_4409059259837585746[177] = 0;
   out_4409059259837585746[178] = 0;
   out_4409059259837585746[179] = 0;
   out_4409059259837585746[180] = 0;
   out_4409059259837585746[181] = 0;
   out_4409059259837585746[182] = 0;
   out_4409059259837585746[183] = 0;
   out_4409059259837585746[184] = 0;
   out_4409059259837585746[185] = 0;
   out_4409059259837585746[186] = 0;
   out_4409059259837585746[187] = 0;
   out_4409059259837585746[188] = 0;
   out_4409059259837585746[189] = 0;
   out_4409059259837585746[190] = 1;
   out_4409059259837585746[191] = 0;
   out_4409059259837585746[192] = 0;
   out_4409059259837585746[193] = 0;
   out_4409059259837585746[194] = 0;
   out_4409059259837585746[195] = 0;
   out_4409059259837585746[196] = 0;
   out_4409059259837585746[197] = 0;
   out_4409059259837585746[198] = 0;
   out_4409059259837585746[199] = 0;
   out_4409059259837585746[200] = 0;
   out_4409059259837585746[201] = 0;
   out_4409059259837585746[202] = 0;
   out_4409059259837585746[203] = 0;
   out_4409059259837585746[204] = 0;
   out_4409059259837585746[205] = 0;
   out_4409059259837585746[206] = 0;
   out_4409059259837585746[207] = 0;
   out_4409059259837585746[208] = 0;
   out_4409059259837585746[209] = 1;
   out_4409059259837585746[210] = 0;
   out_4409059259837585746[211] = 0;
   out_4409059259837585746[212] = 0;
   out_4409059259837585746[213] = 0;
   out_4409059259837585746[214] = 0;
   out_4409059259837585746[215] = 0;
   out_4409059259837585746[216] = 0;
   out_4409059259837585746[217] = 0;
   out_4409059259837585746[218] = 0;
   out_4409059259837585746[219] = 0;
   out_4409059259837585746[220] = 0;
   out_4409059259837585746[221] = 0;
   out_4409059259837585746[222] = 0;
   out_4409059259837585746[223] = 0;
   out_4409059259837585746[224] = 0;
   out_4409059259837585746[225] = 0;
   out_4409059259837585746[226] = 0;
   out_4409059259837585746[227] = 0;
   out_4409059259837585746[228] = 1;
   out_4409059259837585746[229] = 0;
   out_4409059259837585746[230] = 0;
   out_4409059259837585746[231] = 0;
   out_4409059259837585746[232] = 0;
   out_4409059259837585746[233] = 0;
   out_4409059259837585746[234] = 0;
   out_4409059259837585746[235] = 0;
   out_4409059259837585746[236] = 0;
   out_4409059259837585746[237] = 0;
   out_4409059259837585746[238] = 0;
   out_4409059259837585746[239] = 0;
   out_4409059259837585746[240] = 0;
   out_4409059259837585746[241] = 0;
   out_4409059259837585746[242] = 0;
   out_4409059259837585746[243] = 0;
   out_4409059259837585746[244] = 0;
   out_4409059259837585746[245] = 0;
   out_4409059259837585746[246] = 0;
   out_4409059259837585746[247] = 1;
   out_4409059259837585746[248] = 0;
   out_4409059259837585746[249] = 0;
   out_4409059259837585746[250] = 0;
   out_4409059259837585746[251] = 0;
   out_4409059259837585746[252] = 0;
   out_4409059259837585746[253] = 0;
   out_4409059259837585746[254] = 0;
   out_4409059259837585746[255] = 0;
   out_4409059259837585746[256] = 0;
   out_4409059259837585746[257] = 0;
   out_4409059259837585746[258] = 0;
   out_4409059259837585746[259] = 0;
   out_4409059259837585746[260] = 0;
   out_4409059259837585746[261] = 0;
   out_4409059259837585746[262] = 0;
   out_4409059259837585746[263] = 0;
   out_4409059259837585746[264] = 0;
   out_4409059259837585746[265] = 0;
   out_4409059259837585746[266] = 1;
   out_4409059259837585746[267] = 0;
   out_4409059259837585746[268] = 0;
   out_4409059259837585746[269] = 0;
   out_4409059259837585746[270] = 0;
   out_4409059259837585746[271] = 0;
   out_4409059259837585746[272] = 0;
   out_4409059259837585746[273] = 0;
   out_4409059259837585746[274] = 0;
   out_4409059259837585746[275] = 0;
   out_4409059259837585746[276] = 0;
   out_4409059259837585746[277] = 0;
   out_4409059259837585746[278] = 0;
   out_4409059259837585746[279] = 0;
   out_4409059259837585746[280] = 0;
   out_4409059259837585746[281] = 0;
   out_4409059259837585746[282] = 0;
   out_4409059259837585746[283] = 0;
   out_4409059259837585746[284] = 0;
   out_4409059259837585746[285] = 1;
   out_4409059259837585746[286] = 0;
   out_4409059259837585746[287] = 0;
   out_4409059259837585746[288] = 0;
   out_4409059259837585746[289] = 0;
   out_4409059259837585746[290] = 0;
   out_4409059259837585746[291] = 0;
   out_4409059259837585746[292] = 0;
   out_4409059259837585746[293] = 0;
   out_4409059259837585746[294] = 0;
   out_4409059259837585746[295] = 0;
   out_4409059259837585746[296] = 0;
   out_4409059259837585746[297] = 0;
   out_4409059259837585746[298] = 0;
   out_4409059259837585746[299] = 0;
   out_4409059259837585746[300] = 0;
   out_4409059259837585746[301] = 0;
   out_4409059259837585746[302] = 0;
   out_4409059259837585746[303] = 0;
   out_4409059259837585746[304] = 1;
   out_4409059259837585746[305] = 0;
   out_4409059259837585746[306] = 0;
   out_4409059259837585746[307] = 0;
   out_4409059259837585746[308] = 0;
   out_4409059259837585746[309] = 0;
   out_4409059259837585746[310] = 0;
   out_4409059259837585746[311] = 0;
   out_4409059259837585746[312] = 0;
   out_4409059259837585746[313] = 0;
   out_4409059259837585746[314] = 0;
   out_4409059259837585746[315] = 0;
   out_4409059259837585746[316] = 0;
   out_4409059259837585746[317] = 0;
   out_4409059259837585746[318] = 0;
   out_4409059259837585746[319] = 0;
   out_4409059259837585746[320] = 0;
   out_4409059259837585746[321] = 0;
   out_4409059259837585746[322] = 0;
   out_4409059259837585746[323] = 1;
}
void h_4(double *state, double *unused, double *out_1616636768240330770) {
   out_1616636768240330770[0] = state[6] + state[9];
   out_1616636768240330770[1] = state[7] + state[10];
   out_1616636768240330770[2] = state[8] + state[11];
}
void H_4(double *state, double *unused, double *out_8190266363845212311) {
   out_8190266363845212311[0] = 0;
   out_8190266363845212311[1] = 0;
   out_8190266363845212311[2] = 0;
   out_8190266363845212311[3] = 0;
   out_8190266363845212311[4] = 0;
   out_8190266363845212311[5] = 0;
   out_8190266363845212311[6] = 1;
   out_8190266363845212311[7] = 0;
   out_8190266363845212311[8] = 0;
   out_8190266363845212311[9] = 1;
   out_8190266363845212311[10] = 0;
   out_8190266363845212311[11] = 0;
   out_8190266363845212311[12] = 0;
   out_8190266363845212311[13] = 0;
   out_8190266363845212311[14] = 0;
   out_8190266363845212311[15] = 0;
   out_8190266363845212311[16] = 0;
   out_8190266363845212311[17] = 0;
   out_8190266363845212311[18] = 0;
   out_8190266363845212311[19] = 0;
   out_8190266363845212311[20] = 0;
   out_8190266363845212311[21] = 0;
   out_8190266363845212311[22] = 0;
   out_8190266363845212311[23] = 0;
   out_8190266363845212311[24] = 0;
   out_8190266363845212311[25] = 1;
   out_8190266363845212311[26] = 0;
   out_8190266363845212311[27] = 0;
   out_8190266363845212311[28] = 1;
   out_8190266363845212311[29] = 0;
   out_8190266363845212311[30] = 0;
   out_8190266363845212311[31] = 0;
   out_8190266363845212311[32] = 0;
   out_8190266363845212311[33] = 0;
   out_8190266363845212311[34] = 0;
   out_8190266363845212311[35] = 0;
   out_8190266363845212311[36] = 0;
   out_8190266363845212311[37] = 0;
   out_8190266363845212311[38] = 0;
   out_8190266363845212311[39] = 0;
   out_8190266363845212311[40] = 0;
   out_8190266363845212311[41] = 0;
   out_8190266363845212311[42] = 0;
   out_8190266363845212311[43] = 0;
   out_8190266363845212311[44] = 1;
   out_8190266363845212311[45] = 0;
   out_8190266363845212311[46] = 0;
   out_8190266363845212311[47] = 1;
   out_8190266363845212311[48] = 0;
   out_8190266363845212311[49] = 0;
   out_8190266363845212311[50] = 0;
   out_8190266363845212311[51] = 0;
   out_8190266363845212311[52] = 0;
   out_8190266363845212311[53] = 0;
}
void h_10(double *state, double *unused, double *out_5693936012243662042) {
   out_5693936012243662042[0] = 9.8100000000000005*sin(state[1]) - state[4]*state[8] + state[5]*state[7] + state[12] + state[15];
   out_5693936012243662042[1] = -9.8100000000000005*sin(state[0])*cos(state[1]) + state[3]*state[8] - state[5]*state[6] + state[13] + state[16];
   out_5693936012243662042[2] = -9.8100000000000005*cos(state[0])*cos(state[1]) - state[3]*state[7] + state[4]*state[6] + state[14] + state[17];
}
void H_10(double *state, double *unused, double *out_6842541806776849107) {
   out_6842541806776849107[0] = 0;
   out_6842541806776849107[1] = 9.8100000000000005*cos(state[1]);
   out_6842541806776849107[2] = 0;
   out_6842541806776849107[3] = 0;
   out_6842541806776849107[4] = -state[8];
   out_6842541806776849107[5] = state[7];
   out_6842541806776849107[6] = 0;
   out_6842541806776849107[7] = state[5];
   out_6842541806776849107[8] = -state[4];
   out_6842541806776849107[9] = 0;
   out_6842541806776849107[10] = 0;
   out_6842541806776849107[11] = 0;
   out_6842541806776849107[12] = 1;
   out_6842541806776849107[13] = 0;
   out_6842541806776849107[14] = 0;
   out_6842541806776849107[15] = 1;
   out_6842541806776849107[16] = 0;
   out_6842541806776849107[17] = 0;
   out_6842541806776849107[18] = -9.8100000000000005*cos(state[0])*cos(state[1]);
   out_6842541806776849107[19] = 9.8100000000000005*sin(state[0])*sin(state[1]);
   out_6842541806776849107[20] = 0;
   out_6842541806776849107[21] = state[8];
   out_6842541806776849107[22] = 0;
   out_6842541806776849107[23] = -state[6];
   out_6842541806776849107[24] = -state[5];
   out_6842541806776849107[25] = 0;
   out_6842541806776849107[26] = state[3];
   out_6842541806776849107[27] = 0;
   out_6842541806776849107[28] = 0;
   out_6842541806776849107[29] = 0;
   out_6842541806776849107[30] = 0;
   out_6842541806776849107[31] = 1;
   out_6842541806776849107[32] = 0;
   out_6842541806776849107[33] = 0;
   out_6842541806776849107[34] = 1;
   out_6842541806776849107[35] = 0;
   out_6842541806776849107[36] = 9.8100000000000005*sin(state[0])*cos(state[1]);
   out_6842541806776849107[37] = 9.8100000000000005*sin(state[1])*cos(state[0]);
   out_6842541806776849107[38] = 0;
   out_6842541806776849107[39] = -state[7];
   out_6842541806776849107[40] = state[6];
   out_6842541806776849107[41] = 0;
   out_6842541806776849107[42] = state[4];
   out_6842541806776849107[43] = -state[3];
   out_6842541806776849107[44] = 0;
   out_6842541806776849107[45] = 0;
   out_6842541806776849107[46] = 0;
   out_6842541806776849107[47] = 0;
   out_6842541806776849107[48] = 0;
   out_6842541806776849107[49] = 0;
   out_6842541806776849107[50] = 1;
   out_6842541806776849107[51] = 0;
   out_6842541806776849107[52] = 0;
   out_6842541806776849107[53] = 1;
}
void h_13(double *state, double *unused, double *out_7232157097958119230) {
   out_7232157097958119230[0] = state[3];
   out_7232157097958119230[1] = state[4];
   out_7232157097958119230[2] = state[5];
}
void H_13(double *state, double *unused, double *out_4977992538512879510) {
   out_4977992538512879510[0] = 0;
   out_4977992538512879510[1] = 0;
   out_4977992538512879510[2] = 0;
   out_4977992538512879510[3] = 1;
   out_4977992538512879510[4] = 0;
   out_4977992538512879510[5] = 0;
   out_4977992538512879510[6] = 0;
   out_4977992538512879510[7] = 0;
   out_4977992538512879510[8] = 0;
   out_4977992538512879510[9] = 0;
   out_4977992538512879510[10] = 0;
   out_4977992538512879510[11] = 0;
   out_4977992538512879510[12] = 0;
   out_4977992538512879510[13] = 0;
   out_4977992538512879510[14] = 0;
   out_4977992538512879510[15] = 0;
   out_4977992538512879510[16] = 0;
   out_4977992538512879510[17] = 0;
   out_4977992538512879510[18] = 0;
   out_4977992538512879510[19] = 0;
   out_4977992538512879510[20] = 0;
   out_4977992538512879510[21] = 0;
   out_4977992538512879510[22] = 1;
   out_4977992538512879510[23] = 0;
   out_4977992538512879510[24] = 0;
   out_4977992538512879510[25] = 0;
   out_4977992538512879510[26] = 0;
   out_4977992538512879510[27] = 0;
   out_4977992538512879510[28] = 0;
   out_4977992538512879510[29] = 0;
   out_4977992538512879510[30] = 0;
   out_4977992538512879510[31] = 0;
   out_4977992538512879510[32] = 0;
   out_4977992538512879510[33] = 0;
   out_4977992538512879510[34] = 0;
   out_4977992538512879510[35] = 0;
   out_4977992538512879510[36] = 0;
   out_4977992538512879510[37] = 0;
   out_4977992538512879510[38] = 0;
   out_4977992538512879510[39] = 0;
   out_4977992538512879510[40] = 0;
   out_4977992538512879510[41] = 1;
   out_4977992538512879510[42] = 0;
   out_4977992538512879510[43] = 0;
   out_4977992538512879510[44] = 0;
   out_4977992538512879510[45] = 0;
   out_4977992538512879510[46] = 0;
   out_4977992538512879510[47] = 0;
   out_4977992538512879510[48] = 0;
   out_4977992538512879510[49] = 0;
   out_4977992538512879510[50] = 0;
   out_4977992538512879510[51] = 0;
   out_4977992538512879510[52] = 0;
   out_4977992538512879510[53] = 0;
}
void h_14(double *state, double *unused, double *out_1845835910260014849) {
   out_1845835910260014849[0] = state[6];
   out_1845835910260014849[1] = state[7];
   out_1845835910260014849[2] = state[8];
}
void H_14(double *state, double *unused, double *out_4227025507505727782) {
   out_4227025507505727782[0] = 0;
   out_4227025507505727782[1] = 0;
   out_4227025507505727782[2] = 0;
   out_4227025507505727782[3] = 0;
   out_4227025507505727782[4] = 0;
   out_4227025507505727782[5] = 0;
   out_4227025507505727782[6] = 1;
   out_4227025507505727782[7] = 0;
   out_4227025507505727782[8] = 0;
   out_4227025507505727782[9] = 0;
   out_4227025507505727782[10] = 0;
   out_4227025507505727782[11] = 0;
   out_4227025507505727782[12] = 0;
   out_4227025507505727782[13] = 0;
   out_4227025507505727782[14] = 0;
   out_4227025507505727782[15] = 0;
   out_4227025507505727782[16] = 0;
   out_4227025507505727782[17] = 0;
   out_4227025507505727782[18] = 0;
   out_4227025507505727782[19] = 0;
   out_4227025507505727782[20] = 0;
   out_4227025507505727782[21] = 0;
   out_4227025507505727782[22] = 0;
   out_4227025507505727782[23] = 0;
   out_4227025507505727782[24] = 0;
   out_4227025507505727782[25] = 1;
   out_4227025507505727782[26] = 0;
   out_4227025507505727782[27] = 0;
   out_4227025507505727782[28] = 0;
   out_4227025507505727782[29] = 0;
   out_4227025507505727782[30] = 0;
   out_4227025507505727782[31] = 0;
   out_4227025507505727782[32] = 0;
   out_4227025507505727782[33] = 0;
   out_4227025507505727782[34] = 0;
   out_4227025507505727782[35] = 0;
   out_4227025507505727782[36] = 0;
   out_4227025507505727782[37] = 0;
   out_4227025507505727782[38] = 0;
   out_4227025507505727782[39] = 0;
   out_4227025507505727782[40] = 0;
   out_4227025507505727782[41] = 0;
   out_4227025507505727782[42] = 0;
   out_4227025507505727782[43] = 0;
   out_4227025507505727782[44] = 1;
   out_4227025507505727782[45] = 0;
   out_4227025507505727782[46] = 0;
   out_4227025507505727782[47] = 0;
   out_4227025507505727782[48] = 0;
   out_4227025507505727782[49] = 0;
   out_4227025507505727782[50] = 0;
   out_4227025507505727782[51] = 0;
   out_4227025507505727782[52] = 0;
   out_4227025507505727782[53] = 0;
}
#include <eigen3/Eigen/Dense>
#include <iostream>

typedef Eigen::Matrix<double, DIM, DIM, Eigen::RowMajor> DDM;
typedef Eigen::Matrix<double, EDIM, EDIM, Eigen::RowMajor> EEM;
typedef Eigen::Matrix<double, DIM, EDIM, Eigen::RowMajor> DEM;

void predict(double *in_x, double *in_P, double *in_Q, double dt) {
  typedef Eigen::Matrix<double, MEDIM, MEDIM, Eigen::RowMajor> RRM;

  double nx[DIM] = {0};
  double in_F[EDIM*EDIM] = {0};

  // functions from sympy
  f_fun(in_x, dt, nx);
  F_fun(in_x, dt, in_F);


  EEM F(in_F);
  EEM P(in_P);
  EEM Q(in_Q);

  RRM F_main = F.topLeftCorner(MEDIM, MEDIM);
  P.topLeftCorner(MEDIM, MEDIM) = (F_main * P.topLeftCorner(MEDIM, MEDIM)) * F_main.transpose();
  P.topRightCorner(MEDIM, EDIM - MEDIM) = F_main * P.topRightCorner(MEDIM, EDIM - MEDIM);
  P.bottomLeftCorner(EDIM - MEDIM, MEDIM) = P.bottomLeftCorner(EDIM - MEDIM, MEDIM) * F_main.transpose();

  P = P + dt*Q;

  // copy out state
  memcpy(in_x, nx, DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
}

// note: extra_args dim only correct when null space projecting
// otherwise 1
template <int ZDIM, int EADIM, bool MAHA_TEST>
void update(double *in_x, double *in_P, Hfun h_fun, Hfun H_fun, Hfun Hea_fun, double *in_z, double *in_R, double *in_ea, double MAHA_THRESHOLD) {
  typedef Eigen::Matrix<double, ZDIM, ZDIM, Eigen::RowMajor> ZZM;
  typedef Eigen::Matrix<double, ZDIM, DIM, Eigen::RowMajor> ZDM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, EDIM, Eigen::RowMajor> XEM;
  //typedef Eigen::Matrix<double, EDIM, ZDIM, Eigen::RowMajor> EZM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, 1> X1M;
  typedef Eigen::Matrix<double, Eigen::Dynamic, Eigen::Dynamic, Eigen::RowMajor> XXM;

  double in_hx[ZDIM] = {0};
  double in_H[ZDIM * DIM] = {0};
  double in_H_mod[EDIM * DIM] = {0};
  double delta_x[EDIM] = {0};
  double x_new[DIM] = {0};


  // state x, P
  Eigen::Matrix<double, ZDIM, 1> z(in_z);
  EEM P(in_P);
  ZZM pre_R(in_R);

  // functions from sympy
  h_fun(in_x, in_ea, in_hx);
  H_fun(in_x, in_ea, in_H);
  ZDM pre_H(in_H);

  // get y (y = z - hx)
  Eigen::Matrix<double, ZDIM, 1> pre_y(in_hx); pre_y = z - pre_y;
  X1M y; XXM H; XXM R;
  if (Hea_fun){
    typedef Eigen::Matrix<double, ZDIM, EADIM, Eigen::RowMajor> ZAM;
    double in_Hea[ZDIM * EADIM] = {0};
    Hea_fun(in_x, in_ea, in_Hea);
    ZAM Hea(in_Hea);
    XXM A = Hea.transpose().fullPivLu().kernel();


    y = A.transpose() * pre_y;
    H = A.transpose() * pre_H;
    R = A.transpose() * pre_R * A;
  } else {
    y = pre_y;
    H = pre_H;
    R = pre_R;
  }
  // get modified H
  H_mod_fun(in_x, in_H_mod);
  DEM H_mod(in_H_mod);
  XEM H_err = H * H_mod;

  // Do mahalobis distance test
  if (MAHA_TEST){
    XXM a = (H_err * P * H_err.transpose() + R).inverse();
    double maha_dist = y.transpose() * a * y;
    if (maha_dist > MAHA_THRESHOLD){
      R = 1.0e16 * R;
    }
  }

  // Outlier resilient weighting
  double weight = 1;//(1.5)/(1 + y.squaredNorm()/R.sum());

  // kalman gains and I_KH
  XXM S = ((H_err * P) * H_err.transpose()) + R/weight;
  XEM KT = S.fullPivLu().solve(H_err * P.transpose());
  //EZM K = KT.transpose(); TODO: WHY DOES THIS NOT COMPILE?
  //EZM K = S.fullPivLu().solve(H_err * P.transpose()).transpose();
  //std::cout << "Here is the matrix rot:\n" << K << std::endl;
  EEM I_KH = Eigen::Matrix<double, EDIM, EDIM>::Identity() - (KT.transpose() * H_err);

  // update state by injecting dx
  Eigen::Matrix<double, EDIM, 1> dx(delta_x);
  dx  = (KT.transpose() * y);
  memcpy(delta_x, dx.data(), EDIM * sizeof(double));
  err_fun(in_x, delta_x, x_new);
  Eigen::Matrix<double, DIM, 1> x(x_new);

  // update cov
  P = ((I_KH * P) * I_KH.transpose()) + ((KT.transpose() * R) * KT);

  // copy out state
  memcpy(in_x, x.data(), DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
  memcpy(in_z, y.data(), y.rows() * sizeof(double));
}




}
extern "C" {

void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_4, H_4, NULL, in_z, in_R, in_ea, MAHA_THRESH_4);
}
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_10, H_10, NULL, in_z, in_R, in_ea, MAHA_THRESH_10);
}
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_13, H_13, NULL, in_z, in_R, in_ea, MAHA_THRESH_13);
}
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_14, H_14, NULL, in_z, in_R, in_ea, MAHA_THRESH_14);
}
void pose_err_fun(double *nom_x, double *delta_x, double *out_8367904716533249511) {
  err_fun(nom_x, delta_x, out_8367904716533249511);
}
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_5762088305992846252) {
  inv_err_fun(nom_x, true_x, out_5762088305992846252);
}
void pose_H_mod_fun(double *state, double *out_2342184557093253590) {
  H_mod_fun(state, out_2342184557093253590);
}
void pose_f_fun(double *state, double dt, double *out_9158306265143188560) {
  f_fun(state,  dt, out_9158306265143188560);
}
void pose_F_fun(double *state, double dt, double *out_4409059259837585746) {
  F_fun(state,  dt, out_4409059259837585746);
}
void pose_h_4(double *state, double *unused, double *out_1616636768240330770) {
  h_4(state, unused, out_1616636768240330770);
}
void pose_H_4(double *state, double *unused, double *out_8190266363845212311) {
  H_4(state, unused, out_8190266363845212311);
}
void pose_h_10(double *state, double *unused, double *out_5693936012243662042) {
  h_10(state, unused, out_5693936012243662042);
}
void pose_H_10(double *state, double *unused, double *out_6842541806776849107) {
  H_10(state, unused, out_6842541806776849107);
}
void pose_h_13(double *state, double *unused, double *out_7232157097958119230) {
  h_13(state, unused, out_7232157097958119230);
}
void pose_H_13(double *state, double *unused, double *out_4977992538512879510) {
  H_13(state, unused, out_4977992538512879510);
}
void pose_h_14(double *state, double *unused, double *out_1845835910260014849) {
  h_14(state, unused, out_1845835910260014849);
}
void pose_H_14(double *state, double *unused, double *out_4227025507505727782) {
  H_14(state, unused, out_4227025507505727782);
}
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt) {
  predict(in_x, in_P, in_Q, dt);
}
}

const EKF pose = {
  .name = "pose",
  .kinds = { 4, 10, 13, 14 },
  .feature_kinds = {  },
  .f_fun = pose_f_fun,
  .F_fun = pose_F_fun,
  .err_fun = pose_err_fun,
  .inv_err_fun = pose_inv_err_fun,
  .H_mod_fun = pose_H_mod_fun,
  .predict = pose_predict,
  .hs = {
    { 4, pose_h_4 },
    { 10, pose_h_10 },
    { 13, pose_h_13 },
    { 14, pose_h_14 },
  },
  .Hs = {
    { 4, pose_H_4 },
    { 10, pose_H_10 },
    { 13, pose_H_13 },
    { 14, pose_H_14 },
  },
  .updates = {
    { 4, pose_update_4 },
    { 10, pose_update_10 },
    { 13, pose_update_13 },
    { 14, pose_update_14 },
  },
  .Hes = {
  },
  .sets = {
  },
  .extra_routines = {
  },
};

ekf_lib_init(pose)
