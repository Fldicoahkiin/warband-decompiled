// FUN_0064a520  Windows 0x64a520

undefined4 FUN_0064a520(undefined4 param_1,char param_2)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int iVar5;
  int unaff_EDI;
  
  if ((param_2 != '\0') && (iVar5 = 0, unaff_EDI != 0)) {
    for (; (unaff_EBX != 0 && (iVar5 < *(int *)(unaff_EDI + 0x34))); iVar5 = iVar5 + 1) {
      iVar1 = *(int *)(*(int *)(unaff_EDI + 0x30) + iVar5 * 4);
      if ((*(int *)(iVar1 + 0x4c) != 0) &&
         (iVar1 = FUN_00650150(*(undefined4 *)(iVar1 + 0x4c)), iVar1 == 0)) {
        return *(undefined4 *)(*(int *)(unaff_EDI + 0x30) + iVar5 * 4);
      }
    }
  }
  pvVar2 = TlsGetValue(DAT_02dad240);
  puVar3 = *(undefined4 **)((int)pvVar2 + 0x60);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_00645580(5,0x1c);
  }
  else {
    *(int *)((int)pvVar2 + 100) = *(int *)((int)pvVar2 + 100) + -1;
    *(undefined4 *)((int)pvVar2 + 0x60) = *puVar3;
  }
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  uVar4 = FUN_0064a420(unaff_EDI,unaff_EBX,param_1);
  return uVar4;
}

