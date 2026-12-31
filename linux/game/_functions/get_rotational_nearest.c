// get_rotational_nearest(float const&, float const&, float const&)  Linux 0x10854c0

/* get_rotational_nearest(float const&, float const&, float const&) */

uint get_rotational_nearest(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = ABS(*param_2 - *param_1);
  if (3.1415927 < fVar1) {
    fVar1 = 6.2831855 - fVar1;
  }
  fVar2 = ABS(*param_3 - *param_1);
  if (3.1415927 < fVar2) {
    fVar2 = 6.2831855 - fVar2;
  }
  return (uint)*param_2 & -(uint)(fVar1 < fVar2) | ~-(uint)(fVar1 < fVar2) & (uint)*param_3;
}

