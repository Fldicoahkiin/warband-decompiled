// hkpAabbPhantom::calcAabb(hkAabb&)  Windows 0x6c2820

void __thiscall FUN_006c2820(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc4)) {
    piVar2 = *(int **)(param_1 + 0xc0);
    do {
      if (*piVar2 == param_3) {
        *param_2 = 1;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xc4));
  }
  *param_2 = 0;
  return;
}

