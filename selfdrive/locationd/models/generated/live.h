#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void live_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_9(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_12(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_35(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_32(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_update_33(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void live_H(double *in_vec, double *out_6086624045271743513);
void live_err_fun(double *nom_x, double *delta_x, double *out_1548407377106767893);
void live_inv_err_fun(double *nom_x, double *true_x, double *out_2541857121500561326);
void live_H_mod_fun(double *state, double *out_1324733508441626766);
void live_f_fun(double *state, double dt, double *out_3630305754023148151);
void live_F_fun(double *state, double dt, double *out_6494477038334020462);
void live_h_4(double *state, double *unused, double *out_3303202746225824988);
void live_H_4(double *state, double *unused, double *out_795121830907640144);
void live_h_9(double *state, double *unused, double *out_707233819043308102);
void live_H_9(double *state, double *unused, double *out_6492097104356807326);
void live_h_10(double *state, double *unused, double *out_1215898849274794714);
void live_H_10(double *state, double *unused, double *out_4201624915208552631);
void live_h_12(double *state, double *unused, double *out_4113266144365551011);
void live_H_12(double *state, double *unused, double *out_7176380207950373140);
void live_h_35(double *state, double *unused, double *out_8803082336819288336);
void live_H_35(double *state, double *unused, double *out_2571540226464967232);
void live_h_32(double *state, double *unused, double *out_2837083054890926864);
void live_H_32(double *state, double *unused, double *out_2702705011405707701);
void live_h_13(double *state, double *unused, double *out_1169434307587377690);
void live_H_13(double *state, double *unused, double *out_7073524587205742551);
void live_h_14(double *state, double *unused, double *out_707233819043308102);
void live_H_14(double *state, double *unused, double *out_6492097104356807326);
void live_h_33(double *state, double *unused, double *out_4325987573528890656);
void live_H_33(double *state, double *unused, double *out_5722097231103824836);
void live_predict(double *in_x, double *in_P, double *in_Q, double dt);
}