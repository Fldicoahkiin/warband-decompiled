// FUN_00477800  Windows 0x477800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00477800(int param_1,uint param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  float *pfVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float local_c;
  int local_8;
  int local_4;
  
  iVar6 = param_2;
  local_8 = 0;
  local_c = (float)((float10)_DAT_008b84c8 / (float10)100000.0);
  local_4 = param_1;
  if ((*(float *)(param_1 + 0x140) == 0.0) ||
     ((*(float *)(param_1 + 0x140) != -1.0 && (local_c - 3.0 <= *(float *)(param_1 + 0x140))))) {
    if (*(float *)(param_1 + 0x140) != 0.0) {
      local_8 = 1;
    }
  }
  else {
    iVar9 = *(int *)(param_2 + 4);
    param_2 = 0xffffffff;
    if (iVar9 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(int *)(iVar6 + 0xc) - iVar9 >> 2;
    }
    puVar1 = *(undefined4 **)(iVar6 + 8);
    if ((uint)((int)puVar1 - iVar9 >> 2) < uVar7) {
      *puVar1 = 0xffffffff;
      *(undefined4 **)(iVar6 + 8) = puVar1 + 1;
      *(float *)(param_1 + 0x140) = local_c;
    }
    else {
      FUN_00438900(puVar1,1,&param_2);
      *(float *)(param_1 + 0x140) = local_c;
    }
  }
  param_2 = 0;
  iVar9 = param_1;
  fVar5 = local_c;
  if (*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 2 != 0) {
    do {
      uVar7 = param_2;
      if (0.0 < *(float *)(*(int *)(iVar9 + 0x148) + param_2 * 4)) {
        if (fVar5 - 3.0 <= *(float *)(*(int *)(iVar9 + 0x148) + param_2 * 4)) {
          local_8 = local_8 + 1;
        }
        else {
          iVar9 = *(int *)(iVar6 + 4);
          if (iVar9 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = *(int *)(iVar6 + 0xc) - iVar9 >> 2;
          }
          puVar2 = *(uint **)(iVar6 + 8);
          if ((uint)((int)puVar2 - iVar9 >> 2) < uVar8) {
            *puVar2 = param_2;
            *(uint **)(iVar6 + 8) = puVar2 + 1;
            *(float *)(*(int *)(local_4 + 0x148) + param_2 * 4) = local_c;
            iVar9 = local_4;
            fVar5 = local_c;
          }
          else {
            FUN_00438900(puVar2,1,&param_2);
            *(float *)(*(int *)(local_4 + 0x148) + uVar7 * 4) = local_c;
            iVar9 = local_4;
            fVar5 = local_c;
          }
        }
      }
      param_2 = uVar7 + 1;
    } while (param_2 < (uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 2));
  }
  if ((uint)((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) + local_8) < 0x12) {
    while (*(int *)(iVar9 + 0x13c) == 0) {
      iVar9 = *(int *)(iVar6 + 4);
      param_2 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 2;
      if (iVar9 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(int *)(iVar6 + 0xc) - iVar9 >> 2;
      }
      piVar3 = *(int **)(iVar6 + 8);
      if ((uint)((int)piVar3 - iVar9 >> 2) < uVar7) {
        *piVar3 = param_2;
        *(int **)(iVar6 + 8) = piVar3 + 1;
      }
      else {
        FUN_00438900(piVar3,1,&param_2);
      }
      iVar9 = *(int *)(param_1 + 0x148);
      if (iVar9 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(int *)(param_1 + 0x150) - iVar9 >> 2;
      }
      pfVar4 = *(float **)(param_1 + 0x14c);
      if ((uint)((int)pfVar4 - iVar9 >> 2) < uVar7) {
        *pfVar4 = local_c;
        *(float **)(param_1 + 0x14c) = pfVar4 + 1;
      }
      else {
        FUN_004765b0(pfVar4,1,&local_c);
      }
      if (0x11 < (uint)((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) + local_8)) {
        return;
      }
      iVar9 = local_4;
    }
  }
  return;
}

