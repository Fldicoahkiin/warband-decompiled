// FUN_00512f20  Windows 0x512f20

void __thiscall
FUN_00512f20(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_8c;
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
  
  local_8c = *(int *)(param_1 + 0x98);
  iVar1 = *(int *)(param_2 + 0x98);
  if (((local_8c < iVar1) && (*(int *)(param_1 + 0x98) = iVar1, 0 < local_8c)) && (local_8c < iVar1)
     ) {
    iVar1 = local_8c * 0x10;
    local_84 = 0xffffffff;
    do {
      local_80 = 0;
      local_7c = 0;
      local_78 = 0;
      puVar2 = (undefined4 *)FUN_00414630(local_30);
      puVar4 = local_70;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      local_3c = local_7c;
      local_40 = local_80;
      local_38 = local_78;
      local_34 = local_74;
      FUN_00512d30(iVar1 + param_1 + 0x38,0xffffffff,local_70,&local_84);
      local_8c = local_8c + 1;
    } while (local_8c < *(int *)(param_1 + 0x98));
  }
  iVar1 = *(int *)(param_2 + 0x98);
  if ((iVar1 < *(int *)(param_1 + 0x98)) && (0 < iVar1)) {
    do {
      FUN_00512d30(*(int *)(param_2 + 0x98) * 0x10 + 0x38 + param_2,param_3,param_4,param_5);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x98));
  }
  iVar1 = 0;
  if (0 < *(int *)(param_2 + 0x98)) {
    iVar3 = param_1 + 0x48;
    do {
      FUN_00512d30((param_2 - param_1) + iVar3,param_3,param_4,param_5);
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar1 < *(int *)(param_2 + 0x98));
  }
  return;
}

