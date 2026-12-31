// FUN_00466de0  Windows 0x466de0

undefined4 FUN_00466de0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_00466c30(param_1);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x18))();
    if (iVar2 != 0) break;
    piVar1 = (int *)FUN_00466d10(param_1);
  }
  uVar3 = (**(code **)(*piVar1 + 0x18))();
  return uVar3;
}

