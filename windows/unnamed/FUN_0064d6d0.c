// FUN_0064d6d0  Windows 0x64d6d0

undefined1 * FUN_0064d6d0(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined1 local_1;
  
  iVar1 = FUN_00648ed0();
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      uVar2 = FUN_00648ee0(iVar4);
      pcVar3 = (char *)FUN_0064d650(&local_1,uVar2);
      if (*pcVar3 == '\0') {
        *param_1 = 0;
        return param_1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  *param_1 = 1;
  return param_1;
}

