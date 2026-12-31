// FUN_00568720  Windows 0x568720

undefined4 FUN_00568720(char *param_1)

{
  char cVar1;
  BOOL BVar2;
  HMODULE pHVar3;
  FARPROC pFVar4;
  CHAR *pCVar5;
  int iVar6;
  char *pcVar7;
  _union_530 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined1 auStack_f4 [8];
  _OSVERSIONINFOA local_ec;
  undefined4 uStack_54;
  undefined1 auStack_50 [80];
  
  local_118.dwOemId = 0;
  local_114 = 0;
  local_110 = 0;
  local_10c = 0;
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0;
  _memset(&local_ec,0,0x9c);
  local_ec.dwOSVersionInfoSize = 0x9c;
  BVar2 = GetVersionExA(&local_ec);
  if (BVar2 == 0) {
    return 1;
  }
  pcVar7 = "GetNativeSystemInfo";
  pHVar3 = GetModuleHandleA("kernel32.dll");
  pFVar4 = GetProcAddress(pHVar3,pcVar7);
  if (pFVar4 == (FARPROC)0x0) {
    GetSystemInfo((LPSYSTEM_INFO)&local_118.s);
  }
  else {
    (*pFVar4)(&local_118);
  }
  if ((local_ec.dwPlatformId != 2) || (local_ec.dwMajorVersion < 5)) {
    FUN_00568d30(param_1,0x100,"Unknown");
    return 0;
  }
  iVar6 = 0x100;
  pcVar7 = param_1;
  do {
    if ((iVar6 == -0x7ffffefe) || (pcVar7[(int)"Microsoft " - (int)param_1] == '\0')) {
      if (iVar6 != 0) goto LAB_00568804;
      break;
    }
    *pcVar7 = pcVar7[(int)"Microsoft " - (int)param_1];
    pcVar7 = pcVar7 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  pcVar7 = pcVar7 + -1;
LAB_00568804:
  *pcVar7 = '\0';
  if (local_ec.dwMajorVersion == 6) {
    if (local_ec.dwMinorVersion == 0) {
      if (uStack_54._2_1_ == '\x01') {
        pcVar7 = "Windows Vista ";
      }
      else {
        pcVar7 = "Windows Server 2008 ";
      }
      FUN_00568d30(param_1,0x100,pcVar7);
    }
    if (local_ec.dwMinorVersion == 1) {
      if (uStack_54._2_1_ == '\x01') {
        pcVar7 = "Windows 7 ";
      }
      else {
        pcVar7 = "Windows Server 2008 R2 ";
      }
      FUN_00568d30(param_1,0x100,pcVar7);
    }
    pcVar7 = "GetProductInfo";
    pHVar3 = GetModuleHandleA("kernel32.dll");
    pFVar4 = GetProcAddress(pHVar3,pcVar7);
    (*pFVar4)(local_ec.dwMajorVersion,local_ec.dwMinorVersion,0,0,auStack_f4);
  }
  if (local_ec.dwMajorVersion != 5) goto LAB_00568a2b;
  if (local_ec.dwMinorVersion == 2) {
    if ((short)uStack_54 == 0x2000) {
      pcVar7 = "Windows Storage Server 2003";
    }
    else if ((uStack_54._2_1_ == '\x01') && (local_118.s.wProcessorArchitecture == 9)) {
      pcVar7 = "Windows XP Professional x64 Edition";
    }
    else {
      pcVar7 = "Windows Server 2003, ";
    }
    FUN_00568d30(param_1,0x100,pcVar7);
    if (uStack_54._2_1_ != '\x01') {
      if (local_118.s.wProcessorArchitecture == 6) {
        if ((char)uStack_54 < '\0') {
          pcVar7 = "Datacenter Edition for Itanium-based Systems";
        }
        else {
          if ((uStack_54 & 2) == 0) goto LAB_0056898b;
          pcVar7 = "Enterprise Edition for Itanium-based Systems";
        }
      }
      else if (local_118.s.wProcessorArchitecture == 9) {
        if ((char)uStack_54 < '\0') {
          pcVar7 = "Datacenter x64 Edition";
        }
        else if ((uStack_54 & 2) == 0) {
          pcVar7 = "Standard x64 Edition";
        }
        else {
          pcVar7 = "Enterprise x64 Edition";
        }
      }
      else if ((uStack_54 & 0x4000) == 0) {
        if ((char)uStack_54 < '\0') {
          pcVar7 = "Datacenter Edition";
        }
        else if ((uStack_54 & 2) == 0) {
          if ((uStack_54 & 0x400) == 0) {
            pcVar7 = "Standard Edition";
          }
          else {
            pcVar7 = "Web Edition";
          }
        }
        else {
          pcVar7 = "Enterprise Edition";
        }
      }
      else {
        pcVar7 = "Compute Cluster Edition";
      }
      FUN_00568d30(param_1,0x100,pcVar7);
    }
LAB_0056898b:
    if (local_ec.dwMajorVersion != 5) goto LAB_00568a2b;
  }
  if (local_ec.dwMinorVersion == 1) {
    FUN_00568d30(param_1,0x100,"Windows XP ");
    if ((uStack_54 & 0x200) == 0) {
      pcVar7 = "Professional";
    }
    else {
      pcVar7 = "Home Edition";
    }
    FUN_00568d30(param_1,0x100,pcVar7);
    if (local_ec.dwMajorVersion != 5) goto LAB_00568a2b;
  }
  if (local_ec.dwMinorVersion == 0) {
    FUN_00568d30(param_1,0x100,"Windows 2000 ");
    if (uStack_54._2_1_ == '\x01') {
      pcVar7 = "Professional";
    }
    else if ((char)uStack_54 < '\0') {
      pcVar7 = "Datacenter Server";
    }
    else if ((uStack_54 & 2) == 0) {
      pcVar7 = "Server";
    }
    else {
      pcVar7 = "Advanced Server";
    }
    FUN_00568d30(param_1,0x100,pcVar7);
  }
LAB_00568a2b:
  pCVar5 = local_ec.szCSDVersion;
  do {
    cVar1 = *pCVar5;
    pCVar5 = pCVar5 + 1;
  } while (cVar1 != '\0');
  if (pCVar5 != local_ec.szCSDVersion + 1) {
    FUN_00568d30(param_1,0x100,&DAT_007c3384);
    FUN_00568d30(param_1,0x100,local_ec.szCSDVersion);
  }
  FUN_00568dc0(auStack_50,0x50," (build %d)",local_ec.dwBuildNumber);
  FUN_00568d30(param_1,0x100,auStack_50);
  if (5 < local_ec.dwMajorVersion) {
    if (local_118.s.wProcessorArchitecture == 9) {
      pcVar7 = ", 64-bit";
    }
    else {
      if (local_118.s.wProcessorArchitecture != 0) {
        return 1;
      }
      pcVar7 = ", 32-bit";
    }
    FUN_00568d30(param_1,0x100,pcVar7);
  }
  return 1;
}

