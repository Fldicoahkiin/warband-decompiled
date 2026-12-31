// FUN_004a1620  Windows 0x4a1620

int __thiscall FUN_004a1620(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x300)) {
    piVar2 = (int *)(param_1 + 0x14);
    do {
      if (*piVar2 == param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xc;
    } while (iVar1 < *(int *)(param_1 + 0x300));
  }
  return -1;
}

