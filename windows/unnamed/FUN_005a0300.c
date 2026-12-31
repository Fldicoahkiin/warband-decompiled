// FUN_005a0300  Windows 0x5a0300

undefined4 FUN_005a0300(void)

{
  undefined4 uVar1;
  
  if (*(int *)(DAT_008b82a0 + 0x1938c) == 0) {
    uVar1 = FUN_005a02b0();
    return uVar1;
  }
  return CONCAT31((int3)((uint)DAT_008b82a0 >> 8),1);
}

