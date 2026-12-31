// get_move_look_angle_dif(rglVec2 const&, rglVec2 const&)  Windows 0x4a7ec0

float10 FUN_004a7ec0(float *param_1,float *param_2)

{
  float10 fVar1;
  
  FUN_00433480(*param_2 * param_1[1] - *param_1 * param_2[1],
               param_1[1] * param_2[1] + *param_1 * *param_2);
  fVar1 = (float10)FUN_00629b1a();
  return (float10)(float)fVar1;
}

