// FUN_005480e0  Windows 0x5480e0

void __thiscall FUN_005480e0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_4;
  
  local_4 = 0;
  if ((((*(char *)(param_1 + 0xbd4) != '\0') || (iVar1 = *(int *)(param_1 + 4), iVar1 == 1)) ||
      (iVar1 == 3)) || (iVar1 == 4)) {
    local_4 = 1;
  }
  FUN_00547b90(param_2,*(undefined4 *)(param_1 + 0x14),param_3 != 1,local_4,
               *(int *)(param_1 + 4) == 2);
  return;
}

