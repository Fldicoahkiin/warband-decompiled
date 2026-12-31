// rglScrollable_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Windows 0x465280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00465280(int param_1,undefined4 param_2,float *param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 local_40 [12];
  float local_10;
  float local_c;
  undefined4 local_8;
  
  FUN_00419850();
  uVar5 = FUN_00624870();
  *(undefined4 *)(param_1 + 0x3c0) = uVar5;
  uVar5 = FUN_00624870();
  *(undefined4 *)(param_1 + 0x3c4) = uVar5;
  uVar5 = FUN_00624870();
  *(undefined4 *)(param_1 + 0x3c8) = uVar5;
  uVar5 = FUN_00624870();
  *(uint *)(param_1 + 0x554) = *(uint *)(param_1 + 0x554) | 0x1000;
  *(undefined4 *)(param_1 + 0x3d0) = 0;
  *(undefined4 *)(param_1 + 0x3cc) = uVar5;
  *(undefined4 *)(param_1 + 0x3d4) = 0x3f800000;
  FUN_004146c0(local_40);
  fVar1 = *(float *)(param_1 + 0x1ac) * 0.5;
  fVar2 = *(float *)(param_1 + 0x19c) + fVar1;
  fVar3 = *(float *)(param_1 + 0x1b0) * 0.5;
  local_c = *(float *)(param_1 + 0x1a0) + fVar3;
  local_8 = 0x43c80000;
  local_10 = fVar2;
  if ((DAT_00870be8 == '\0') || ((DAT_00870be9 == '\0' && (_DAT_0085f76c < _DAT_0087aa80)))) {
    *(char *)(param_1 + 0x628) = '\0';
    *(undefined4 *)(param_1 + 0x740) = 0;
    *(undefined4 *)(param_1 + 0x744) = 0x43fa8000;
    *(float *)(param_1 + 0x730) = *(float *)(param_1 + 0x1ac) * -0.5;
    *(float *)(param_1 + 0x734) = fVar1;
    *(float *)(param_1 + 0x73c) = *(float *)(param_1 + 0x1b0) * -0.5;
    *(float *)(param_1 + 0x738) = fVar3;
    FUN_00417b70((char *)(param_1 + 0x628));
  }
  else {
    fVar4 = (float)DAT_0086cd80 / ((float)DAT_0086cd84 / _DAT_0086cd4c);
    if (fVar4 < 1.0) {
      fVar4 = 1.0;
    }
    *(char *)(param_1 + 0x628) = '\0';
    *(undefined4 *)(param_1 + 0x740) = 0;
    *(undefined4 *)(param_1 + 0x744) = 0x43fa8000;
    *(float *)(param_1 + 0x730) = fVar4 * *(float *)(param_1 + 0x1ac) * -0.5;
    *(float *)(param_1 + 0x734) = fVar4 * fVar1;
    *(float *)(param_1 + 0x73c) = *(float *)(param_1 + 0x1b0) * -0.5;
    *(float *)(param_1 + 0x738) = fVar3;
    FUN_00417b70((char *)(param_1 + 0x628));
    if (DAT_00870beb == '\0') {
      local_10 = fVar4 * (fVar2 - 0.5) + 0.5;
    }
    else {
      iVar6 = FUN_00624870();
      iVar7 = FUN_00624870();
      *(int *)(param_1 + 0x3c0) = iVar7 - iVar6;
      local_10 = *(float *)(param_1 + 0x1ac) * 0.5 * fVar4 + *(float *)(param_1 + 0x19c);
    }
  }
  puVar8 = local_40;
  puVar10 = (undefined4 *)(param_1 + 0x6f0);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  FUN_00417b70((char *)(param_1 + 0x628));
  pcVar9 = (char *)(param_1 + 0x628);
  puVar8 = (undefined4 *)(param_1 + 0x3f0);
  for (iVar6 = 0x4a; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    puVar8 = puVar8 + 1;
  }
  *param_3 = *param_3 + 1.0;
  FUN_0045c500(param_1 + 0x378,param_3,param_4,param_5);
  return;
}

