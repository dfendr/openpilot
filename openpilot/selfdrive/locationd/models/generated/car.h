#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void car_update_25(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_24(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_30(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_26(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_27(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_29(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_28(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_31(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_err_fun(double *nom_x, double *delta_x, double *out_1162536902799746555);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_66694781889805229);
void car_H_mod_fun(double *state, double *out_4704737104153374251);
void car_f_fun(double *state, double dt, double *out_4986483606751972539);
void car_F_fun(double *state, double dt, double *out_3780894706493008918);
void car_h_25(double *state, double *unused, double *out_3622979696458556623);
void car_H_25(double *state, double *unused, double *out_198954721031290589);
void car_h_24(double *state, double *unused, double *out_6153794175825838508);
void car_H_24(double *state, double *unused, double *out_2376169144638440562);
void car_h_30(double *state, double *unused, double *out_3898173758743062512);
void car_H_30(double *state, double *unused, double *out_2717287679538539216);
void car_h_26(double *state, double *unused, double *out_1103499508917783133);
void car_H_26(double *state, double *unused, double *out_3542548597842765635);
void car_h_27(double *state, double *unused, double *out_1018574375649858972);
void car_H_27(double *state, double *unused, double *out_4940881750722482433);
void car_h_29(double *state, double *unused, double *out_8899847026403908157);
void car_H_29(double *state, double *unused, double *out_3227519023852931400);
void car_h_28(double *state, double *unused, double *out_3719571673856954958);
void car_H_28(double *state, double *unused, double *out_1854879993216599174);
void car_h_31(double *state, double *unused, double *out_7620548420265009023);
void car_H_31(double *state, double *unused, double *out_4168756700076117111);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}