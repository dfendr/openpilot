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
void err_fun(double *nom_x, double *delta_x, double *out_5225917687814232828) {
   out_5225917687814232828[0] = delta_x[0] + nom_x[0];
   out_5225917687814232828[1] = delta_x[1] + nom_x[1];
   out_5225917687814232828[2] = delta_x[2] + nom_x[2];
   out_5225917687814232828[3] = delta_x[3] + nom_x[3];
   out_5225917687814232828[4] = delta_x[4] + nom_x[4];
   out_5225917687814232828[5] = delta_x[5] + nom_x[5];
   out_5225917687814232828[6] = delta_x[6] + nom_x[6];
   out_5225917687814232828[7] = delta_x[7] + nom_x[7];
   out_5225917687814232828[8] = delta_x[8] + nom_x[8];
   out_5225917687814232828[9] = delta_x[9] + nom_x[9];
   out_5225917687814232828[10] = delta_x[10] + nom_x[10];
   out_5225917687814232828[11] = delta_x[11] + nom_x[11];
   out_5225917687814232828[12] = delta_x[12] + nom_x[12];
   out_5225917687814232828[13] = delta_x[13] + nom_x[13];
   out_5225917687814232828[14] = delta_x[14] + nom_x[14];
   out_5225917687814232828[15] = delta_x[15] + nom_x[15];
   out_5225917687814232828[16] = delta_x[16] + nom_x[16];
   out_5225917687814232828[17] = delta_x[17] + nom_x[17];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_5074373089186545256) {
   out_5074373089186545256[0] = -nom_x[0] + true_x[0];
   out_5074373089186545256[1] = -nom_x[1] + true_x[1];
   out_5074373089186545256[2] = -nom_x[2] + true_x[2];
   out_5074373089186545256[3] = -nom_x[3] + true_x[3];
   out_5074373089186545256[4] = -nom_x[4] + true_x[4];
   out_5074373089186545256[5] = -nom_x[5] + true_x[5];
   out_5074373089186545256[6] = -nom_x[6] + true_x[6];
   out_5074373089186545256[7] = -nom_x[7] + true_x[7];
   out_5074373089186545256[8] = -nom_x[8] + true_x[8];
   out_5074373089186545256[9] = -nom_x[9] + true_x[9];
   out_5074373089186545256[10] = -nom_x[10] + true_x[10];
   out_5074373089186545256[11] = -nom_x[11] + true_x[11];
   out_5074373089186545256[12] = -nom_x[12] + true_x[12];
   out_5074373089186545256[13] = -nom_x[13] + true_x[13];
   out_5074373089186545256[14] = -nom_x[14] + true_x[14];
   out_5074373089186545256[15] = -nom_x[15] + true_x[15];
   out_5074373089186545256[16] = -nom_x[16] + true_x[16];
   out_5074373089186545256[17] = -nom_x[17] + true_x[17];
}
void H_mod_fun(double *state, double *out_7362748331920236513) {
   out_7362748331920236513[0] = 1.0;
   out_7362748331920236513[1] = 0.0;
   out_7362748331920236513[2] = 0.0;
   out_7362748331920236513[3] = 0.0;
   out_7362748331920236513[4] = 0.0;
   out_7362748331920236513[5] = 0.0;
   out_7362748331920236513[6] = 0.0;
   out_7362748331920236513[7] = 0.0;
   out_7362748331920236513[8] = 0.0;
   out_7362748331920236513[9] = 0.0;
   out_7362748331920236513[10] = 0.0;
   out_7362748331920236513[11] = 0.0;
   out_7362748331920236513[12] = 0.0;
   out_7362748331920236513[13] = 0.0;
   out_7362748331920236513[14] = 0.0;
   out_7362748331920236513[15] = 0.0;
   out_7362748331920236513[16] = 0.0;
   out_7362748331920236513[17] = 0.0;
   out_7362748331920236513[18] = 0.0;
   out_7362748331920236513[19] = 1.0;
   out_7362748331920236513[20] = 0.0;
   out_7362748331920236513[21] = 0.0;
   out_7362748331920236513[22] = 0.0;
   out_7362748331920236513[23] = 0.0;
   out_7362748331920236513[24] = 0.0;
   out_7362748331920236513[25] = 0.0;
   out_7362748331920236513[26] = 0.0;
   out_7362748331920236513[27] = 0.0;
   out_7362748331920236513[28] = 0.0;
   out_7362748331920236513[29] = 0.0;
   out_7362748331920236513[30] = 0.0;
   out_7362748331920236513[31] = 0.0;
   out_7362748331920236513[32] = 0.0;
   out_7362748331920236513[33] = 0.0;
   out_7362748331920236513[34] = 0.0;
   out_7362748331920236513[35] = 0.0;
   out_7362748331920236513[36] = 0.0;
   out_7362748331920236513[37] = 0.0;
   out_7362748331920236513[38] = 1.0;
   out_7362748331920236513[39] = 0.0;
   out_7362748331920236513[40] = 0.0;
   out_7362748331920236513[41] = 0.0;
   out_7362748331920236513[42] = 0.0;
   out_7362748331920236513[43] = 0.0;
   out_7362748331920236513[44] = 0.0;
   out_7362748331920236513[45] = 0.0;
   out_7362748331920236513[46] = 0.0;
   out_7362748331920236513[47] = 0.0;
   out_7362748331920236513[48] = 0.0;
   out_7362748331920236513[49] = 0.0;
   out_7362748331920236513[50] = 0.0;
   out_7362748331920236513[51] = 0.0;
   out_7362748331920236513[52] = 0.0;
   out_7362748331920236513[53] = 0.0;
   out_7362748331920236513[54] = 0.0;
   out_7362748331920236513[55] = 0.0;
   out_7362748331920236513[56] = 0.0;
   out_7362748331920236513[57] = 1.0;
   out_7362748331920236513[58] = 0.0;
   out_7362748331920236513[59] = 0.0;
   out_7362748331920236513[60] = 0.0;
   out_7362748331920236513[61] = 0.0;
   out_7362748331920236513[62] = 0.0;
   out_7362748331920236513[63] = 0.0;
   out_7362748331920236513[64] = 0.0;
   out_7362748331920236513[65] = 0.0;
   out_7362748331920236513[66] = 0.0;
   out_7362748331920236513[67] = 0.0;
   out_7362748331920236513[68] = 0.0;
   out_7362748331920236513[69] = 0.0;
   out_7362748331920236513[70] = 0.0;
   out_7362748331920236513[71] = 0.0;
   out_7362748331920236513[72] = 0.0;
   out_7362748331920236513[73] = 0.0;
   out_7362748331920236513[74] = 0.0;
   out_7362748331920236513[75] = 0.0;
   out_7362748331920236513[76] = 1.0;
   out_7362748331920236513[77] = 0.0;
   out_7362748331920236513[78] = 0.0;
   out_7362748331920236513[79] = 0.0;
   out_7362748331920236513[80] = 0.0;
   out_7362748331920236513[81] = 0.0;
   out_7362748331920236513[82] = 0.0;
   out_7362748331920236513[83] = 0.0;
   out_7362748331920236513[84] = 0.0;
   out_7362748331920236513[85] = 0.0;
   out_7362748331920236513[86] = 0.0;
   out_7362748331920236513[87] = 0.0;
   out_7362748331920236513[88] = 0.0;
   out_7362748331920236513[89] = 0.0;
   out_7362748331920236513[90] = 0.0;
   out_7362748331920236513[91] = 0.0;
   out_7362748331920236513[92] = 0.0;
   out_7362748331920236513[93] = 0.0;
   out_7362748331920236513[94] = 0.0;
   out_7362748331920236513[95] = 1.0;
   out_7362748331920236513[96] = 0.0;
   out_7362748331920236513[97] = 0.0;
   out_7362748331920236513[98] = 0.0;
   out_7362748331920236513[99] = 0.0;
   out_7362748331920236513[100] = 0.0;
   out_7362748331920236513[101] = 0.0;
   out_7362748331920236513[102] = 0.0;
   out_7362748331920236513[103] = 0.0;
   out_7362748331920236513[104] = 0.0;
   out_7362748331920236513[105] = 0.0;
   out_7362748331920236513[106] = 0.0;
   out_7362748331920236513[107] = 0.0;
   out_7362748331920236513[108] = 0.0;
   out_7362748331920236513[109] = 0.0;
   out_7362748331920236513[110] = 0.0;
   out_7362748331920236513[111] = 0.0;
   out_7362748331920236513[112] = 0.0;
   out_7362748331920236513[113] = 0.0;
   out_7362748331920236513[114] = 1.0;
   out_7362748331920236513[115] = 0.0;
   out_7362748331920236513[116] = 0.0;
   out_7362748331920236513[117] = 0.0;
   out_7362748331920236513[118] = 0.0;
   out_7362748331920236513[119] = 0.0;
   out_7362748331920236513[120] = 0.0;
   out_7362748331920236513[121] = 0.0;
   out_7362748331920236513[122] = 0.0;
   out_7362748331920236513[123] = 0.0;
   out_7362748331920236513[124] = 0.0;
   out_7362748331920236513[125] = 0.0;
   out_7362748331920236513[126] = 0.0;
   out_7362748331920236513[127] = 0.0;
   out_7362748331920236513[128] = 0.0;
   out_7362748331920236513[129] = 0.0;
   out_7362748331920236513[130] = 0.0;
   out_7362748331920236513[131] = 0.0;
   out_7362748331920236513[132] = 0.0;
   out_7362748331920236513[133] = 1.0;
   out_7362748331920236513[134] = 0.0;
   out_7362748331920236513[135] = 0.0;
   out_7362748331920236513[136] = 0.0;
   out_7362748331920236513[137] = 0.0;
   out_7362748331920236513[138] = 0.0;
   out_7362748331920236513[139] = 0.0;
   out_7362748331920236513[140] = 0.0;
   out_7362748331920236513[141] = 0.0;
   out_7362748331920236513[142] = 0.0;
   out_7362748331920236513[143] = 0.0;
   out_7362748331920236513[144] = 0.0;
   out_7362748331920236513[145] = 0.0;
   out_7362748331920236513[146] = 0.0;
   out_7362748331920236513[147] = 0.0;
   out_7362748331920236513[148] = 0.0;
   out_7362748331920236513[149] = 0.0;
   out_7362748331920236513[150] = 0.0;
   out_7362748331920236513[151] = 0.0;
   out_7362748331920236513[152] = 1.0;
   out_7362748331920236513[153] = 0.0;
   out_7362748331920236513[154] = 0.0;
   out_7362748331920236513[155] = 0.0;
   out_7362748331920236513[156] = 0.0;
   out_7362748331920236513[157] = 0.0;
   out_7362748331920236513[158] = 0.0;
   out_7362748331920236513[159] = 0.0;
   out_7362748331920236513[160] = 0.0;
   out_7362748331920236513[161] = 0.0;
   out_7362748331920236513[162] = 0.0;
   out_7362748331920236513[163] = 0.0;
   out_7362748331920236513[164] = 0.0;
   out_7362748331920236513[165] = 0.0;
   out_7362748331920236513[166] = 0.0;
   out_7362748331920236513[167] = 0.0;
   out_7362748331920236513[168] = 0.0;
   out_7362748331920236513[169] = 0.0;
   out_7362748331920236513[170] = 0.0;
   out_7362748331920236513[171] = 1.0;
   out_7362748331920236513[172] = 0.0;
   out_7362748331920236513[173] = 0.0;
   out_7362748331920236513[174] = 0.0;
   out_7362748331920236513[175] = 0.0;
   out_7362748331920236513[176] = 0.0;
   out_7362748331920236513[177] = 0.0;
   out_7362748331920236513[178] = 0.0;
   out_7362748331920236513[179] = 0.0;
   out_7362748331920236513[180] = 0.0;
   out_7362748331920236513[181] = 0.0;
   out_7362748331920236513[182] = 0.0;
   out_7362748331920236513[183] = 0.0;
   out_7362748331920236513[184] = 0.0;
   out_7362748331920236513[185] = 0.0;
   out_7362748331920236513[186] = 0.0;
   out_7362748331920236513[187] = 0.0;
   out_7362748331920236513[188] = 0.0;
   out_7362748331920236513[189] = 0.0;
   out_7362748331920236513[190] = 1.0;
   out_7362748331920236513[191] = 0.0;
   out_7362748331920236513[192] = 0.0;
   out_7362748331920236513[193] = 0.0;
   out_7362748331920236513[194] = 0.0;
   out_7362748331920236513[195] = 0.0;
   out_7362748331920236513[196] = 0.0;
   out_7362748331920236513[197] = 0.0;
   out_7362748331920236513[198] = 0.0;
   out_7362748331920236513[199] = 0.0;
   out_7362748331920236513[200] = 0.0;
   out_7362748331920236513[201] = 0.0;
   out_7362748331920236513[202] = 0.0;
   out_7362748331920236513[203] = 0.0;
   out_7362748331920236513[204] = 0.0;
   out_7362748331920236513[205] = 0.0;
   out_7362748331920236513[206] = 0.0;
   out_7362748331920236513[207] = 0.0;
   out_7362748331920236513[208] = 0.0;
   out_7362748331920236513[209] = 1.0;
   out_7362748331920236513[210] = 0.0;
   out_7362748331920236513[211] = 0.0;
   out_7362748331920236513[212] = 0.0;
   out_7362748331920236513[213] = 0.0;
   out_7362748331920236513[214] = 0.0;
   out_7362748331920236513[215] = 0.0;
   out_7362748331920236513[216] = 0.0;
   out_7362748331920236513[217] = 0.0;
   out_7362748331920236513[218] = 0.0;
   out_7362748331920236513[219] = 0.0;
   out_7362748331920236513[220] = 0.0;
   out_7362748331920236513[221] = 0.0;
   out_7362748331920236513[222] = 0.0;
   out_7362748331920236513[223] = 0.0;
   out_7362748331920236513[224] = 0.0;
   out_7362748331920236513[225] = 0.0;
   out_7362748331920236513[226] = 0.0;
   out_7362748331920236513[227] = 0.0;
   out_7362748331920236513[228] = 1.0;
   out_7362748331920236513[229] = 0.0;
   out_7362748331920236513[230] = 0.0;
   out_7362748331920236513[231] = 0.0;
   out_7362748331920236513[232] = 0.0;
   out_7362748331920236513[233] = 0.0;
   out_7362748331920236513[234] = 0.0;
   out_7362748331920236513[235] = 0.0;
   out_7362748331920236513[236] = 0.0;
   out_7362748331920236513[237] = 0.0;
   out_7362748331920236513[238] = 0.0;
   out_7362748331920236513[239] = 0.0;
   out_7362748331920236513[240] = 0.0;
   out_7362748331920236513[241] = 0.0;
   out_7362748331920236513[242] = 0.0;
   out_7362748331920236513[243] = 0.0;
   out_7362748331920236513[244] = 0.0;
   out_7362748331920236513[245] = 0.0;
   out_7362748331920236513[246] = 0.0;
   out_7362748331920236513[247] = 1.0;
   out_7362748331920236513[248] = 0.0;
   out_7362748331920236513[249] = 0.0;
   out_7362748331920236513[250] = 0.0;
   out_7362748331920236513[251] = 0.0;
   out_7362748331920236513[252] = 0.0;
   out_7362748331920236513[253] = 0.0;
   out_7362748331920236513[254] = 0.0;
   out_7362748331920236513[255] = 0.0;
   out_7362748331920236513[256] = 0.0;
   out_7362748331920236513[257] = 0.0;
   out_7362748331920236513[258] = 0.0;
   out_7362748331920236513[259] = 0.0;
   out_7362748331920236513[260] = 0.0;
   out_7362748331920236513[261] = 0.0;
   out_7362748331920236513[262] = 0.0;
   out_7362748331920236513[263] = 0.0;
   out_7362748331920236513[264] = 0.0;
   out_7362748331920236513[265] = 0.0;
   out_7362748331920236513[266] = 1.0;
   out_7362748331920236513[267] = 0.0;
   out_7362748331920236513[268] = 0.0;
   out_7362748331920236513[269] = 0.0;
   out_7362748331920236513[270] = 0.0;
   out_7362748331920236513[271] = 0.0;
   out_7362748331920236513[272] = 0.0;
   out_7362748331920236513[273] = 0.0;
   out_7362748331920236513[274] = 0.0;
   out_7362748331920236513[275] = 0.0;
   out_7362748331920236513[276] = 0.0;
   out_7362748331920236513[277] = 0.0;
   out_7362748331920236513[278] = 0.0;
   out_7362748331920236513[279] = 0.0;
   out_7362748331920236513[280] = 0.0;
   out_7362748331920236513[281] = 0.0;
   out_7362748331920236513[282] = 0.0;
   out_7362748331920236513[283] = 0.0;
   out_7362748331920236513[284] = 0.0;
   out_7362748331920236513[285] = 1.0;
   out_7362748331920236513[286] = 0.0;
   out_7362748331920236513[287] = 0.0;
   out_7362748331920236513[288] = 0.0;
   out_7362748331920236513[289] = 0.0;
   out_7362748331920236513[290] = 0.0;
   out_7362748331920236513[291] = 0.0;
   out_7362748331920236513[292] = 0.0;
   out_7362748331920236513[293] = 0.0;
   out_7362748331920236513[294] = 0.0;
   out_7362748331920236513[295] = 0.0;
   out_7362748331920236513[296] = 0.0;
   out_7362748331920236513[297] = 0.0;
   out_7362748331920236513[298] = 0.0;
   out_7362748331920236513[299] = 0.0;
   out_7362748331920236513[300] = 0.0;
   out_7362748331920236513[301] = 0.0;
   out_7362748331920236513[302] = 0.0;
   out_7362748331920236513[303] = 0.0;
   out_7362748331920236513[304] = 1.0;
   out_7362748331920236513[305] = 0.0;
   out_7362748331920236513[306] = 0.0;
   out_7362748331920236513[307] = 0.0;
   out_7362748331920236513[308] = 0.0;
   out_7362748331920236513[309] = 0.0;
   out_7362748331920236513[310] = 0.0;
   out_7362748331920236513[311] = 0.0;
   out_7362748331920236513[312] = 0.0;
   out_7362748331920236513[313] = 0.0;
   out_7362748331920236513[314] = 0.0;
   out_7362748331920236513[315] = 0.0;
   out_7362748331920236513[316] = 0.0;
   out_7362748331920236513[317] = 0.0;
   out_7362748331920236513[318] = 0.0;
   out_7362748331920236513[319] = 0.0;
   out_7362748331920236513[320] = 0.0;
   out_7362748331920236513[321] = 0.0;
   out_7362748331920236513[322] = 0.0;
   out_7362748331920236513[323] = 1.0;
}
void f_fun(double *state, double dt, double *out_4603015596288371149) {
   out_4603015596288371149[0] = atan2((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), -(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]));
   out_4603015596288371149[1] = asin(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]));
   out_4603015596288371149[2] = atan2(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), -(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]));
   out_4603015596288371149[3] = dt*state[12] + state[3];
   out_4603015596288371149[4] = dt*state[13] + state[4];
   out_4603015596288371149[5] = dt*state[14] + state[5];
   out_4603015596288371149[6] = state[6];
   out_4603015596288371149[7] = state[7];
   out_4603015596288371149[8] = state[8];
   out_4603015596288371149[9] = state[9];
   out_4603015596288371149[10] = state[10];
   out_4603015596288371149[11] = state[11];
   out_4603015596288371149[12] = state[12];
   out_4603015596288371149[13] = state[13];
   out_4603015596288371149[14] = state[14];
   out_4603015596288371149[15] = state[15];
   out_4603015596288371149[16] = state[16];
   out_4603015596288371149[17] = state[17];
}
void F_fun(double *state, double dt, double *out_4215381818224224851) {
   out_4215381818224224851[0] = ((-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*cos(state[0])*cos(state[1]) - sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*cos(state[0])*cos(state[1]) - sin(dt*state[6])*sin(state[0])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_4215381818224224851[1] = ((-sin(dt*state[6])*sin(dt*state[8]) - sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*cos(state[1]) - (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*sin(state[1]) - sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(state[0]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*sin(state[1]) + (-sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) + sin(dt*state[8])*cos(dt*state[6]))*cos(state[1]) - sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(state[0]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_4215381818224224851[2] = 0;
   out_4215381818224224851[3] = 0;
   out_4215381818224224851[4] = 0;
   out_4215381818224224851[5] = 0;
   out_4215381818224224851[6] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(dt*cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) - dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_4215381818224224851[7] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*sin(dt*state[7])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[6])*sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) - dt*sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[7])*cos(dt*state[6])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[8])*sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]) - dt*sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_4215381818224224851[8] = ((dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((dt*sin(dt*state[6])*sin(dt*state[8]) + dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_4215381818224224851[9] = 0;
   out_4215381818224224851[10] = 0;
   out_4215381818224224851[11] = 0;
   out_4215381818224224851[12] = 0;
   out_4215381818224224851[13] = 0;
   out_4215381818224224851[14] = 0;
   out_4215381818224224851[15] = 0;
   out_4215381818224224851[16] = 0;
   out_4215381818224224851[17] = 0;
   out_4215381818224224851[18] = (-sin(dt*state[7])*sin(state[0])*cos(state[1]) - sin(dt*state[8])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_4215381818224224851[19] = (-sin(dt*state[7])*sin(state[1])*cos(state[0]) + sin(dt*state[8])*sin(state[0])*sin(state[1])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_4215381818224224851[20] = 0;
   out_4215381818224224851[21] = 0;
   out_4215381818224224851[22] = 0;
   out_4215381818224224851[23] = 0;
   out_4215381818224224851[24] = 0;
   out_4215381818224224851[25] = (dt*sin(dt*state[7])*sin(dt*state[8])*sin(state[0])*cos(state[1]) - dt*sin(dt*state[7])*sin(state[1])*cos(dt*state[8]) + dt*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_4215381818224224851[26] = (-dt*sin(dt*state[8])*sin(state[1])*cos(dt*state[7]) - dt*sin(state[0])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_4215381818224224851[27] = 0;
   out_4215381818224224851[28] = 0;
   out_4215381818224224851[29] = 0;
   out_4215381818224224851[30] = 0;
   out_4215381818224224851[31] = 0;
   out_4215381818224224851[32] = 0;
   out_4215381818224224851[33] = 0;
   out_4215381818224224851[34] = 0;
   out_4215381818224224851[35] = 0;
   out_4215381818224224851[36] = ((sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_4215381818224224851[37] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-sin(dt*state[7])*sin(state[2])*cos(state[0])*cos(state[1]) + sin(dt*state[8])*sin(state[0])*sin(state[2])*cos(dt*state[7])*cos(state[1]) - sin(state[1])*sin(state[2])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(-sin(dt*state[7])*cos(state[0])*cos(state[1])*cos(state[2]) + sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1])*cos(state[2]) - sin(state[1])*cos(dt*state[7])*cos(dt*state[8])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_4215381818224224851[38] = ((-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (-sin(state[0])*sin(state[1])*sin(state[2]) - cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_4215381818224224851[39] = 0;
   out_4215381818224224851[40] = 0;
   out_4215381818224224851[41] = 0;
   out_4215381818224224851[42] = 0;
   out_4215381818224224851[43] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(dt*(sin(state[0])*cos(state[2]) - sin(state[1])*sin(state[2])*cos(state[0]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*sin(state[2])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(dt*(-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_4215381818224224851[44] = (dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*sin(state[2])*cos(dt*state[7])*cos(state[1]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + (dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[7])*cos(state[1])*cos(state[2]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_4215381818224224851[45] = 0;
   out_4215381818224224851[46] = 0;
   out_4215381818224224851[47] = 0;
   out_4215381818224224851[48] = 0;
   out_4215381818224224851[49] = 0;
   out_4215381818224224851[50] = 0;
   out_4215381818224224851[51] = 0;
   out_4215381818224224851[52] = 0;
   out_4215381818224224851[53] = 0;
   out_4215381818224224851[54] = 0;
   out_4215381818224224851[55] = 0;
   out_4215381818224224851[56] = 0;
   out_4215381818224224851[57] = 1;
   out_4215381818224224851[58] = 0;
   out_4215381818224224851[59] = 0;
   out_4215381818224224851[60] = 0;
   out_4215381818224224851[61] = 0;
   out_4215381818224224851[62] = 0;
   out_4215381818224224851[63] = 0;
   out_4215381818224224851[64] = 0;
   out_4215381818224224851[65] = 0;
   out_4215381818224224851[66] = dt;
   out_4215381818224224851[67] = 0;
   out_4215381818224224851[68] = 0;
   out_4215381818224224851[69] = 0;
   out_4215381818224224851[70] = 0;
   out_4215381818224224851[71] = 0;
   out_4215381818224224851[72] = 0;
   out_4215381818224224851[73] = 0;
   out_4215381818224224851[74] = 0;
   out_4215381818224224851[75] = 0;
   out_4215381818224224851[76] = 1;
   out_4215381818224224851[77] = 0;
   out_4215381818224224851[78] = 0;
   out_4215381818224224851[79] = 0;
   out_4215381818224224851[80] = 0;
   out_4215381818224224851[81] = 0;
   out_4215381818224224851[82] = 0;
   out_4215381818224224851[83] = 0;
   out_4215381818224224851[84] = 0;
   out_4215381818224224851[85] = dt;
   out_4215381818224224851[86] = 0;
   out_4215381818224224851[87] = 0;
   out_4215381818224224851[88] = 0;
   out_4215381818224224851[89] = 0;
   out_4215381818224224851[90] = 0;
   out_4215381818224224851[91] = 0;
   out_4215381818224224851[92] = 0;
   out_4215381818224224851[93] = 0;
   out_4215381818224224851[94] = 0;
   out_4215381818224224851[95] = 1;
   out_4215381818224224851[96] = 0;
   out_4215381818224224851[97] = 0;
   out_4215381818224224851[98] = 0;
   out_4215381818224224851[99] = 0;
   out_4215381818224224851[100] = 0;
   out_4215381818224224851[101] = 0;
   out_4215381818224224851[102] = 0;
   out_4215381818224224851[103] = 0;
   out_4215381818224224851[104] = dt;
   out_4215381818224224851[105] = 0;
   out_4215381818224224851[106] = 0;
   out_4215381818224224851[107] = 0;
   out_4215381818224224851[108] = 0;
   out_4215381818224224851[109] = 0;
   out_4215381818224224851[110] = 0;
   out_4215381818224224851[111] = 0;
   out_4215381818224224851[112] = 0;
   out_4215381818224224851[113] = 0;
   out_4215381818224224851[114] = 1;
   out_4215381818224224851[115] = 0;
   out_4215381818224224851[116] = 0;
   out_4215381818224224851[117] = 0;
   out_4215381818224224851[118] = 0;
   out_4215381818224224851[119] = 0;
   out_4215381818224224851[120] = 0;
   out_4215381818224224851[121] = 0;
   out_4215381818224224851[122] = 0;
   out_4215381818224224851[123] = 0;
   out_4215381818224224851[124] = 0;
   out_4215381818224224851[125] = 0;
   out_4215381818224224851[126] = 0;
   out_4215381818224224851[127] = 0;
   out_4215381818224224851[128] = 0;
   out_4215381818224224851[129] = 0;
   out_4215381818224224851[130] = 0;
   out_4215381818224224851[131] = 0;
   out_4215381818224224851[132] = 0;
   out_4215381818224224851[133] = 1;
   out_4215381818224224851[134] = 0;
   out_4215381818224224851[135] = 0;
   out_4215381818224224851[136] = 0;
   out_4215381818224224851[137] = 0;
   out_4215381818224224851[138] = 0;
   out_4215381818224224851[139] = 0;
   out_4215381818224224851[140] = 0;
   out_4215381818224224851[141] = 0;
   out_4215381818224224851[142] = 0;
   out_4215381818224224851[143] = 0;
   out_4215381818224224851[144] = 0;
   out_4215381818224224851[145] = 0;
   out_4215381818224224851[146] = 0;
   out_4215381818224224851[147] = 0;
   out_4215381818224224851[148] = 0;
   out_4215381818224224851[149] = 0;
   out_4215381818224224851[150] = 0;
   out_4215381818224224851[151] = 0;
   out_4215381818224224851[152] = 1;
   out_4215381818224224851[153] = 0;
   out_4215381818224224851[154] = 0;
   out_4215381818224224851[155] = 0;
   out_4215381818224224851[156] = 0;
   out_4215381818224224851[157] = 0;
   out_4215381818224224851[158] = 0;
   out_4215381818224224851[159] = 0;
   out_4215381818224224851[160] = 0;
   out_4215381818224224851[161] = 0;
   out_4215381818224224851[162] = 0;
   out_4215381818224224851[163] = 0;
   out_4215381818224224851[164] = 0;
   out_4215381818224224851[165] = 0;
   out_4215381818224224851[166] = 0;
   out_4215381818224224851[167] = 0;
   out_4215381818224224851[168] = 0;
   out_4215381818224224851[169] = 0;
   out_4215381818224224851[170] = 0;
   out_4215381818224224851[171] = 1;
   out_4215381818224224851[172] = 0;
   out_4215381818224224851[173] = 0;
   out_4215381818224224851[174] = 0;
   out_4215381818224224851[175] = 0;
   out_4215381818224224851[176] = 0;
   out_4215381818224224851[177] = 0;
   out_4215381818224224851[178] = 0;
   out_4215381818224224851[179] = 0;
   out_4215381818224224851[180] = 0;
   out_4215381818224224851[181] = 0;
   out_4215381818224224851[182] = 0;
   out_4215381818224224851[183] = 0;
   out_4215381818224224851[184] = 0;
   out_4215381818224224851[185] = 0;
   out_4215381818224224851[186] = 0;
   out_4215381818224224851[187] = 0;
   out_4215381818224224851[188] = 0;
   out_4215381818224224851[189] = 0;
   out_4215381818224224851[190] = 1;
   out_4215381818224224851[191] = 0;
   out_4215381818224224851[192] = 0;
   out_4215381818224224851[193] = 0;
   out_4215381818224224851[194] = 0;
   out_4215381818224224851[195] = 0;
   out_4215381818224224851[196] = 0;
   out_4215381818224224851[197] = 0;
   out_4215381818224224851[198] = 0;
   out_4215381818224224851[199] = 0;
   out_4215381818224224851[200] = 0;
   out_4215381818224224851[201] = 0;
   out_4215381818224224851[202] = 0;
   out_4215381818224224851[203] = 0;
   out_4215381818224224851[204] = 0;
   out_4215381818224224851[205] = 0;
   out_4215381818224224851[206] = 0;
   out_4215381818224224851[207] = 0;
   out_4215381818224224851[208] = 0;
   out_4215381818224224851[209] = 1;
   out_4215381818224224851[210] = 0;
   out_4215381818224224851[211] = 0;
   out_4215381818224224851[212] = 0;
   out_4215381818224224851[213] = 0;
   out_4215381818224224851[214] = 0;
   out_4215381818224224851[215] = 0;
   out_4215381818224224851[216] = 0;
   out_4215381818224224851[217] = 0;
   out_4215381818224224851[218] = 0;
   out_4215381818224224851[219] = 0;
   out_4215381818224224851[220] = 0;
   out_4215381818224224851[221] = 0;
   out_4215381818224224851[222] = 0;
   out_4215381818224224851[223] = 0;
   out_4215381818224224851[224] = 0;
   out_4215381818224224851[225] = 0;
   out_4215381818224224851[226] = 0;
   out_4215381818224224851[227] = 0;
   out_4215381818224224851[228] = 1;
   out_4215381818224224851[229] = 0;
   out_4215381818224224851[230] = 0;
   out_4215381818224224851[231] = 0;
   out_4215381818224224851[232] = 0;
   out_4215381818224224851[233] = 0;
   out_4215381818224224851[234] = 0;
   out_4215381818224224851[235] = 0;
   out_4215381818224224851[236] = 0;
   out_4215381818224224851[237] = 0;
   out_4215381818224224851[238] = 0;
   out_4215381818224224851[239] = 0;
   out_4215381818224224851[240] = 0;
   out_4215381818224224851[241] = 0;
   out_4215381818224224851[242] = 0;
   out_4215381818224224851[243] = 0;
   out_4215381818224224851[244] = 0;
   out_4215381818224224851[245] = 0;
   out_4215381818224224851[246] = 0;
   out_4215381818224224851[247] = 1;
   out_4215381818224224851[248] = 0;
   out_4215381818224224851[249] = 0;
   out_4215381818224224851[250] = 0;
   out_4215381818224224851[251] = 0;
   out_4215381818224224851[252] = 0;
   out_4215381818224224851[253] = 0;
   out_4215381818224224851[254] = 0;
   out_4215381818224224851[255] = 0;
   out_4215381818224224851[256] = 0;
   out_4215381818224224851[257] = 0;
   out_4215381818224224851[258] = 0;
   out_4215381818224224851[259] = 0;
   out_4215381818224224851[260] = 0;
   out_4215381818224224851[261] = 0;
   out_4215381818224224851[262] = 0;
   out_4215381818224224851[263] = 0;
   out_4215381818224224851[264] = 0;
   out_4215381818224224851[265] = 0;
   out_4215381818224224851[266] = 1;
   out_4215381818224224851[267] = 0;
   out_4215381818224224851[268] = 0;
   out_4215381818224224851[269] = 0;
   out_4215381818224224851[270] = 0;
   out_4215381818224224851[271] = 0;
   out_4215381818224224851[272] = 0;
   out_4215381818224224851[273] = 0;
   out_4215381818224224851[274] = 0;
   out_4215381818224224851[275] = 0;
   out_4215381818224224851[276] = 0;
   out_4215381818224224851[277] = 0;
   out_4215381818224224851[278] = 0;
   out_4215381818224224851[279] = 0;
   out_4215381818224224851[280] = 0;
   out_4215381818224224851[281] = 0;
   out_4215381818224224851[282] = 0;
   out_4215381818224224851[283] = 0;
   out_4215381818224224851[284] = 0;
   out_4215381818224224851[285] = 1;
   out_4215381818224224851[286] = 0;
   out_4215381818224224851[287] = 0;
   out_4215381818224224851[288] = 0;
   out_4215381818224224851[289] = 0;
   out_4215381818224224851[290] = 0;
   out_4215381818224224851[291] = 0;
   out_4215381818224224851[292] = 0;
   out_4215381818224224851[293] = 0;
   out_4215381818224224851[294] = 0;
   out_4215381818224224851[295] = 0;
   out_4215381818224224851[296] = 0;
   out_4215381818224224851[297] = 0;
   out_4215381818224224851[298] = 0;
   out_4215381818224224851[299] = 0;
   out_4215381818224224851[300] = 0;
   out_4215381818224224851[301] = 0;
   out_4215381818224224851[302] = 0;
   out_4215381818224224851[303] = 0;
   out_4215381818224224851[304] = 1;
   out_4215381818224224851[305] = 0;
   out_4215381818224224851[306] = 0;
   out_4215381818224224851[307] = 0;
   out_4215381818224224851[308] = 0;
   out_4215381818224224851[309] = 0;
   out_4215381818224224851[310] = 0;
   out_4215381818224224851[311] = 0;
   out_4215381818224224851[312] = 0;
   out_4215381818224224851[313] = 0;
   out_4215381818224224851[314] = 0;
   out_4215381818224224851[315] = 0;
   out_4215381818224224851[316] = 0;
   out_4215381818224224851[317] = 0;
   out_4215381818224224851[318] = 0;
   out_4215381818224224851[319] = 0;
   out_4215381818224224851[320] = 0;
   out_4215381818224224851[321] = 0;
   out_4215381818224224851[322] = 0;
   out_4215381818224224851[323] = 1;
}
void h_4(double *state, double *unused, double *out_6053283740360655348) {
   out_6053283740360655348[0] = state[6] + state[9];
   out_6053283740360655348[1] = state[7] + state[10];
   out_6053283740360655348[2] = state[8] + state[11];
}
void H_4(double *state, double *unused, double *out_1514666525168277792) {
   out_1514666525168277792[0] = 0;
   out_1514666525168277792[1] = 0;
   out_1514666525168277792[2] = 0;
   out_1514666525168277792[3] = 0;
   out_1514666525168277792[4] = 0;
   out_1514666525168277792[5] = 0;
   out_1514666525168277792[6] = 1;
   out_1514666525168277792[7] = 0;
   out_1514666525168277792[8] = 0;
   out_1514666525168277792[9] = 1;
   out_1514666525168277792[10] = 0;
   out_1514666525168277792[11] = 0;
   out_1514666525168277792[12] = 0;
   out_1514666525168277792[13] = 0;
   out_1514666525168277792[14] = 0;
   out_1514666525168277792[15] = 0;
   out_1514666525168277792[16] = 0;
   out_1514666525168277792[17] = 0;
   out_1514666525168277792[18] = 0;
   out_1514666525168277792[19] = 0;
   out_1514666525168277792[20] = 0;
   out_1514666525168277792[21] = 0;
   out_1514666525168277792[22] = 0;
   out_1514666525168277792[23] = 0;
   out_1514666525168277792[24] = 0;
   out_1514666525168277792[25] = 1;
   out_1514666525168277792[26] = 0;
   out_1514666525168277792[27] = 0;
   out_1514666525168277792[28] = 1;
   out_1514666525168277792[29] = 0;
   out_1514666525168277792[30] = 0;
   out_1514666525168277792[31] = 0;
   out_1514666525168277792[32] = 0;
   out_1514666525168277792[33] = 0;
   out_1514666525168277792[34] = 0;
   out_1514666525168277792[35] = 0;
   out_1514666525168277792[36] = 0;
   out_1514666525168277792[37] = 0;
   out_1514666525168277792[38] = 0;
   out_1514666525168277792[39] = 0;
   out_1514666525168277792[40] = 0;
   out_1514666525168277792[41] = 0;
   out_1514666525168277792[42] = 0;
   out_1514666525168277792[43] = 0;
   out_1514666525168277792[44] = 1;
   out_1514666525168277792[45] = 0;
   out_1514666525168277792[46] = 0;
   out_1514666525168277792[47] = 1;
   out_1514666525168277792[48] = 0;
   out_1514666525168277792[49] = 0;
   out_1514666525168277792[50] = 0;
   out_1514666525168277792[51] = 0;
   out_1514666525168277792[52] = 0;
   out_1514666525168277792[53] = 0;
}
void h_10(double *state, double *unused, double *out_4595131575058700974) {
   out_4595131575058700974[0] = 9.8100000000000005*sin(state[1]) - state[4]*state[8] + state[5]*state[7] + state[12] + state[15];
   out_4595131575058700974[1] = -9.8100000000000005*sin(state[0])*cos(state[1]) + state[3]*state[8] - state[5]*state[6] + state[13] + state[16];
   out_4595131575058700974[2] = -9.8100000000000005*cos(state[0])*cos(state[1]) - state[3]*state[7] + state[4]*state[6] + state[14] + state[17];
}
void H_10(double *state, double *unused, double *out_8051642427392108234) {
   out_8051642427392108234[0] = 0;
   out_8051642427392108234[1] = 9.8100000000000005*cos(state[1]);
   out_8051642427392108234[2] = 0;
   out_8051642427392108234[3] = 0;
   out_8051642427392108234[4] = -state[8];
   out_8051642427392108234[5] = state[7];
   out_8051642427392108234[6] = 0;
   out_8051642427392108234[7] = state[5];
   out_8051642427392108234[8] = -state[4];
   out_8051642427392108234[9] = 0;
   out_8051642427392108234[10] = 0;
   out_8051642427392108234[11] = 0;
   out_8051642427392108234[12] = 1;
   out_8051642427392108234[13] = 0;
   out_8051642427392108234[14] = 0;
   out_8051642427392108234[15] = 1;
   out_8051642427392108234[16] = 0;
   out_8051642427392108234[17] = 0;
   out_8051642427392108234[18] = -9.8100000000000005*cos(state[0])*cos(state[1]);
   out_8051642427392108234[19] = 9.8100000000000005*sin(state[0])*sin(state[1]);
   out_8051642427392108234[20] = 0;
   out_8051642427392108234[21] = state[8];
   out_8051642427392108234[22] = 0;
   out_8051642427392108234[23] = -state[6];
   out_8051642427392108234[24] = -state[5];
   out_8051642427392108234[25] = 0;
   out_8051642427392108234[26] = state[3];
   out_8051642427392108234[27] = 0;
   out_8051642427392108234[28] = 0;
   out_8051642427392108234[29] = 0;
   out_8051642427392108234[30] = 0;
   out_8051642427392108234[31] = 1;
   out_8051642427392108234[32] = 0;
   out_8051642427392108234[33] = 0;
   out_8051642427392108234[34] = 1;
   out_8051642427392108234[35] = 0;
   out_8051642427392108234[36] = 9.8100000000000005*sin(state[0])*cos(state[1]);
   out_8051642427392108234[37] = 9.8100000000000005*sin(state[1])*cos(state[0]);
   out_8051642427392108234[38] = 0;
   out_8051642427392108234[39] = -state[7];
   out_8051642427392108234[40] = state[6];
   out_8051642427392108234[41] = 0;
   out_8051642427392108234[42] = state[4];
   out_8051642427392108234[43] = -state[3];
   out_8051642427392108234[44] = 0;
   out_8051642427392108234[45] = 0;
   out_8051642427392108234[46] = 0;
   out_8051642427392108234[47] = 0;
   out_8051642427392108234[48] = 0;
   out_8051642427392108234[49] = 0;
   out_8051642427392108234[50] = 1;
   out_8051642427392108234[51] = 0;
   out_8051642427392108234[52] = 0;
   out_8051642427392108234[53] = 1;
}
void h_13(double *state, double *unused, double *out_4208007146192144566) {
   out_4208007146192144566[0] = state[3];
   out_4208007146192144566[1] = state[4];
   out_4208007146192144566[2] = state[5];
}
void H_13(double *state, double *unused, double *out_4726940350500610593) {
   out_4726940350500610593[0] = 0;
   out_4726940350500610593[1] = 0;
   out_4726940350500610593[2] = 0;
   out_4726940350500610593[3] = 1;
   out_4726940350500610593[4] = 0;
   out_4726940350500610593[5] = 0;
   out_4726940350500610593[6] = 0;
   out_4726940350500610593[7] = 0;
   out_4726940350500610593[8] = 0;
   out_4726940350500610593[9] = 0;
   out_4726940350500610593[10] = 0;
   out_4726940350500610593[11] = 0;
   out_4726940350500610593[12] = 0;
   out_4726940350500610593[13] = 0;
   out_4726940350500610593[14] = 0;
   out_4726940350500610593[15] = 0;
   out_4726940350500610593[16] = 0;
   out_4726940350500610593[17] = 0;
   out_4726940350500610593[18] = 0;
   out_4726940350500610593[19] = 0;
   out_4726940350500610593[20] = 0;
   out_4726940350500610593[21] = 0;
   out_4726940350500610593[22] = 1;
   out_4726940350500610593[23] = 0;
   out_4726940350500610593[24] = 0;
   out_4726940350500610593[25] = 0;
   out_4726940350500610593[26] = 0;
   out_4726940350500610593[27] = 0;
   out_4726940350500610593[28] = 0;
   out_4726940350500610593[29] = 0;
   out_4726940350500610593[30] = 0;
   out_4726940350500610593[31] = 0;
   out_4726940350500610593[32] = 0;
   out_4726940350500610593[33] = 0;
   out_4726940350500610593[34] = 0;
   out_4726940350500610593[35] = 0;
   out_4726940350500610593[36] = 0;
   out_4726940350500610593[37] = 0;
   out_4726940350500610593[38] = 0;
   out_4726940350500610593[39] = 0;
   out_4726940350500610593[40] = 0;
   out_4726940350500610593[41] = 1;
   out_4726940350500610593[42] = 0;
   out_4726940350500610593[43] = 0;
   out_4726940350500610593[44] = 0;
   out_4726940350500610593[45] = 0;
   out_4726940350500610593[46] = 0;
   out_4726940350500610593[47] = 0;
   out_4726940350500610593[48] = 0;
   out_4726940350500610593[49] = 0;
   out_4726940350500610593[50] = 0;
   out_4726940350500610593[51] = 0;
   out_4726940350500610593[52] = 0;
   out_4726940350500610593[53] = 0;
}
void h_14(double *state, double *unused, double *out_2491967498345439664) {
   out_2491967498345439664[0] = state[6];
   out_2491967498345439664[1] = state[7];
   out_2491967498345439664[2] = state[8];
}
void H_14(double *state, double *unused, double *out_5477907381507762321) {
   out_5477907381507762321[0] = 0;
   out_5477907381507762321[1] = 0;
   out_5477907381507762321[2] = 0;
   out_5477907381507762321[3] = 0;
   out_5477907381507762321[4] = 0;
   out_5477907381507762321[5] = 0;
   out_5477907381507762321[6] = 1;
   out_5477907381507762321[7] = 0;
   out_5477907381507762321[8] = 0;
   out_5477907381507762321[9] = 0;
   out_5477907381507762321[10] = 0;
   out_5477907381507762321[11] = 0;
   out_5477907381507762321[12] = 0;
   out_5477907381507762321[13] = 0;
   out_5477907381507762321[14] = 0;
   out_5477907381507762321[15] = 0;
   out_5477907381507762321[16] = 0;
   out_5477907381507762321[17] = 0;
   out_5477907381507762321[18] = 0;
   out_5477907381507762321[19] = 0;
   out_5477907381507762321[20] = 0;
   out_5477907381507762321[21] = 0;
   out_5477907381507762321[22] = 0;
   out_5477907381507762321[23] = 0;
   out_5477907381507762321[24] = 0;
   out_5477907381507762321[25] = 1;
   out_5477907381507762321[26] = 0;
   out_5477907381507762321[27] = 0;
   out_5477907381507762321[28] = 0;
   out_5477907381507762321[29] = 0;
   out_5477907381507762321[30] = 0;
   out_5477907381507762321[31] = 0;
   out_5477907381507762321[32] = 0;
   out_5477907381507762321[33] = 0;
   out_5477907381507762321[34] = 0;
   out_5477907381507762321[35] = 0;
   out_5477907381507762321[36] = 0;
   out_5477907381507762321[37] = 0;
   out_5477907381507762321[38] = 0;
   out_5477907381507762321[39] = 0;
   out_5477907381507762321[40] = 0;
   out_5477907381507762321[41] = 0;
   out_5477907381507762321[42] = 0;
   out_5477907381507762321[43] = 0;
   out_5477907381507762321[44] = 1;
   out_5477907381507762321[45] = 0;
   out_5477907381507762321[46] = 0;
   out_5477907381507762321[47] = 0;
   out_5477907381507762321[48] = 0;
   out_5477907381507762321[49] = 0;
   out_5477907381507762321[50] = 0;
   out_5477907381507762321[51] = 0;
   out_5477907381507762321[52] = 0;
   out_5477907381507762321[53] = 0;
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
void pose_err_fun(double *nom_x, double *delta_x, double *out_5225917687814232828) {
  err_fun(nom_x, delta_x, out_5225917687814232828);
}
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_5074373089186545256) {
  inv_err_fun(nom_x, true_x, out_5074373089186545256);
}
void pose_H_mod_fun(double *state, double *out_7362748331920236513) {
  H_mod_fun(state, out_7362748331920236513);
}
void pose_f_fun(double *state, double dt, double *out_4603015596288371149) {
  f_fun(state,  dt, out_4603015596288371149);
}
void pose_F_fun(double *state, double dt, double *out_4215381818224224851) {
  F_fun(state,  dt, out_4215381818224224851);
}
void pose_h_4(double *state, double *unused, double *out_6053283740360655348) {
  h_4(state, unused, out_6053283740360655348);
}
void pose_H_4(double *state, double *unused, double *out_1514666525168277792) {
  H_4(state, unused, out_1514666525168277792);
}
void pose_h_10(double *state, double *unused, double *out_4595131575058700974) {
  h_10(state, unused, out_4595131575058700974);
}
void pose_H_10(double *state, double *unused, double *out_8051642427392108234) {
  H_10(state, unused, out_8051642427392108234);
}
void pose_h_13(double *state, double *unused, double *out_4208007146192144566) {
  h_13(state, unused, out_4208007146192144566);
}
void pose_H_13(double *state, double *unused, double *out_4726940350500610593) {
  H_13(state, unused, out_4726940350500610593);
}
void pose_h_14(double *state, double *unused, double *out_2491967498345439664) {
  h_14(state, unused, out_2491967498345439664);
}
void pose_H_14(double *state, double *unused, double *out_5477907381507762321) {
  H_14(state, unused, out_5477907381507762321);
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
