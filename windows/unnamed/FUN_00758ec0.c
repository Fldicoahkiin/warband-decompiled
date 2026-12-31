// FUN_00758ec0  Windows 0x758ec0

void __thiscall FUN_00758ec0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 local_160 [348];
  
  uVar1 = FUN_00758be0(local_160);
  *(int *)(*(int *)(param_1 + 0x24) + 0x28) = param_2;
  if (param_2 == 0) {
    FUN_00758cd0(uVar1);
  }
  FUN_00758c00(uVar1);
  return;
}

