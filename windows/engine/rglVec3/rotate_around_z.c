// rglVec3::rotate_around_z(float)  Windows 0x49f420

void __thiscall FUN_0049f420(float *param_1,float param_2)

{
  float fVar1;
  double dVar2;
  double dVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar4 = (float10)fcos((float10)param_2);
  fVar5 = (float10)fsin((float10)param_2);
  *(double *)PTR_DAT_0085e1a4 = (double)fVar4;
  *(double *)PTR_DAT_0085e1a0 = (double)fVar5;
  dVar2 = *(double *)PTR_DAT_0085e1a0;
  dVar3 = *(double *)PTR_DAT_0085e1a4;
  fVar1 = param_1[1];
  param_1[1] = (float)dVar3 * param_1[1] + *param_1 * (float)dVar2;
  *param_1 = (float)dVar3 * *param_1 - (float)dVar2 * fVar1;
  return;
}

