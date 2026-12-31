// FUN_00497170  Windows 0x497170

undefined4 __fastcall FUN_00497170(LPCSTR param_1)

{
  char cVar1;
  HCERTSTORE pvVar2;
  LPCSTR pCVar3;
  DWORD DVar4;
  int iVar5;
  LPCSTR szSubsystemProtocol;
  char *pcVar6;
  undefined4 uVar7;
  
  switch(*(undefined4 *)(param_1 + 0x58)) {
  case 0:
    szSubsystemProtocol = "MY";
    break;
  case 1:
    szSubsystemProtocol = "CA";
    break;
  case 2:
    szSubsystemProtocol = "ROOT";
    break;
  case 3:
    szSubsystemProtocol = "SPC";
    break;
  default:
    szSubsystemProtocol = param_1;
  }
  pvVar2 = CertOpenSystemStoreA(0,szSubsystemProtocol);
  *(HCERTSTORE *)(param_1 + 0x50) = pvVar2;
  if (pvVar2 == (HCERTSTORE)0x0) {
    FUN_004072b0("Cannot open system store ",0x19);
    pCVar3 = szSubsystemProtocol;
    do {
      cVar1 = *pCVar3;
      pCVar3 = pCVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00497580(szSubsystemProtocol,(int)pCVar3 - (int)(szSubsystemProtocol + 1));
    DVar4 = GetLastError();
    *(DWORD *)(param_1 + 0xe8) = DVar4;
    FUN_00496d10();
    return 0;
  }
  iVar5 = FUN_00496d60();
  *(int *)(param_1 + 0x54) = iVar5;
  if (iVar5 == 0) {
    uVar7 = 0x24;
    pcVar6 = "Cannot find the required certificate";
  }
  else {
    iVar5 = InternetSetOptionA(*(undefined4 *)(param_1 + 8),0x54,iVar5,0x14);
    if (iVar5 != 0) {
      return 1;
    }
    uVar7 = 0x1e;
    pcVar6 = "Cannot set certificate context";
  }
  FUN_004072b0(pcVar6,uVar7);
  DVar4 = GetLastError();
  *(DWORD *)(param_1 + 0xe8) = DVar4;
  FUN_00496d10();
  return 0;
}

