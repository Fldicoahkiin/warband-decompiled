// hkpShapeCollection::getAabb(hkTransformf const&, float, hkAabb&) const  Windows 0x6709e0

void __thiscall FUN_006709e0(int param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int iVar6;
  int *piVar7;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  undefined1 *puVar8;
  undefined4 local_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined1 auStack_210 [524];
  
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "TthkpShapeCollection::getAabb";
    uVar4 = rdtsc();
    local_234 = (float)uVar4;
    puVar2[1] = local_234;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  iVar6 = *(int *)(param_1 + 0x10);
  *param_4 = 3.40282e+38;
  pcVar3 = *(code **)(iVar6 + 8);
  param_4[1] = 3.40282e+38;
  param_4[2] = 3.40282e+38;
  param_4[3] = 3.40282e+38;
  param_4[4] = -3.40282e+38;
  param_4[5] = -3.40282e+38;
  param_4[6] = -3.40282e+38;
  param_4[7] = -3.40282e+38;
  for (iVar6 = (*pcVar3)(); iVar6 != -1; iVar6 = (*pcVar3)(iVar6)) {
    puVar8 = auStack_210;
    piVar7 = (int *)(**(code **)(*(int *)(param_1 + 0x10) + 0x14))(iVar6);
    (**(code **)(*piVar7 + 0x1c))(param_2,param_3,auStack_210 + -0x28);
    if (*param_4 < (float)puVar8) {
      puVar8 = (undefined1 *)*param_4;
    }
    *param_4 = (float)puVar8;
    fVar1 = unaff_EDI;
    if (param_4[1] < unaff_EDI) {
      fVar1 = param_4[1];
    }
    param_4[1] = fVar1;
    fVar1 = unaff_ESI;
    if (param_4[2] < unaff_ESI) {
      fVar1 = param_4[2];
    }
    param_4[2] = fVar1;
    fVar1 = unaff_EBX;
    if (param_4[3] < unaff_EBX) {
      fVar1 = param_4[3];
    }
    param_4[3] = fVar1;
    fVar1 = local_234;
    if (local_234 < param_4[4]) {
      fVar1 = param_4[4];
    }
    param_4[4] = fVar1;
    fVar1 = fStack_230;
    if (fStack_230 < param_4[5]) {
      fVar1 = param_4[5];
    }
    param_4[5] = fVar1;
    fVar1 = fStack_22c;
    if (fStack_22c < param_4[6]) {
      fVar1 = param_4[6];
    }
    param_4[6] = fVar1;
    fVar1 = fStack_228;
    if (fStack_228 < param_4[7]) {
      fVar1 = param_4[7];
    }
    pcVar3 = *(code **)(*(int *)(param_1 + 0x10) + 0xc);
    param_4[7] = fVar1;
  }
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = &DAT_0083b1d0;
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  return;
}

