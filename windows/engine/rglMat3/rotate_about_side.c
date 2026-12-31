// rglMat3::rotate_about_side(float const&)  Windows 0x423c90

void __thiscall FUN_00423c90(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  undefined4 local_34;
  undefined4 local_24;
  
  fVar4 = (float10)fcos((float10)*param_2);
  fVar7 = (float10)fsin((float10)*param_2);
  *(double *)PTR_DAT_0085e1a4 = (double)fVar4;
  *(double *)PTR_DAT_0085e1a0 = (double)fVar7;
  fVar5 = (float)*(double *)PTR_DAT_0085e1a0;
  fVar6 = (float)*(double *)PTR_DAT_0085e1a4;
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x20) =
       *(float *)(param_1 + 0x20) * fVar6 - *(float *)(param_1 + 0x10) * fVar5;
  *(float *)(param_1 + 0x24) =
       *(float *)(param_1 + 0x24) * fVar6 - *(float *)(param_1 + 0x14) * fVar5;
  *(float *)(param_1 + 0x28) =
       fVar6 * *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x18) * fVar5;
  *(undefined4 *)(param_1 + 0x2c) = local_34;
  *(float *)(param_1 + 0x10) = fVar6 * *(float *)(param_1 + 0x10) + fVar5 * fVar1;
  *(float *)(param_1 + 0x14) = fVar2 * fVar5 + *(float *)(param_1 + 0x14) * fVar6;
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) * fVar6 + fVar3 * fVar5;
  *(undefined4 *)(param_1 + 0x1c) = local_24;
  return;
}

