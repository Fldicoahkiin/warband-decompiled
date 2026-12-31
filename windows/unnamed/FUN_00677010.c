// FUN_00677010  Windows 0x677010

undefined4 __thiscall FUN_00677010(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x18))(param_2,0x100);
  if (uVar1 < 0x101) {
    *(uint *)(param_1 + 0x1c) = uVar1;
    return 0x30;
  }
  return 0xffffffff;
}

