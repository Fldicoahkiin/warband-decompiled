// rglIO_text_stream::operator<<(int const&)  Windows 0x4395d0

int * __thiscall FUN_004395d0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  longlong lVar6;
  undefined4 local_110 [35];
  char acStack_84 [4];
  undefined4 local_80 [32];
  
  FUN_00452e40(local_110);
  iVar2 = *param_2;
  iVar1 = param_2[1];
  bVar5 = false;
  if ((iVar1 < 1) && (iVar1 < 0)) {
    bVar5 = iVar2 != 0;
    iVar2 = -iVar2;
    iVar1 = -(iVar1 + (uint)bVar5);
    bVar5 = true;
  }
  iVar3 = 0;
  if (iVar2 == 0 && iVar1 == 0) {
    local_80[0] = 0;
    iVar3 = 1;
  }
  else {
    lVar6 = CONCAT44(iVar1,iVar2);
    if ((iVar1 != 0) || (lVar6 = CONCAT44(iVar1,iVar2), iVar2 != 0)) {
      do {
        lVar6 = __aulldvrm(lVar6,10,0);
        local_80[iVar3] = extraout_ECX;
        iVar3 = iVar3 + 1;
      } while (lVar6 != 0);
    }
  }
  if (bVar5) {
    FUN_00453220(0x2d);
  }
  if (0 < iVar3) {
    pcVar4 = acStack_84 + iVar3 * 4;
    do {
      FUN_00453220(*pcVar4 + '0');
      pcVar4 = pcVar4 + -4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  (**(code **)(*param_1 + 0x2c))(local_110);
  if ((char)param_1[0x26] != '\0') {
    (**(code **)(*param_1 + 0x68))();
  }
  FUN_00452ed0();
  return param_1;
}

