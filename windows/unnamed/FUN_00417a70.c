// FUN_00417a70  Windows 0x417a70

int __fastcall FUN_00417a70(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  cVar2 = FUN_004162d0();
  if (cVar2 == '\0') {
    return 0;
  }
  iVar4 = 0x150;
  iVar5 = 0;
  do {
    piVar3 = (int *)(*(int *)(param_1 + 0x134) + iVar4);
    if (((*piVar3 != 0) && (iVar1 = *piVar3, (*(uint *)(iVar1 + 0xac) & 0x10000000) != 0)) &&
       (*(int *)(iVar1 + 0xe4) == 0)) {
      FUN_00455580();
      iVar5 = iVar5 + 1;
    }
    iVar4 = iVar4 + 4;
  } while (iVar4 < 0x164);
  return iVar5;
}

