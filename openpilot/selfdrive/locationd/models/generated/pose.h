#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_err_fun(double *nom_x, double *delta_x, double *out_5225917687814232828);
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_5074373089186545256);
void pose_H_mod_fun(double *state, double *out_7362748331920236513);
void pose_f_fun(double *state, double dt, double *out_4603015596288371149);
void pose_F_fun(double *state, double dt, double *out_4215381818224224851);
void pose_h_4(double *state, double *unused, double *out_6053283740360655348);
void pose_H_4(double *state, double *unused, double *out_1514666525168277792);
void pose_h_10(double *state, double *unused, double *out_4595131575058700974);
void pose_H_10(double *state, double *unused, double *out_8051642427392108234);
void pose_h_13(double *state, double *unused, double *out_4208007146192144566);
void pose_H_13(double *state, double *unused, double *out_4726940350500610593);
void pose_h_14(double *state, double *unused, double *out_2491967498345439664);
void pose_H_14(double *state, double *unused, double *out_5477907381507762321);
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt);
}