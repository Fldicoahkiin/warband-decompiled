// FUN_0045b810  Windows 0x45b810

/* WARNING: Removing unreachable block (ram,0x0045b9ec) */

void __thiscall FUN_0045b810(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_9c;
  float local_98;
  int local_94;
  uint local_88;
  int local_84;
  undefined4 local_80 [12];
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_40 [16];
  
  local_84 = param_1;
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar6 = local_80;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar6 = puVar6 + 1;
  }
  local_50 = 0x3a03126f;
  local_48 = *param_3;
  local_94 = 0;
  local_98 = 0.1 - *(float *)(param_1 + 0x4950);
  do {
    uVar4 = *(int *)(param_1 + 0x4954) + 0x20 + local_94 & 0x8000001f;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xffffffe0) + 1;
    }
    if (*(float *)(param_1 + 0xe6d8 + uVar4 * 4) < 10.0) {
      uVar2 = *(uint *)(param_1 + 0xe7dc + uVar4 * 4);
      local_98 = *(float *)(param_1 + 0xe758 + uVar4 * 4) + local_98;
      local_4c = local_98;
      iVar3 = FUN_00624870();
      if (iVar3 < 0) {
        local_9c = 0;
      }
      else {
        local_9c = 0xfe;
        if (iVar3 < 0xff) {
          local_9c = iVar3;
        }
      }
      local_88 = local_9c << 0x18 | 0xffffff;
      iVar3 = uVar4 * 0x174 + param_1;
      iVar5 = 0;
      if (0 < *(int *)(iVar3 + 0x49f0)) {
        do {
          FUN_004496c0(&local_88);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(iVar3 + 0x49f0));
        param_1 = local_84;
      }
      *(uint *)(**(int **)(iVar3 + 0x49a4) + 0x144) = uVar2 & 0xffffff | local_9c << 0x18;
      uVar2 = (uint)((0xff - local_9c) * 2) / 3;
      if (0xfe < uVar2) {
        uVar2 = 0xfe;
      }
      if (local_9c == 0) {
        uVar2 = 0xff;
      }
      *(uint *)(uVar4 * 0x378 + param_1 + 0x791c) = ((uVar2 | 0xffffff00) << 8 | uVar2) << 8 | uVar2
      ;
      FUN_00423c30(param_2,local_80);
      FUN_00422b00(param_2,local_80);
    }
    local_94 = local_94 + 1;
  } while (local_94 < 0x20);
  return;
}

