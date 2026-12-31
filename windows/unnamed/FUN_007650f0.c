// FUN_007650f0  Windows 0x7650f0

void __thiscall FUN_007650f0(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 *puVar13;
  float local_30;
  
  puVar8 = *(undefined4 **)(param_1 + 0x14);
  local_30 = 0.0;
  puVar13 = (undefined4 *)0x0;
  for (; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)*puVar8) {
    fVar1 = (float)puVar8[4];
    fVar2 = (float)puVar8[5];
    fVar3 = (float)puVar8[6];
    fVar4 = param_2[3];
    fVar5 = param_2[7];
    fVar6 = param_2[0xb];
    fVar9 = param_2[0xc] + fVar1 * *param_2 + fVar2 * param_2[4] + fVar3 * param_2[8];
    fVar10 = param_2[0xd] + fVar3 * param_2[9] + param_2[5] * fVar2 + param_2[1] * fVar1;
    fVar11 = fVar3 * param_2[10] + param_2[6] * fVar2 + param_2[2] * fVar1 + param_2[0xe];
    fVar7 = param_2[0xf];
    fVar12 = fVar10 * param_3[1] + fVar9 * *param_3 + fVar11 * param_3[2];
    if ((puVar13 == (undefined4 *)0x0) || (local_30 < fVar12)) {
      *param_4 = fVar9;
      param_4[1] = fVar10;
      param_4[2] = fVar11;
      param_4[3] = fVar7 + fVar3 * fVar6 + fVar2 * fVar5 + fVar1 * fVar4;
      puVar13 = puVar8;
      local_30 = fVar12;
    }
  }
  return;
}

