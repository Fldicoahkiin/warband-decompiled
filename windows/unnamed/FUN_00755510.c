// FUN_00755510  Windows 0x755510

void __thiscall FUN_00755510(int *param_1,undefined4 param_2,int param_3,float *param_4)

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
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float10 fVar14;
  float10 fVar15;
  undefined4 uStack_40;
  float fStack_24;
  
  iVar10 = *(int *)(param_3 + 0x18);
  iVar11 = *(int *)(param_3 + 0x1c);
  fVar1 = *(float *)(iVar11 + 0x40);
  fVar2 = *(float *)(iVar11 + 0x44);
  fVar3 = *(float *)(iVar11 + 0x48);
  fVar12 = fVar1 * *(float *)(iVar10 + 0xf0) + fVar2 * *(float *)(iVar10 + 0x100) +
           fVar3 * *(float *)(iVar10 + 0x110);
  fVar13 = fVar3 * *(float *)(iVar10 + 0x118) +
           *(float *)(iVar10 + 0xf8) * fVar1 + *(float *)(iVar10 + 0x108) * fVar2;
  fVar4 = *(float *)(iVar11 + 0x30);
  fVar5 = *(float *)(iVar11 + 0x34);
  fVar6 = *(float *)(iVar11 + 0x38);
  fVar7 = *(float *)(iVar10 + 0xf0);
  fVar8 = *(float *)(iVar10 + 0x100);
  fVar9 = *(float *)(iVar10 + 0x110);
  fVar2 = *(float *)(iVar10 + 0x1b8) * fVar13 +
          *(float *)(iVar10 + 0x1b0) * fVar12 +
          *(float *)(iVar10 + 0x1b4) *
          (*(float *)(iVar10 + 0x114) * fVar3 +
          *(float *)(iVar10 + 0x104) * fVar2 + *(float *)(iVar10 + 0xf4) * fVar1);
  fVar14 = (float10)(**(code **)(*param_1 + 0x10))(fVar2);
  fVar15 = (float10)(**(code **)(*param_1 + 0x14))(uStack_40);
  fVar1 = (float)fVar15;
  *param_4 = fVar1 * fVar13 + fVar2 * (float)fVar14;
  param_4[1] = fStack_24 * fVar1 + fVar4 * fVar2;
  param_4[2] = (fVar4 * fVar7 + fVar5 * fVar8 + fVar6 * fVar9) * fVar1 + fVar12 * fVar2;
  param_4[3] = fVar1 * 0.0 + fVar2 * 0.0;
  fVar14 = (float10)FUN_006b91d0();
  fVar1 = (float)fVar14;
  *param_4 = *param_4 + fVar1 * (float)param_1[8];
  param_4[1] = (float)param_1[9] * fVar1 + param_4[1];
  param_4[2] = (float)param_1[10] * fVar1 + param_4[2];
  param_4[3] = fVar1 * (float)param_1[0xb] + param_4[3];
  param_4[7] = 0.0;
  param_4[6] = 0.0;
  param_4[5] = 0.0;
  param_4[4] = 0.0;
  return;
}

