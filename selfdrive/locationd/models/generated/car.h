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
void car_err_fun(double *nom_x, double *delta_x, double *out_8283910777877455429);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_2461053157624051114);
void car_H_mod_fun(double *state, double *out_3790048648022892552);
void car_f_fun(double *state, double dt, double *out_1883332391459078908);
void car_F_fun(double *state, double dt, double *out_6702293681580242563);
void car_h_25(double *state, double *unused, double *out_217041296720301784);
void car_H_25(double *state, double *unused, double *out_670505521212261244);
void car_h_24(double *state, double *unused, double *out_4929082355410327630);
void car_H_24(double *state, double *unused, double *out_1654571392053574912);
void car_h_30(double *state, double *unused, double *out_4078724773148803436);
void car_H_30(double *state, double *unused, double *out_3857190808915346954);
void car_h_26(double *state, double *unused, double *out_5022234626050465871);
void car_H_26(double *state, double *unused, double *out_3070997797661794980);
void car_h_27(double *state, double *unused, double *out_1199125390055599896);
void car_H_27(double *state, double *unused, double *out_1633596737731403737);
void car_h_29(double *state, double *unused, double *out_9080398040809649081);
void car_H_29(double *state, double *unused, double *out_3346959464600954770);
void car_h_28(double *state, double *unused, double *out_6200798657716445541);
void car_H_28(double *state, double *unused, double *out_8429358481670485344);
void car_h_31(double *state, double *unused, double *out_3960717379215426692);
void car_H_31(double *state, double *unused, double *out_701151483089221672);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_mass(double x);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}