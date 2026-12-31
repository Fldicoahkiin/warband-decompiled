// FUN_0041e4e0  Windows 0x41e4e0

bool __fastcall FUN_0041e4e0(int param_1)

{
  void *this;
  int iVar1;
  
  this = (void *)FUN_00624936(0x20);
  if (this == (void *)0x0) {
    *(undefined4 *)(param_1 + 0xc64) = 0;
    return false;
  }
  iVar1 = FUN_0040f1a0(this,1);
  *(int *)(param_1 + 0xc64) = iVar1;
  return iVar1 != 0;
}

