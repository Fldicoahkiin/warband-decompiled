// FUN_0058fc90  Windows 0x58fc90

int FUN_0058fc90(void)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b59b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00624936(0x28);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  ExceptionList = local_10;
  return iVar1;
}

