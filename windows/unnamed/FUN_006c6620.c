// FUN_006c6620  Windows 0x6c6620

void FUN_006c6620(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *unaff_ESI;
  int *unaff_EDI;
  
  iVar4 = 0;
  if (0 < unaff_ESI[1]) {
    do {
      iVar2 = *(int *)(*unaff_ESI + iVar4 * 4);
      iVar3 = *(int *)(*(int *)*param_1 + iVar4 * 4);
      *(undefined4 *)(*unaff_EDI + iVar3 * 4) = 1;
      uVar5 = (uint)*(ushort *)(iVar2 + 0xac);
      if (uVar5 == 0) {
        uVar5 = 1;
      }
      piVar1 = (int *)(*param_2 + iVar3 * 4);
      *piVar1 = *piVar1 + uVar5;
      iVar4 = iVar4 + 1;
    } while (iVar4 < unaff_ESI[1]);
  }
  return;
}

