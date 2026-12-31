// rglScene_widget::translate_mouse(rglVec3&, rglVec3&)  Windows 0x53ece0

void __thiscall FUN_0053ece0(int param_1,float *param_2,float *param_3)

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
  float local_14;
  float local_10;
  float local_c;
  
  fVar9 = (*(float *)(param_1 + 0x458) - *(float *)(param_1 + 0x454)) *
          ((DAT_0086c2bc - *(float *)(param_1 + 0x19c)) / *(float *)(param_1 + 0x1ac)) +
          *(float *)(param_1 + 0x454);
  fVar10 = (*(float *)(param_1 + 0x45c) - *(float *)(param_1 + 0x460)) *
           ((DAT_0086c2c0 - *(float *)(param_1 + 0x1a0)) / *(float *)(param_1 + 0x1b0)) +
           *(float *)(param_1 + 0x460);
  fVar11 = -*(float *)(param_1 + 0x464);
  if (*(char *)(param_1 + 0x34c) != '\0') {
    local_10 = (fVar9 * *(float *)(param_1 + 0x468)) / *(float *)(param_1 + 0x464);
    local_c = (fVar10 * *(float *)(param_1 + 0x468)) / *(float *)(param_1 + 0x464);
  }
  fVar12 = -*(float *)(param_1 + 0x468);
  fVar1 = *(float *)(param_1 + 0x428);
  fVar2 = *(float *)(param_1 + 0x418);
  fVar3 = *(float *)(param_1 + 0x438);
  fVar4 = *(float *)(param_1 + 0x448);
  fVar5 = *(float *)(param_1 + 0x42c);
  fVar6 = *(float *)(param_1 + 0x41c);
  fVar7 = *(float *)(param_1 + 0x43c);
  fVar8 = *(float *)(param_1 + 0x44c);
  *param_2 = *(float *)(param_1 + 0x414) * fVar9 + *(float *)(param_1 + 0x424) * fVar10 +
             fVar11 * *(float *)(param_1 + 0x434) + *(float *)(param_1 + 0x444);
  param_2[1] = fVar3 * fVar11 + fVar2 * fVar9 + fVar1 * fVar10 + fVar4;
  param_2[2] = fVar5 * fVar10 + fVar6 * fVar9 + fVar7 * fVar11 + fVar8;
  param_2[3] = local_14;
  fVar9 = *(float *)(param_1 + 0x428);
  fVar10 = *(float *)(param_1 + 0x418);
  fVar11 = *(float *)(param_1 + 0x438);
  fVar1 = *(float *)(param_1 + 0x448);
  fVar2 = *(float *)(param_1 + 0x42c);
  fVar3 = *(float *)(param_1 + 0x41c);
  fVar4 = *(float *)(param_1 + 0x43c);
  fVar5 = *(float *)(param_1 + 0x44c);
  *param_3 = local_c * *(float *)(param_1 + 0x424) + local_10 * *(float *)(param_1 + 0x414) +
             fVar12 * *(float *)(param_1 + 0x434) + *(float *)(param_1 + 0x444);
  param_3[1] = fVar11 * fVar12 + fVar10 * local_10 + fVar9 * local_c + fVar1;
  param_3[2] = fVar12 * fVar4 + fVar2 * local_c + fVar3 * local_10 + fVar5;
  param_3[3] = local_14;
  return;
}

