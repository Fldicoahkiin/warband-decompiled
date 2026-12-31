// hkpMoppDefaultSplitter::findSplittingPlanePositions(hkpMoppBasicNode*, hkpMoppSplittingPlaneDirection const*, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&, hkpMoppExtent const&, int)  Windows 0x72db10

void __thiscall
FUN_0072db10(int param_1,int param_2,int param_3,int *param_4,float *param_5,undefined4 param_6)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float local_a4;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  int local_74;
  int local_70;
  float local_6c;
  float local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  int local_58;
  int local_54;
  float local_50;
  int local_4c;
  float local_48;
  float local_3c;
  float local_38;
  float local_34;
  float local_20;
  float local_1c;
  float local_4;
  
  local_84 = *(undefined4 *)(param_1 + 0x38);
  local_88 = param_6;
  local_80 = *param_5;
  local_70 = param_4[1];
  local_7c = param_5[1];
  local_64 = param_3;
  local_6c = 1.0 / (float)local_70;
  local_60 = *(uint *)*param_4;
  local_98 = 0;
  if (0.001 <= param_5[1] - *param_5) {
    local_78 = 1.0 / (param_5[1] - *param_5);
  }
  else {
    local_78 = 1.0;
  }
  iVar8 = *(int *)(*(int *)(param_1 + 8) + 8);
  local_90 = param_4[2];
  if (iVar8 < param_4[2]) {
    local_90 = iVar8;
  }
  local_9c = 0;
  local_5c = local_60;
LAB_0072dbd0:
  if (param_4[1] <= local_9c) {
    piVar2 = *(int **)(param_1 + 0xc);
    iVar8 = *piVar2;
    while (iVar8 = iVar8 + -1, 0 < iVar8) {
      *(undefined4 *)(piVar2[2] + iVar8 * 4) = 0;
    }
    *piVar2 = 0;
    piVar2[3] = 0;
    return;
  }
  local_68 = *(float *)(*param_4 + 8 + local_9c * 0x14);
  uVar1 = *(uint *)(*param_4 + local_9c * 0x14);
  if (uVar1 <= local_60) {
    local_60 = uVar1;
  }
  if (local_5c <= uVar1) {
    local_5c = uVar1;
  }
  local_74 = local_9c;
  FUN_0072d6d0(local_68);
  piVar2 = *(int **)(param_1 + 0xc);
  iVar8 = *piVar2 + -1;
  if (local_90 < iVar8) {
    do {
      piVar2[3] = *(int *)(piVar2[2] + iVar8 * 4);
      *(undefined4 *)(piVar2[2] + iVar8 * 4) = 0;
      *piVar2 = *piVar2 + -1;
      iVar8 = iVar8 + -1;
    } while (local_90 < iVar8);
  }
  iVar8 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  iVar3 = *(int *)(param_1 + 0x20);
  iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x10);
  fVar9 = (float10)FUN_0072e680(&local_88);
  local_20 = (float)fVar9;
  local_4 = *(float *)(local_64 + 0x10);
  if ((int)(local_5c - local_60) < 0x10) {
    local_1c = *(float *)(iVar3 + 0x18) * -0.03;
  }
  else {
    local_1c = 0.0;
  }
  iVar6 = **(int **)(param_1 + 0xc);
  local_4c = iVar8 >> 1;
  fVar4 = local_4 + local_20 + local_1c;
  iVar8 = 0;
  local_94 = 0;
  local_a4 = 1e+07;
  if (iVar6 == 0) {
    iVar7 = (*(int **)(param_1 + 0xc))[3];
    if (iVar7 != 0) {
      goto LAB_0072dd3c;
    }
  }
  else if (fVar4 <= *(float *)(param_2 + 0x6c)) {
    if (0 < iVar7) {
      iVar7 = local_4c + local_98;
      if (iVar6 < local_4c + local_98) {
        iVar7 = iVar6;
      }
      iVar8 = local_98 - local_4c;
      iVar6 = iVar7;
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    local_94 = iVar6 + -1;
LAB_0072dd1b:
    do {
      if (local_94 < iVar8) goto LAB_0072de48;
      if (**(int **)(param_1 + 0xc) < local_94) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)((*(int **)(param_1 + 0xc))[2] + local_94 * 4);
      }
LAB_0072dd3c:
      local_50 = *(float *)(iVar7 + 0xc);
      local_54 = (param_4[1] - local_9c) + local_94;
      local_58 = local_94;
      fVar9 = (float10)FUN_0072e780(&local_88);
      local_3c = (float)fVar9;
      fVar9 = (float10)FUN_0072e5f0(&local_88);
      local_38 = (float)fVar9;
      local_48 = (float)local_94 * local_6c * 5.0 * *(float *)(iVar3 + 8);
      local_34 = (local_50 - local_68) * local_78 * *(float *)(iVar3 + 0xc);
      fVar5 = local_38 + local_3c + local_48 + local_34 + fVar4;
      if (fVar5 < local_a4) {
        local_a4 = fVar5;
        local_98 = local_94;
        if (fVar5 < *(float *)(param_2 + 0x6c)) {
          *(float *)(param_2 + 0x6c) = fVar5;
          iVar7 = local_94 - local_4c;
          *(float *)(param_2 + 100) = local_68;
          *(int *)(param_2 + 0x60) = local_64;
          *(float *)(param_2 + 0x68) = local_50;
          if ((iVar7 < iVar8) && (iVar8 = iVar7, iVar7 < 0)) {
            iVar8 = 0;
            local_94 = local_94 + -1;
            goto LAB_0072dd1b;
          }
        }
      }
      local_94 = local_94 + -1;
    } while( true );
  }
  goto LAB_0072de4c;
LAB_0072de48:
  local_98 = local_98 + -1;
LAB_0072de4c:
  FUN_0072d5a0(*param_4 + local_9c * 0x14);
  local_9c = local_9c + 1;
  goto LAB_0072dbd0;
}

