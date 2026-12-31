// FUN_0057bd60  Windows 0x57bd60

int __thiscall FUN_0057bd60(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar1 = *(int *)(DAT_008b82a0 + 0x140f0);
  iVar6 = -1;
  bVar2 = false;
  iVar3 = FUN_0048b4c0();
  iVar4 = 0;
  piVar5 = (int *)(param_2 * 0xfc8 + iVar1 + 0x2d0);
  do {
    if (iVar3 <= iVar4) break;
    if (*piVar5 == -1) {
      bVar2 = true;
      iVar6 = iVar4;
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 2;
  } while (!bVar2);
  if (((param_2 == *(int *)(DAT_008b82a0 + 0x6e4)) && (*(int *)(param_1 + 4) == 0)) && (8 < iVar6))
  {
    return -1;
  }
  return iVar6;
}

