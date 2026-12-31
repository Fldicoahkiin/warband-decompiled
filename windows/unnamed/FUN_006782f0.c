// FUN_006782f0  Windows 0x6782f0

void __thiscall
FUN_006782f0(float *param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5,
            float *param_6)

{
  code *pcVar1;
  float fVar2;
  float *pfVar3;
  float unaff_EBX;
  float unaff_EBP;
  float unaff_EDI;
  float10 fVar4;
  float unaff_retaddr;
  undefined4 *puVar5;
  float fVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  float *pfStack_4;
  
  pfVar3 = param_6;
  *param_6 = 1.0;
  fVar9 = *param_1;
  param_6[1] = 1.0;
  pcVar1 = *(code **)((int)fVar9 + 0x38);
  param_6[2] = 1.0;
  puVar7 = &param_6;
  param_6[3] = 1.0;
  (*pcVar1)(puVar7);
  if (param_5 == '\0') {
    fVar4 = (float10)(**(code **)((int)*param_1 + 0x34))((int)unaff_retaddr + 1,param_2);
    pfStack_4 = (float *)(float)fVar4;
    fVar9 = (float)(param_2 + 1);
    fVar4 = (float10)(**(code **)((int)*param_1 + 0x34))(unaff_retaddr,fVar9);
    puVar5 = (undefined4 *)(float)fVar4;
    if (unaff_EBX + (float)pfStack_4 <= 1.0) {
      fVar4 = (float10)(**(code **)((int)*param_1 + 0x34))(unaff_retaddr,param_2);
      fVar6 = (float)fVar4;
      fVar8 = unaff_EDI - fVar6;
      fVar2 = unaff_EBX - fVar6;
      goto LAB_006784bf;
    }
    fVar4 = (float10)(**(code **)((int)*param_1 + 0x34))(fVar9,puVar7);
    fVar2 = (float)fVar4 - unaff_EBX;
    fVar8 = (float)fVar4 - unaff_EDI;
    fVar9 = fVar8 * unaff_EBP + unaff_EDI + fVar2 * (fVar9 - 1.0);
  }
  else {
    fVar6 = unaff_retaddr;
    fVar4 = (float10)(**(code **)((int)*param_1 + 0x34))();
    fVar9 = (float)fVar4;
    fVar8 = (float)((int)unaff_retaddr + 1);
    fVar4 = (float10)(**(code **)((int)*param_1 + 0x34))(fVar8,param_2 + 1);
    puVar5 = (undefined4 *)(float)fVar4;
    pfStack_4 = param_1;
    if (fVar8 <= (float)param_1) {
      fVar4 = (float10)(**(code **)((int)*param_1 + 0x34))(unaff_retaddr,param_2 + 1);
      fVar8 = fVar8 - (float)fVar4;
      fVar2 = (float)fVar4 - fVar6;
LAB_006784bf:
      *pfStack_4 = fVar8 * fVar9 + fVar2 * unaff_EBP + fVar6;
      *pfVar3 = -fVar8;
      pfVar3[2] = -fVar2;
      *puVar5 = 0;
      return;
    }
    fVar4 = (float10)(**(code **)((int)*param_1 + 0x34))(fVar9,unaff_EBP);
    fVar2 = (float)fVar4 - fVar6;
    fVar8 = fVar8 - (float)fVar4;
    fVar9 = fVar2 * fVar9 + fVar8 * unaff_EBP + fVar6;
  }
  *pfStack_4 = fVar9;
  *pfVar3 = -fVar2;
  pfVar3[2] = -fVar8;
  *puVar5 = 1;
  return;
}

