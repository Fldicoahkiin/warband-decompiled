// FUN_006cb130  Windows 0x6cb130

int * FUN_006cb130(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *unaff_ESI;
  
  uVar1 = unaff_ESI[1];
  iVar2 = 0;
  if (0 < (int)uVar1) {
    piVar4 = (int *)*unaff_ESI;
    do {
      if (param_1 == *piVar4) {
        return (int *)*unaff_ESI + iVar2 * 4;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar2 < (int)uVar1);
  }
  if (uVar1 == (unaff_ESI[2] & 0x3fffffffU)) {
    FUN_00645410();
  }
  puVar3 = (undefined4 *)(unaff_ESI[1] * 0x10 + *unaff_ESI);
  unaff_ESI[1] = unaff_ESI[1] + 1;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
  }
  *(int *)(unaff_ESI[1] * 0x10 + -0x10 + *unaff_ESI) = param_1;
  return (int *)(unaff_ESI[1] * 0x10 + -0x10 + *unaff_ESI);
}

