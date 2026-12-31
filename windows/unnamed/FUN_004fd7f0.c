// FUN_004fd7f0  Windows 0x4fd7f0

int __fastcall FUN_004fd7f0(int param_1)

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
    if (iVar2 <= iVar3) {
      return iVar5;
    }
    if (*piVar4 == -1) {
      bVar1 = true;
      iVar5 = iVar3;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 2;
  } while (!bVar1);
  return iVar5;
}

