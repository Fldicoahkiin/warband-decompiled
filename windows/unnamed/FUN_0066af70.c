// FUN_0066af70  Windows 0x66af70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0066af70(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_2 + 1;
  if (iVar5 < *(int *)(param_1 + 0x18)) {
    iVar4 = iVar5 * 0x10;
    do {
      iVar2 = *(int *)(param_1 + 8);
      piVar1 = (int *)(*(int *)(param_1 + 0x14) + iVar4);
      pcVar3 = (char *)FUN_00683e60((undefined1 *)&param_2,(float *)(*piVar1 * 0x10 + iVar2),
                                    (float *)(*(int *)(*(int *)(param_1 + 0x14) + 4 + iVar4) * 0x10
                                             + iVar2),(float *)(piVar1[2] * 0x10 + iVar2),
                                    _DAT_00867490);
      if (*pcVar3 == '\0') {
        return iVar5;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar5 < *(int *)(param_1 + 0x18));
  }
  return -1;
}

