// FUN_00432da0  Windows 0x432da0

undefined4 FUN_00432da0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  uVar2 = 0;
  local_4 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xa8) == 1) {
    local_4 = FUN_00454aa0();
  }
  else {
    if (*(int *)(param_1 + 0xa8) != 2) {
      do {
        piVar1 = (int *)FUN_00454950();
        (**(code **)(*piVar1 + 0x48))(piVar1,iVar3,0,&local_4);
        if (local_4 != 0) {
          uVar2 = (**(code **)(*DAT_00a6ed00 + 0x8c))(DAT_00a6ed00,local_4,0,param_2);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 6);
      return uVar2;
    }
    local_4 = FUN_00454a90();
  }
  if (local_4 == 0) {
    return 0;
  }
  uVar2 = (**(code **)(*DAT_00a6ed00 + 0x8c))(DAT_00a6ed00,local_4,0,param_2);
  return uVar2;
}

