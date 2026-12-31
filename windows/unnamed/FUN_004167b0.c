// FUN_004167b0  Windows 0x4167b0

undefined4 FUN_004167b0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar1 = FUN_00452f30();
    uVar1 = FUN_00626c10(uVar1);
  }
  return uVar1;
}

