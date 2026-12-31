// FUN_004fd830  Windows 0x4fd830

undefined4 __thiscall FUN_004fd830(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = -1;
  bVar1 = false;
  iVar2 = FUN_0048b4c0();
  iVar3 = 0;
  piVar4 = (int *)(param_1 + 0x2d0);
  do {
    if (iVar2 <= iVar3) break;
    if (*piVar4 == -1) {
      bVar1 = true;
      iVar5 = iVar3;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 2;
  } while (!bVar1);
  if (iVar5 < 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x2d0 + iVar5 * 8) = *param_2;
  *(undefined4 *)(param_1 + 0x2d4 + iVar5 * 8) = param_2[1];
  return 1;
}

