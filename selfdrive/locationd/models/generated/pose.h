#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_err_fun(double *nom_x, double *delta_x, double *out_8367904716533249511);
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_5762088305992846252);
void pose_H_mod_fun(double *state, double *out_2342184557093253590);
void pose_f_fun(double *state, double dt, double *out_9158306265143188560);
void pose_F_fun(double *state, double dt, double *out_4409059259837585746);
void pose_h_4(double *state, double *unused, double *out_1616636768240330770);
void pose_H_4(double *state, double *unused, double *out_8190266363845212311);
void pose_h_10(double *state, double *unused, double *out_5693936012243662042);
void pose_H_10(double *state, double *unused, double *out_6842541806776849107);
void pose_h_13(double *state, double *unused, double *out_7232157097958119230);
void pose_H_13(double *state, double *unused, double *out_4977992538512879510);
void pose_h_14(double *state, double *unused, double *out_1845835910260014849);
void pose_H_14(double *state, double *unused, double *out_4227025507505727782);
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt);
}