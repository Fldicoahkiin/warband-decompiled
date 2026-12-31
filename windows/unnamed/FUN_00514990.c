// FUN_00514990  Windows 0x514990

void __thiscall FUN_00514990(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70 [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [48];
  
  iVar3 = *(int *)(param_1 + 0x98);
  iVar2 = *(int *)(param_2 + 0x98);
  if (iVar3 < iVar2) {
    *(int *)(param_1 + 0x98) = iVar2;
    if ((0 < iVar3) && (local_8c = iVar3, iVar3 < iVar2)) {
      local_88 = iVar3 * 0x10 + param_1;
      local_90 = local_88 + 0x38;
      local_88 = local_88 + 0x48;
      local_84 = 0xffffffff;
      do {
        local_80 = 0;
        local_7c = 0;
        local_78 = 0;
        puVar1 = (undefined4 *)FUN_00414630(local_30);
        iVar3 = local_88;
        puVar4 = local_70;
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar4 = puVar4 + 1;
        }
        local_3c = local_7c;
        local_40 = local_80;
        local_38 = local_78;
        local_34 = local_74;
        FUN_00512d30(local_90,0xffffffff,local_70,&local_84);
        local_8c = local_8c + 1;
        local_88 = iVar3 + 0x10;
      } while (local_8c < *(int *)(param_1 + 0x98));
    }
  }
  iVar3 = *(int *)(param_2 + 0x98);
  if ((iVar3 < *(int *)(param_1 + 0x98)) && (0 < iVar3)) {
    local_90 = -1;
    do {
      FUN_00512d30(*(int *)(param_2 + 0x98) * 0x10 + 0x38 + param_2,param_3,param_4,&local_90);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x98));
  }
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0x98)) {
    local_90 = param_2 - param_1;
    param_1 = param_1 + 0x48;
    do {
      FUN_00514840(local_90 + param_1,param_3,param_4);
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 0x10;
    } while (iVar3 < *(int *)(param_2 + 0x98));
  }
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0x98)) {
    do {
      FUN_0043e830();
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0x98));
  }
  FUN_00452ed0();
  iVar3 = 4;
  do {
    FUN_0043e7c0();
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  FUN_00624159(param_2);
  return;
}

