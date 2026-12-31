// get_move_look_angle_dif(rglVec2 const&, rglVec2 const&)  Linux 0x1085400

/* get_move_look_angle_dif(rglVec2 const&, rglVec2 const&) */

void get_move_look_angle_dif(rglVec2 *param_1,rglVec2 *param_2)

{
  float __x;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 4) * *(float *)(param_2 + 4) + *(float *)param_1 * *(float *)param_2;
  fVar2 = *(float *)param_2 * *(float *)(param_1 + 4) - *(float *)(param_2 + 4) * *(float *)param_1;
  __x = fVar1 * fVar1 + fVar2 * fVar2;
  fVar3 = SQRT(__x);
  if (NAN(fVar3)) {
    fVar3 = sqrtf(__x);
  }
  if (0.0 < fVar3) {
    atan2f(-(fVar2 / fVar3),fVar1 / fVar3);
    return;
  }
  atan2f(-0.0,1.0);
  return;
}

