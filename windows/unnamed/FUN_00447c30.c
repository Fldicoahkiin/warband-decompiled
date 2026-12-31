// FUN_00447c30  Windows 0x447c30

void __thiscall FUN_00447c30(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_cc [4];
  undefined4 local_c8 [25];
  undefined4 local_64 [25];
  
  puVar3 = local_64;
  puVar4 = local_c8;
  for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = *(int *)(param_1 + 8);
  uVar1 = (iVar2 - *(int *)(param_1 + 4)) / 100;
  if (uVar1 < param_2) {
    FUN_00424700(iVar2,param_2 - uVar1,local_c8);
    return;
  }
  if (param_2 < uVar1) {
    FUN_00424680(local_cc,param_2 * 100 + *(int *)(param_1 + 4),iVar2);
  }
  return;
}

