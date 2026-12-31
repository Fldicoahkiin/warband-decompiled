// hkpAgentSectorHeader::deallocate()  Windows 0x6ca430

void __fastcall FUN_006ca430(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  if (iVar1 < 4) {
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        iVar1 = param_1[iVar3 + 3];
        iVar2 = param_1[2];
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(iVar1,iVar2,4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *param_1);
    }
  }
  else {
    (**(code **)(*DAT_02dad1f0 + 8))(param_1 + 3,iVar1,param_1[2],4);
  }
  iVar1 = *param_1;
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(param_1,(short)iVar1 * 4 + 0xc,4);
  return;
}

