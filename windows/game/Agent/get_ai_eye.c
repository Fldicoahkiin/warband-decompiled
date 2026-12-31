// Agent::get_ai_eye(rglVec3&, rglVec3&) const  Windows 0x4adb30

void __thiscall FUN_004adb30(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  float local_14;
  
  iVar13 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
  if (*(char *)(iVar13 + 0x60) == '\0') {
    if (*(int *)(iVar13 + 0x78) == 0) {
      FUN_0044e540();
    }
    else {
      FUN_0044dc40();
    }
  }
  iVar13 = *(int *)(iVar13 + 4);
  iVar14 = *(int *)(param_1 + 0x868);
  fVar9 = *(float *)(iVar13 + 0x13b0) + *(float *)(iVar13 + 0x1390) * 0.2;
  fVar10 = *(float *)(iVar13 + 0x13b4) + *(float *)(iVar13 + 0x1394) * 0.2;
  fVar11 = *(float *)(iVar13 + 0x13b8) + *(float *)(iVar13 + 0x1398) * 0.2;
  fVar1 = *(float *)(iVar14 + 0x6c);
  fVar2 = *(float *)(iVar14 + 0x5c);
  fVar3 = *(float *)(iVar14 + 0x7c);
  fVar4 = *(float *)(iVar14 + 0x8c);
  fVar5 = *(float *)(iVar14 + 0x70);
  fVar6 = *(float *)(iVar14 + 0x60);
  fVar7 = *(float *)(iVar14 + 0x80);
  fVar8 = *(float *)(iVar14 + 0x90);
  *param_2 = fVar10 * *(float *)(iVar14 + 0x68) + fVar9 * *(float *)(iVar14 + 0x58) +
             fVar11 * *(float *)(iVar14 + 0x78) + *(float *)(iVar14 + 0x88);
  param_2[1] = fVar3 * fVar11 + fVar2 * fVar9 + fVar1 * fVar10 + fVar4;
  param_2[2] = fVar11 * fVar7 + fVar5 * fVar10 + fVar6 * fVar9 + fVar8;
  param_2[3] = local_14;
  iVar14 = *(int *)(param_1 + 0x868);
  fVar1 = *(float *)(iVar14 + 0x5c);
  fVar2 = *(float *)(iVar13 + 0x13a0);
  fVar3 = *(float *)(iVar14 + 0x6c);
  fVar4 = *(float *)(iVar13 + 0x13a4);
  fVar5 = *(float *)(iVar14 + 0x7c);
  fVar6 = *(float *)(iVar13 + 0x13a8);
  fVar7 = *(float *)(iVar14 + 0x60);
  fVar8 = *(float *)(iVar13 + 0x13a0);
  fVar9 = *(float *)(iVar14 + 0x70);
  fVar10 = *(float *)(iVar13 + 0x13a4);
  fVar11 = *(float *)(iVar14 + 0x80);
  fVar12 = *(float *)(iVar13 + 0x13a8);
  *param_3 = *(float *)(iVar14 + 0x78) * *(float *)(iVar13 + 0x13a8) +
             *(float *)(iVar13 + 0x13a0) * *(float *)(iVar14 + 0x58) +
             *(float *)(iVar14 + 0x68) * *(float *)(iVar13 + 0x13a4);
  param_3[1] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_3[2] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  param_3[3] = local_14;
  FUN_0040f340();
  return;
}

