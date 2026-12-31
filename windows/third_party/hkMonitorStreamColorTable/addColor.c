// hkMonitorStreamColorTable::addColor(char const*, unsigned int)  Windows 0x64a3a0

void __thiscall FUN_0064a3a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(uint *)(param_1 + 0xc) == (*(uint *)(param_1 + 0x10) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 8),8);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar2 + iVar1 * 8) = param_2;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return;
}

