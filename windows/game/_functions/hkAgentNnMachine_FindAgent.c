// _hkAgentNnMachine_FindAgent  Windows 0x718950

undefined4 FUN_00718950(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_2 + 0x54) < *(int *)(param_1 + 0x54)) {
    iVar2 = param_2;
    param_2 = param_1;
  }
  else {
    iVar2 = param_1;
  }
  iVar1 = 0;
  if (0 < *(int *)(iVar2 + 0x54)) {
    piVar3 = (int *)(*(int *)(iVar2 + 0x50) + 4);
    do {
      if (*piVar3 == param_2) {
        return *(undefined4 *)(*(int *)(iVar2 + 0x50) + iVar1 * 8);
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 2;
    } while (iVar1 < *(int *)(iVar2 + 0x54));
  }
  return 0;
}

