// FUN_0066af00  Windows 0x66af00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_0066af00(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_4;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar4 = 0;
    uStack_4 = param_1;
    do {
      iVar2 = *(int *)(param_1 + 8);
      piVar1 = (int *)(iVar4 + *(int *)(param_1 + 0x14));
      pcVar3 = (char *)FUN_00683e60((undefined1 *)((int)&uStack_4 + 3),
                                    (float *)(*piVar1 * 0x10 + iVar2),
                                    (float *)(*(int *)(iVar4 + 4 + *(int *)(param_1 + 0x14)) * 0x10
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

