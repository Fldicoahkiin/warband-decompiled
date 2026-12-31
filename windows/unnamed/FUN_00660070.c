// FUN_00660070  Windows 0x660070

undefined4 FUN_00660070(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_EDI;
  
  iVar1 = unaff_EDI[1];
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      return 0;
    }
    uVar2 = (**(code **)(**(int **)(*unaff_EDI + iVar1 * 4) + 0xc))();
    iVar3 = FUN_00650150(uVar2);
  } while (iVar3 != 0);
  return *(undefined4 *)(*unaff_EDI + iVar1 * 4);
}

