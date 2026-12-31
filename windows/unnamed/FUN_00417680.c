// FUN_00417680  Windows 0x417680

void FUN_00417680(void)

{
  int iVar1;
  
  iVar1 = 0xfff;
  do {
    FUN_00452ed0();
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return;
}

