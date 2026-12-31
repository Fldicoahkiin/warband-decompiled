// change_selected_postfx(rglString const&)  Windows 0x431320

undefined4 FUN_00431320(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0;
  if (0 < DAT_008b8570) {
    iVar3 = 0;
    do {
      if (iVar4 != 0) goto LAB_0043136e;
      cVar1 = FUN_00453140(param_1);
      if (cVar1 != '\0') {
        iVar4 = iVar3 + DAT_008b856c;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 200;
    } while (iVar2 < DAT_008b8570);
    if (iVar4 != 0) goto LAB_0043136e;
  }
  iVar4 = DAT_008b856c;
LAB_0043136e:
  cVar1 = FUN_0042b560(&DAT_01d9e3c0,iVar4);
  if (cVar1 != '\0') {
    FUN_00431f30(iVar4);
    FUN_004308f0();
  }
  if (DAT_008613d0 != 0) {
    FUN_0042b720(1);
  }
  return 1;
}

