// Missile::get_trajectory_capsule(rglCapsule&, rglVec3 const&)  Windows 0x4e3410

void __thiscall FUN_004e3410(int param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  int local_14;
  
  if (*(int *)(param_1 + 0x2048) < 0) {
    fVar8 = 0.8;
  }
  else {
    fVar8 = (float)*(int *)(*(int *)(param_1 + 0x2048) * 0xc38 + 0xc10 + DAT_008b8554) * 0.01;
  }
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = *(float *)(param_1 + 0x8c);
  fVar5 = *(float *)(param_1 + 0x90);
  fVar6 = *(float *)(param_1 + 0x94);
  param_2[0x11] = *(int *)(param_1 + 0x9c);
  param_2[0x12] = *(int *)(param_1 + 0xa0);
  param_2[0x13] = *(int *)(param_1 + 0xa4);
  iVar7 = *(int *)(param_1 + 0xa8);
  param_2[0x21] = 0x3c23d70a;
  param_2[0x15] = (int)(fVar8 * fVar1 + fVar4);
  param_2[0x14] = iVar7;
  param_2[0x16] = (int)(fVar5 + fVar2 * fVar8);
  param_2[0x17] = (int)(fVar6 + fVar8 * fVar3);
  param_2[0x18] = local_14;
  (**(code **)(*param_2 + 0x38))();
  return;
}

