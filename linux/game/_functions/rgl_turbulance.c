// rgl_turbulance(float, rglVec3 const&, rglVec3&)  Linux 0xe625c0

/* rgl_turbulance(float, rglVec3 const&, rglVec3&) */

void rgl_turbulance(float param_1,rglVec3 *param_2,rglVec3 *param_3)

{
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)param_3 = 0;
  if (param_1 == 0.0) {
    return;
  }
  FUN_00e61f90();
  return;
}

