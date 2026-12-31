// FUN_0066a150  Windows 0x66a150

undefined4 __thiscall FUN_0066a150(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(char *)(*(int *)(param_1 + 0x14) + 0x2c) != '\x01') {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x34) + 0x18))(param_2,0x100);
    if ((-1 < iVar1) && (iVar1 < 0x101)) {
      *(int *)(param_1 + 0x38) = iVar1;
      return 0x40;
    }
  }
  return 0xffffffff;
}

