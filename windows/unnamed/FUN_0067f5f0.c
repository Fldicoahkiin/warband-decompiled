// FUN_0067f5f0  Windows 0x67f5f0

void __thiscall FUN_0067f5f0(int param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  undefined1 *puVar1;
  float fVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  undefined4 uStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined1 auStack_210 [524];
  
  pcVar3 = *(code **)(*(int *)(param_1 + 0x10) + 8);
  *param_4 = 3.40282e+38;
  param_4[1] = 3.40282e+38;
  param_4[2] = 3.40282e+38;
  param_4[3] = 0.0;
  param_4[4] = -3.40282e+38;
  param_4[5] = -3.40282e+38;
  param_4[6] = -3.40282e+38;
  param_4[7] = 0.0;
  for (iVar4 = (*pcVar3)(); iVar4 != -1; iVar4 = (*pcVar3)(iVar4)) {
    puVar1 = auStack_210;
    piVar5 = (int *)(**(code **)(*(int *)(param_1 + 0x10) + 0x14))(iVar4);
    (**(code **)(*piVar5 + 0x1c))(param_2,param_3,auStack_210 + -0x28);
    if (*param_4 < (float)puVar1) {
      puVar1 = (undefined1 *)*param_4;
    }
    *param_4 = (float)puVar1;
    fVar2 = unaff_EDI;
    if (param_4[1] < unaff_EDI) {
      fVar2 = param_4[1];
    }
    param_4[1] = fVar2;
    fVar2 = unaff_ESI;
    if (param_4[2] < unaff_ESI) {
      fVar2 = param_4[2];
    }
    param_4[2] = fVar2;
    fVar2 = unaff_EBX;
    if (param_4[3] < unaff_EBX) {
      fVar2 = param_4[3];
    }
    param_4[3] = fVar2;
    fVar2 = uStack_234;
    if (uStack_234 < param_4[4]) {
      fVar2 = param_4[4];
    }
    param_4[4] = fVar2;
    fVar2 = fStack_230;
    if (fStack_230 < param_4[5]) {
      fVar2 = param_4[5];
    }
    param_4[5] = fVar2;
    fVar2 = fStack_22c;
    if (fStack_22c < param_4[6]) {
      fVar2 = param_4[6];
    }
    param_4[6] = fVar2;
    fVar2 = fStack_228;
    if (fStack_228 < param_4[7]) {
      fVar2 = param_4[7];
    }
    pcVar3 = *(code **)(*(int *)(param_1 + 0x10) + 0xc);
    param_4[7] = fVar2;
  }
  return;
}

