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
void car_err_fun(double *nom_x, double *delta_x, double *out_6989814315561548920);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_4514887205471640996);
void car_H_mod_fun(double *state, double *out_8416981298041290019);
void car_f_fun(double *state, double dt, double *out_2400515118367548774);
void car_F_fun(double *state, double dt, double *out_5109330980687428194);
void car_h_25(double *state, double *unused, double *out_6069181180498601126);
void car_H_25(double *state, double *unused, double *out_6506714137022896449);
void car_h_24(double *state, double *unused, double *out_5219473312065216640);
void car_H_24(double *state, double *unused, double *out_8382104337884332031);
void car_h_30(double *state, double *unused, double *out_8269969189020067562);
void car_H_30(double *state, double *unused, double *out_5023339595195038412);
void car_h_26(double *state, double *unused, double *out_7572369563880786403);
void car_H_26(double *state, double *unused, double *out_8635503966925854566);
void car_h_27(double *state, double *unused, double *out_7051265273833899238);
void car_H_27(double *state, double *unused, double *out_7198102906995463323);
void car_h_29(double *state, double *unused, double *out_7326459336118405127);
void car_H_29(double *state, double *unused, double *out_8911465633865014356);
void car_h_28(double *state, double *unused, double *out_6393805532214806733);
void car_H_28(double *state, double *unused, double *out_4452879422775006686);
void car_h_31(double *state, double *unused, double *out_1812091470255448059);
void car_H_31(double *state, double *unused, double *out_6537360098899856877);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_mass(double x);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}