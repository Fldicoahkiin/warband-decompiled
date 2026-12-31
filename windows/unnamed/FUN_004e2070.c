// FUN_004e2070  Windows 0x4e2070

undefined4 __thiscall FUN_004e2070(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = -1;
  uVar4 = __allshl();
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x208)) {
    puVar1 = (uint *)(param_1 + 0x2e0);
    do {
      if ((puVar1[1] & 0xf0000000) == 0) {
        if (iVar3 == -1) {
          iVar3 = iVar2;
        }
        if ((*puVar1 & (uint)uVar4) != 0 || (puVar1[1] & (uint)((ulonglong)uVar4 >> 0x20)) != 0) {
          iVar3 = iVar2;
        }
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 0x26;
    } while (iVar2 < *(int *)(param_1 + 0x208));
    if (-1 < iVar3) {
      FUN_004536e0(param_1 + 0x250 + iVar3 * 0x98);
      return param_2;
    }
  }
  FUN_004536e0(param_1 + 0x120);
  return param_2;
}

