// FUN_005a43d0  Windows 0x5a43d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_005a43d0(int param_1,undefined1 *param_2,float *param_3,undefined1 *param_4,undefined4 *param_5,
            undefined1 *param_6,float *param_7,undefined1 *param_8)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30 [12];
  
  local_54 = 0.3;
  if ((DAT_008e2508 != 0) || (DAT_008e2708 != 0)) {
    local_54 = 0.015000001;
  }
  fVar3 = (float)_DAT_008e30a0;
  fVar2 = (float)_DAT_008e309c;
  *param_2 = 0;
  *param_4 = 0;
  *param_6 = 0;
  local_58 = local_54 * (fVar3 + fVar2) * 0.0025;
  if (DAT_008e251c != 0) {
    local_48 = 0.0;
    local_4c = 0;
    local_3c = 0.0;
    local_44 = 1.0;
    local_50 = 0x3f800000;
    local_40 = 1.0;
    local_38 = 0.0;
    local_34 = 1.0;
    FUN_00589010(*(undefined4 *)(param_1 + 0x3ac));
    fVar3 = local_54 * (float)_DAT_008e309c * 0.01;
    fVar2 = *param_3 + fVar3 * local_40;
    *param_3 = fVar2;
    fVar3 = param_3[1] + fVar3 * local_3c;
    param_3[1] = fVar3;
    local_44 = local_54 * (float)_DAT_008e30a0 * 0.01;
    local_48 = local_44 * local_38;
    local_44 = local_44 * local_34;
    *param_3 = fVar2 - local_48;
    param_3[1] = fVar3 - local_44;
    *param_2 = 1;
    *param_8 = 1;
  }
  if (DAT_008e24e4 != 0) {
    if ((DAT_008e2574 == 0) && (DAT_008e2774 == 0)) {
      param_3[2] = param_3[2] - local_54 * 0.003 * (float)_DAT_008e30a0;
      *param_2 = 1;
      *param_8 = 1;
    }
    else {
      param_3[2] = 0.0;
      *param_2 = 1;
      *param_8 = 1;
    }
  }
  if (DAT_008e24e0 != 0) {
    if (DAT_008e253c != 0) {
      puVar4 = (undefined4 *)FUN_00414630(local_30);
      puVar7 = (undefined4 *)(DAT_008b82a0 + 0x1940c);
      for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      uVar6 = 0;
      if (*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec) >> 2 != 0) {
        do {
          uVar1 = *(uint *)(*(int *)(DAT_008b82a0 + 0x194ec) + uVar6 * 4);
          puVar4 = (undefined4 *)
                   (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar1 >> 4) * 4) + 0x18 +
                   (uVar1 & 0xf) * 0x298);
          puVar7 = (undefined4 *)(DAT_008b82a0 + 0x1940c);
          for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar7 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar7 = puVar7 + 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)(*(int *)(DAT_008b82a0 + 0x194f0) - *(int *)(DAT_008b82a0 + 0x194ec)
                               >> 2));
      }
    }
    puVar4 = (undefined4 *)(DAT_008b82a0 + 0x1940c);
    puVar7 = param_5;
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    *param_4 = 1;
  }
  if ((((DAT_008e2548 != 0) && (DAT_008e2574 == 0)) && (DAT_008e2774 == 0)) && (DAT_008e2554 == 0))
  {
    FUN_00423c90(param_5,&local_58);
    *param_4 = 1;
    *param_8 = 1;
  }
  if (((DAT_008e24e8 != 0) && (DAT_008e2574 == 0)) && ((DAT_008e2774 == 0 && (DAT_008e2554 == 0))))
  {
    FUN_00423dd0(&local_58);
    *param_4 = 1;
    *param_8 = 1;
  }
  if (((DAT_008e2544 != 0) && (DAT_008e2574 == 0)) && ((DAT_008e2774 == 0 && (DAT_008e2554 == 0))))
  {
    FUN_00423f10(param_5,&local_58);
    *param_4 = 1;
    *param_8 = 1;
  }
  if (DAT_008e24ec != 0) {
    FUN_0049f420(local_58);
    FUN_0049f420(local_58);
    FUN_0049f420(local_58);
    *param_4 = 1;
    *param_8 = 1;
  }
  if (((DAT_008e2554 == 0) || (DAT_008e2574 != 0)) || (DAT_008e2774 != 0)) {
LAB_005a47b7:
    if (DAT_008e2548 != 0) {
LAB_005a47c0:
      if (((DAT_008e2554 != 0) && (DAT_008e2574 == 0)) && (DAT_008e2774 == 0)) {
        *param_7 = (1.0 - local_58 * 0.05) * *param_7;
        *param_6 = 1;
        *param_8 = 1;
      }
    }
    if (DAT_008e24e8 != 0) {
LAB_005a47f9:
      if (((DAT_008e2554 != 0) && (DAT_008e2574 == 0)) && (DAT_008e2774 == 0)) {
        param_7[1] = (1.0 - local_58 * 0.05) * param_7[1];
        *param_6 = 1;
        *param_8 = 1;
      }
    }
    if (DAT_008e2544 == 0) goto LAB_005a4872;
  }
  else {
    if (DAT_008e2548 != 0) goto LAB_005a47c0;
    if (DAT_008e24e8 != 0) goto LAB_005a47f9;
    if (DAT_008e2544 == 0) {
      fVar2 = 1.0 - local_58 * 0.05;
      *param_7 = fVar2 * *param_7;
      param_7[1] = fVar2 * param_7[1];
      param_7[2] = fVar2 * param_7[2];
      *param_6 = 1;
      *param_8 = 1;
      goto LAB_005a47b7;
    }
  }
  if (DAT_008e2554 == 0) {
    return;
  }
  if ((DAT_008e2574 == 0) && (DAT_008e2774 == 0)) {
    param_7[2] = (1.0 - local_58 * 0.05) * param_7[2];
    *param_6 = 1;
    *param_8 = 1;
  }
LAB_005a4872:
  if (((DAT_008e2554 == 0) || (DAT_008e2954 != 0)) || ((DAT_008e2574 == 0 && (DAT_008e2774 == 0))))
  {
    return;
  }
  *param_7 = 1.0;
  param_7[1] = 1.0;
  param_7[2] = 1.0;
  param_7[3] = local_34;
  *param_6 = 1;
  *param_8 = 1;
  return;
}

