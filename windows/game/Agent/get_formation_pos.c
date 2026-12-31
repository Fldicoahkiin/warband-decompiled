// Agent::get_formation_pos(rglVec3&) const  Windows 0x4a6990

void __thiscall FUN_004a6990(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar6 = param_2;
  iVar8 = *(int *)(param_1 + 0x7b8);
  if (DAT_00dd8048 == 0) {
    if ((iVar8 < 0) || (7 < iVar8)) {
      iVar8 = 7;
    }
  }
  else if ((iVar8 < 0) || (0xfa < iVar8)) {
    iVar8 = 0xfa;
  }
  iVar7 = 0;
  if (*(int *)(param_1 + 0x7bc) < 0) {
    if (-1 < *(int *)(param_1 + 0x298)) {
      iVar7 = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2cc + *(int *)(param_1 + 0x298) * 0xfc8)
      ;
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0x7bc);
  }
  iVar7 = iVar7 * 0x10b8;
  iVar8 = *(int *)(DAT_008b829c + 0xa2b0 + iVar8 * 0x14);
  iVar3 = *(int *)(iVar7 + 0xb0 + iVar8);
  while (-1 < iVar3) {
    iVar7 = iVar3 * 0x10b8;
    iVar3 = *(int *)(iVar7 + 0xb0 + iVar8);
  }
  iVar7 = iVar7 + iVar8;
  local_10 = *(float *)(iVar7 + 0x88);
  iVar8 = *(int *)(iVar7 + 0x98);
  fVar1 = *(float *)(iVar7 + 0x84);
  fVar2 = 1.0;
  local_18 = 1.0;
  if (((iVar8 == 1) || (iVar8 == 2)) || (iVar8 == 3)) {
    fVar2 = 0.7;
  }
  else if (iVar8 != 4) {
    if (iVar8 == 5) {
      fVar2 = 1.65;
    }
    else {
      if (iVar8 != 6) goto LAB_004a6a93;
      fVar2 = 2.5;
    }
  }
  local_18 = fVar2;
LAB_004a6a93:
  if (*(int *)(param_1 + 0x114) != -1) {
    local_18 = local_18 * 1.6;
  }
  *param_2 = *(float *)(iVar7 + 0x60);
  param_2[1] = *(float *)(iVar7 + 100);
  param_2[2] = *(float *)(iVar7 + 0x68);
  param_2[3] = *(float *)(iVar7 + 0x6c);
  fVar4 = local_18 * *(float *)(param_1 + 0x5994) * *(float *)(iVar7 + 0x84);
  local_14 = *(float *)(iVar7 + 0x88) * *(float *)(param_1 + 0x5994) * local_18;
  fVar5 = *param_2 + fVar4;
  *param_2 = fVar5;
  fVar2 = param_2[1];
  param_2[1] = local_14 + fVar2;
  local_10 = *(float *)(param_1 + 0x5990) * local_10;
  local_c = *(float *)(param_1 + 0x5990) * -fVar1;
  fVar5 = local_10 * local_18 + fVar5;
  *param_2 = fVar5;
  fVar1 = local_c * local_18 + local_14 + fVar2;
  param_2[1] = fVar1;
  local_18 = local_18 * 0.1;
  local_8 = local_18 * *(float *)(param_1 + 0x5998);
  local_4 = local_18 * *(float *)(param_1 + 0x599c);
  *param_2 = fVar5 + local_8;
  param_2[1] = fVar1 + local_4;
  param_2 = (float *)local_18;
  local_18 = fVar4;
  FUN_0042a180(pfVar6,(float *)&param_2,(int *)&local_18);
  pfVar6[2] = (float)param_2;
  return;
}

