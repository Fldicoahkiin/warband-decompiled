// FUN_00434290  Windows 0x434290

void __thiscall FUN_00434290(int param_1,float *param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float *local_20;
  undefined4 *local_1c;
  float *local_18;
  float *local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x134) + 0x14c) + 0x2f4);
  if (*(char *)(param_1 + 0x1e9) == '\0') {
    iVar3 = FUN_0041ee90();
    local_10 = FUN_00417a40();
  }
  else {
    iVar3 = param_1 + 0x198;
    local_10 = param_1 + 0x1b8;
  }
  iVar5 = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4);
  iVar2 = iVar5 >> 0x1f;
  iVar8 = 0;
  local_8 = 0;
  if (iVar5 / 0x48 + iVar2 != iVar2) {
    local_14 = param_2 + 7;
    local_18 = param_2 + 6;
    local_20 = param_2 + 5;
    local_1c = param_2 + 3;
    local_c = 0;
    puVar7 = param_2 + 2;
    puVar10 = param_2;
    param_2 = param_2 + 4;
    do {
      if ((*param_3 & 0x2000000) == 0) {
        if ((*param_3 & 0x1000000) != 0) {
          iVar2 = *(int *)(local_10 + 4);
          *puVar10 = *(undefined4 *)
                      (iVar2 + (uint)*(ushort *)(*(int *)(iVar3 + 4) + 0x38 + iVar8) * 0x18);
          puVar10[1] = *(undefined4 *)
                        (iVar2 + 4 + (uint)*(ushort *)(*(int *)(iVar3 + 4) + 0x38 + iVar8) * 0x18);
          uVar4 = *(undefined4 *)
                   (iVar2 + 8 + (uint)*(ushort *)(*(int *)(iVar3 + 4) + 0x38 + iVar8) * 0x18);
          goto LAB_004343cf;
        }
      }
      else {
        iVar2 = *(int *)(local_10 + 4);
        *puVar10 = *(undefined4 *)
                    (iVar2 + 0xc + (uint)*(ushort *)(*(int *)(iVar3 + 4) + 0x38 + iVar8) * 0x18);
        puVar10[1] = *(undefined4 *)
                      (iVar2 + 0x10 + (uint)*(ushort *)(*(int *)(iVar3 + 4) + 0x38 + iVar8) * 0x18);
        uVar4 = *(undefined4 *)
                 (iVar2 + 0x14 + (uint)*(ushort *)(*(int *)(iVar3 + 4) + 0x38 + iVar8) * 0x18);
LAB_004343cf:
        *puVar7 = uVar4;
        local_1c = local_1c + 3;
        param_2 = param_2 + 3;
        local_20 = local_20 + 3;
        local_18 = local_18 + 3;
        puVar10 = puVar10 + 3;
        puVar7 = puVar7 + 3;
        local_14 = local_14 + 3;
      }
      if ((*param_3 & 1) != 0) {
        local_1c = local_1c + 3;
        param_2 = param_2 + 3;
        *puVar10 = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x24 + iVar8);
        local_20 = local_20 + 3;
        local_18 = local_18 + 3;
        puVar10[1] = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x28 + iVar8);
        puVar10 = puVar10 + 3;
        *puVar7 = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x2c + iVar8);
        puVar7 = puVar7 + 3;
        local_14 = local_14 + 3;
      }
      if ((*param_3 & 2) != 0) {
        if (((byte)uVar1 & 0x1f) == 0x18) {
          uVar4 = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x40 + iVar8);
        }
        else {
          uVar4 = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x3c + iVar8);
        }
        local_1c = local_1c + 1;
        param_2 = param_2 + 1;
        local_20 = local_20 + 1;
        local_18 = local_18 + 1;
        *puVar10 = uVar4;
        puVar10 = puVar10 + 1;
        puVar7 = puVar7 + 1;
        local_14 = local_14 + 1;
      }
      if ((*param_3 & 0x40) != 0) {
        local_1c = local_1c + 1;
        param_2 = param_2 + 1;
        local_20 = local_20 + 1;
        local_18 = local_18 + 1;
        *puVar10 = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x44 + iVar8);
        puVar10 = puVar10 + 1;
        puVar7 = puVar7 + 1;
        local_14 = local_14 + 1;
      }
      puVar9 = puVar10;
      if ((*param_3 & 0x10) != 0) {
        local_1c = local_1c + 2;
        param_2 = param_2 + 2;
        *puVar10 = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x30 + iVar8);
        local_20 = local_20 + 2;
        local_18 = local_18 + 2;
        puVar9 = puVar10 + 2;
        puVar7 = puVar7 + 2;
        local_14 = local_14 + 2;
        puVar10[1] = 1.0 - *(float *)(*(int *)(iVar3 + 4) + 0x34 + iVar8);
      }
      puVar6 = puVar7;
      puVar10 = puVar9;
      if ((*param_3 & 0x100) != 0) {
        local_18 = local_18 + 6;
        *puVar9 = *(undefined4 *)(*(int *)(iVar3 + 4) + 0xc + iVar8);
        puVar10 = puVar9 + 6;
        puVar9[1] = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x10 + iVar8);
        puVar6 = puVar7 + 6;
        *puVar7 = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x14 + iVar8);
        *local_1c = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x18 + iVar8);
        *param_2 = *(float *)(*(int *)(iVar3 + 4) + 0x1c + iVar8);
        *local_20 = *(float *)(*(int *)(iVar3 + 4) + 0x20 + iVar8);
        local_14 = local_14 + 6;
        param_2 = param_2 + 6;
        local_20 = local_20 + 6;
        local_1c = local_1c + 6;
      }
      puVar7 = puVar6;
      if ((*param_3 & 0x1000) != 0) {
        iVar5 = FUN_0041ef20();
        iVar2 = *(int *)(iVar5 + 4) + local_c;
        *puVar10 = *(undefined4 *)(*(int *)(iVar5 + 4) + local_c);
        puVar10[1] = *(undefined4 *)(iVar2 + 4);
        puVar10 = puVar10 + 8;
        puVar7 = puVar6 + 8;
        *puVar6 = *(undefined4 *)(iVar2 + 8);
        *local_1c = *(undefined4 *)(iVar2 + 0xc);
        *param_2 = (float)(int)*(char *)(iVar2 + 0x10);
        *local_20 = (float)(int)*(char *)(iVar2 + 0x11);
        *local_18 = (float)(int)*(char *)(iVar2 + 0x12);
        *local_14 = (float)(int)*(char *)(iVar2 + 0x13);
        param_2 = param_2 + 8;
        local_20 = local_20 + 8;
        local_1c = local_1c + 8;
        local_18 = local_18 + 8;
        local_14 = local_14 + 8;
      }
      local_8 = local_8 + 1;
      local_c = local_c + 0x14;
      iVar8 = iVar8 + 0x48;
    } while (local_8 < (uint)((*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4)) / 0x48));
  }
  return;
}

