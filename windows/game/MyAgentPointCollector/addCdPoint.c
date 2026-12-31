// MyAgentPointCollector::addCdPoint(hkpCdPoint const&)  Windows 0x4a4c60

void __thiscall FUN_004a4c60(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  int *piVar9;
  float *pfVar10;
  float10 fVar11;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  piVar1 = *(int **)(param_2 + 0x24);
  piVar3 = piVar1;
  for (piVar9 = (int *)piVar1[3]; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[3]) {
    piVar3 = piVar9;
  }
  iVar2 = piVar3[7];
  if ((((iVar2 == 4) || (iVar2 == 0xd)) || (iVar2 == 0xf)) || (iVar2 == 0x11)) {
    piVar3 = piVar1;
    for (piVar9 = (int *)piVar1[3]; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[3]) {
      piVar3 = piVar9;
    }
    piVar3 = *(int **)((char)piVar3[4] + 0xc + (int)piVar3);
    if (((*(int *)(*(int *)(param_1 + 0x1a4) + 0x28) == 0) && (piVar3 != (int *)0x0)) &&
       ((piVar3[2] & 0x80000U) != 0)) {
      bVar8 = true;
      if ((0.2 <= *(float *)(param_2 + 0x18)) && (*(float *)(param_2 + 0x18) < 0.8)) {
        return;
      }
    }
    else {
      bVar8 = false;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x2c))();
    }
    iVar2 = *(int *)(param_1 + 0x1a4);
    pfVar10 = (float *)FUN_004265e0(&local_40,param_2);
    local_30 = *pfVar10 - *(float *)(iVar2 + 0x40);
    iVar4 = *piVar1;
    local_2c = pfVar10[1] - *(float *)(iVar2 + 0x44);
    local_28 = pfVar10[2] - *(float *)(iVar2 + 0x48);
    local_20 = *(float *)(param_2 + 0x10);
    local_1c = *(float *)(param_2 + 0x14);
    local_18 = *(float *)(param_2 + 0x18);
    local_14 = *(undefined4 *)(param_2 + 0x1c);
    if (*(int *)(iVar4 + 0xc) == 3) {
      iVar2 = *(int *)(param_1 + 0x1a4);
      if (((-0.1 <= (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(iVar2 + 0x6068) * 2] -
                                              *(int *)(iVar2 + 0x6074)) -
                                              (uint)((uint)(&DAT_008b84c8)
                                                           [*(int *)(iVar2 + 0x6068) * 2] <
                                                    *(uint *)(iVar2 + 0x6070)),
                                              (&DAT_008b84c8)[*(int *)(iVar2 + 0x6068) * 2] -
                                              *(uint *)(iVar2 + 0x6070)) / (float10)100000.0)) ||
          ((ABS(local_30) <= 0.05 && (ABS(local_2c) <= 0.05)))) ||
         (((*(float *)(param_2 + 0x18) <= 0.45 || (0.75 <= local_28)) &&
          ((((*(char *)(param_1 + 0x1a1) != '\0' || (*(float *)(param_2 + 0x18) <= 0.22)) ||
            (0.75 <= local_28)) || (local_28 <= 0.5)))))) {
        local_30 = *(float *)(iVar4 + 0x20) - *(float *)(iVar4 + 0x40);
        local_2c = *(float *)(iVar4 + 0x24) - *(float *)(iVar4 + 0x44);
        local_28 = *(float *)(iVar4 + 0x28) - *(float *)(iVar4 + 0x48);
        fVar5 = *(float *)(iVar4 + 0x30) - *(float *)(iVar4 + 0x40);
        fVar6 = *(float *)(iVar4 + 0x34) - *(float *)(iVar4 + 0x44);
        fVar7 = *(float *)(iVar4 + 0x38) - *(float *)(iVar4 + 0x48);
        local_40 = local_2c * fVar7 - local_28 * fVar6;
        fStack_3c = fVar5 * local_28 - local_30 * fVar7;
        fStack_38 = fVar6 * local_30 - local_2c * fVar5;
        fStack_34 = 0.0;
        if (fStack_38 * fStack_38 + local_40 * local_40 + fStack_3c * fStack_3c != 0.0) {
          fVar11 = (float10)FUN_00623ff0();
          fStack_34 = 1.0 / (float)fVar11;
          local_40 = fStack_34 * local_40;
          fStack_3c = fStack_3c * fStack_34;
          fStack_38 = fStack_38 * fStack_34;
          fStack_34 = fStack_34 * 0.0;
          FUN_00646270(piVar1[2],&local_40);
          if (0.0 <= local_1c * *(float *)(param_2 + 0x14) + *(float *)(param_2 + 0x10) * local_20 +
                     local_18 * *(float *)(param_2 + 0x18)) {
            if ((!bVar8) || (local_18 < 0.1)) {
              FUN_0066f280(param_2);
              return;
            }
            if (0.9 <= local_18) {
              FUN_0066f280(param_2);
              return;
            }
          }
        }
      }
    }
    else if ((*(int *)(iVar4 + 0xc) != 10) &&
            (0.0 <= *(float *)(param_2 + 0x18) * local_18 +
                    local_1c * *(float *)(param_2 + 0x14) + *(float *)(param_2 + 0x10) * local_20))
    {
      FUN_0066f280(param_2);
      return;
    }
  }
  else if (iVar2 == 6) {
    local_20 = 0.0;
    local_1c = -1.0;
    local_18 = 0.0;
    local_14 = 0;
    FUN_00646270(piVar1[2],&local_20);
    if (0.5 <= *(float *)(param_2 + 0x18) * local_28 +
               *(float *)(param_2 + 0x10) * local_30 + *(float *)(param_2 + 0x14) * local_2c) {
      FUN_0066f280(param_2);
      return;
    }
  }
  else if (iVar2 == 7) {
    local_20 = 0.0;
    local_1c = -1.0;
    local_18 = 0.0;
    local_14 = 0;
    FUN_00646270(piVar1[2],&local_20);
    if (0.5 <= *(float *)(param_2 + 0x18) * local_28 +
               *(float *)(param_2 + 0x10) * local_30 + *(float *)(param_2 + 0x14) * local_2c) {
      FUN_0066f280(param_2);
      return;
    }
  }
  else if (iVar2 == 0x10) {
    local_20 = 0.0;
    local_1c = -1.0;
    local_18 = 0.0;
    local_14 = 0;
    FUN_00646270(piVar1[2],&local_20);
    if (0.5 <= *(float *)(param_2 + 0x18) * local_28 +
               *(float *)(param_2 + 0x10) * local_30 + *(float *)(param_2 + 0x14) * local_2c) {
      FUN_0066f280(param_2);
      return;
    }
  }
  return;
}

