// FUN_004a1f70  Windows 0x4a1f70

undefined4 __thiscall FUN_004a1f70(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if ((param_2 < 0x2717) && (*(uint *)(param_1 + param_2 * 8) == param_2)) {
    return *(undefined4 *)(param_1 + 4 + param_2 * 8);
  }
  uVar1 = param_2 % 0x2717;
  iVar2 = 0;
  if (*(uint *)(param_1 + uVar1 * 8) != param_2) {
    do {
      if (999 < iVar2) {
        return 0xffffffff;
      }
      uVar1 = (int)(uVar1 + 0x4f) % 0x2717;
      iVar2 = iVar2 + 1;
    } while (*(uint *)(param_1 + uVar1 * 8) != param_2);
    if (999 < iVar2) {
      return 0xffffffff;
    }
  }
  return *(undefined4 *)(param_1 + 4 + uVar1 * 8);
}

