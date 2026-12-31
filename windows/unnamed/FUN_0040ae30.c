// FUN_0040ae30  Windows 0x40ae30

void __thiscall FUN_0040ae30(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = 0;
  if (*(int *)(param_2[5] + 0xc) != 0) {
    do {
      puVar3 = (undefined4 *)FUN_0040ed20(local_18);
      uVar1 = *puVar3;
      uVar5 = 0;
      if (*(int *)(param_2[6] + 0xc) != 0) {
        do {
          puVar3 = (undefined4 *)FUN_0040ed20(uVar5);
          uVar2 = *puVar3;
          iVar4 = (**(code **)(*(int *)*param_1 + 0x2c))
                            ((int *)*param_1,*param_2,param_2[1],uVar1,*(undefined1 *)(param_2 + 4),
                             uVar2,0);
          if (iVar4 < 0) {
            uStack_10 = uVar1;
            uStack_c = uVar2;
            FUN_0040ec60(&uStack_10);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(param_2[6] + 0xc));
      }
      local_18 = local_18 + 1;
    } while (local_18 < *(uint *)(param_2[5] + 0xc));
  }
  return;
}

