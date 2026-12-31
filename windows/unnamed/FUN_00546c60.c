// FUN_00546c60  Windows 0x546c60

void __thiscall FUN_00546c60(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < *(uint *)(param_1 + 8)) {
    do {
      FUN_00419c10(param_2);
      uVar1 = uVar1 + 4;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return;
}

