// FUN_0050cb90  Windows 0x50cb90

void __fastcall FUN_0050cb90(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *local_4;
  
  if ((int)(param_1[4] - param_1[3]) >> 2 != 0) {
    local_4 = param_1;
    FUN_0041b100(&local_4,param_1[3],param_1[4]);
  }
  local_4 = (undefined4 *)0x0;
  if (0 < (int)param_1[1]) {
    do {
      puVar3 = local_4;
      uVar4 = 0;
      *(undefined4 *)
       (*(int *)(param_1[7] + ((uint)local_4 >> 4) * 4) + 4 + ((uint)local_4 & 0xf) * 0x6200) = 0;
      iVar1 = param_1[3];
      if (iVar1 != 0) {
        uVar4 = param_1[5] - iVar1 >> 2;
      }
      puVar2 = (uint *)param_1[4];
      if ((uint)((int)puVar2 - iVar1 >> 2) < uVar4) {
        *puVar2 = (uint)local_4;
        param_1[4] = puVar2 + 1;
      }
      else {
        FUN_00438900(puVar2,1,&local_4);
      }
      local_4 = (undefined4 *)((int)puVar3 + 1);
    } while ((int)local_4 < (int)param_1[1]);
  }
  param_1[0xb] = 0;
  param_1[10] = 0;
  *param_1 = 0;
  return;
}

