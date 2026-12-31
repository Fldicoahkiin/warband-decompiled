// FUN_00759290  Windows 0x759290

void __thiscall FUN_00759290(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_160 [348];
  
  uVar1 = FUN_00758be0(local_160);
  FUN_00759ed0(param_3);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    do {
      FUN_00759ed0(param_3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x54));
  }
  FUN_00758c00(uVar1);
  return;
}

