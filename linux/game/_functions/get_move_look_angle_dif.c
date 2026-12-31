// get_move_look_angle_dif(rglVec2 const&, rglVec2 const&)  Linux 0x1085400

/* get_move_look_angle_dif(rglVec2 const&, rglVec2 const&) */

float get_move_look_angle_dif(rglVec2 *param_1,rglVec2 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)(param_1 + 4) * *(float *)(param_2 + 4) + *(float *)param_1 * *(float *)param_2;
  fVar3 = *(float *)param_2 * *(float *)(param_1 + 4) - *(float *)(param_2 + 4) * *(float *)param_1;
  fVar1 = fVar2 * fVar2 + fVar3 * fVar3;
  fVar4 = SQRT(fVar1);
  if (NAN(fVar4)) {
    fVar4 = sqrtf(fVar1);
  }
  if (0.0 < fVar4) {
    fVar1 = atan2f(-(fVar3 / fVar4),fVar2 / fVar4);
    return fVar1;
  }
  fVar1 = atan2f(-0.0,1.0);
  return fVar1;
}

