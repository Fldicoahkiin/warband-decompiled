// hkpAgentSectorHeader::allocate(int, int)  Windows 0x6ca350

int * FUN_006ca350(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_EDI;
  
  TlsGetValue(DAT_02dad240);
  piVar1 = (int *)FUN_00645ab0((short)param_1 * 4 + 0xc,4);
  param_2 = param_2 * 0x10;
  iVar3 = param_2 + 0x20;
  piVar1[1] = param_1;
  *piVar1 = param_1;
  piVar1[2] = iVar3;
  if (param_1 < 4) {
    iVar4 = 0;
    if (0 < param_1) {
      do {
        TlsGetValue(DAT_02dad240);
        iVar2 = FUN_00645ab0(iVar3,4);
        piVar1[iVar4 + 3] = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 0x10) = (iVar2 - (iVar2 + 0x10)) + 0x20;
          *(undefined4 *)(iVar2 + 0x14) = 0;
          *(int *)(iVar2 + 0x18) = param_2;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_1);
    }
    return piVar1;
  }
  (**(code **)(*DAT_02dad1f0 + 4))(piVar1 + 3,param_1,iVar3,4);
  iVar3 = 0;
  if (0 < param_1) {
    do {
      iVar4 = unaff_EDI[iVar3 + 3];
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x10) = (iVar4 - (iVar4 + 0x10)) + 0x20;
        *(undefined4 *)(iVar4 + 0x14) = 0;
        *(int *)(iVar4 + 0x18) = param_2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  return unaff_EDI;
}

