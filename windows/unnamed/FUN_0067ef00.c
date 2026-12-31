// FUN_0067ef00  Windows 0x67ef00

void __thiscall FUN_0067ef00(int param_1,undefined4 param_2,int param_3,int param_4)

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
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  
  (**(code **)(**(int **)(param_1 + 0x18) + 0x3c))(param_2,param_3,param_4);
  fVar4 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x24);
  fVar6 = *(float *)(param_1 + 0x28);
  fVar7 = *(float *)(param_1 + 0x30);
  fVar8 = *(float *)(param_1 + 0x38);
  fVar9 = *(float *)(param_1 + 0x44);
  fVar10 = *(float *)(param_1 + 0x34);
  fVar11 = *(float *)(param_1 + 0x50);
  fVar12 = *(float *)(param_1 + 0x48);
  fVar13 = *(float *)(param_1 + 0x40);
  fVar14 = *(float *)(param_1 + 0x54);
  param_3 = param_3 + -1;
  fVar15 = *(float *)(param_1 + 0x58);
  pfVar16 = (float *)(param_3 * 0x10 + 8 + param_4);
  do {
    fVar1 = pfVar16[-2];
    param_3 = param_3 + -1;
    fVar2 = pfVar16[-1];
    fVar3 = *pfVar16;
    pfVar16[-2] = fVar11 + fVar3 * fVar13 + fVar1 * fVar4 + fVar2 * fVar7;
    pfVar16[-1] = fVar9 * fVar3 + fVar1 * fVar5 + fVar2 * fVar10 + fVar14;
    *pfVar16 = fVar3 * fVar12 + fVar1 * fVar6 + fVar8 * fVar2 + fVar15;
    pfVar16[1] = pfVar16[1];
    pfVar16 = pfVar16 + -4;
  } while (-1 < param_3);
  return;
}

