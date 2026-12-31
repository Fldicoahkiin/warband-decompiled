// FUN_00755770  Windows 0x755770

void FUN_00755770(LPCSTR param_1)

{
  byte bVar1;
  ulong *puVar2;
  int *piVar3;
  BOOL BVar4;
  DWORD DVar5;
  byte *lpBuffer;
  uint uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar7;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int iVar8;
  undefined4 uVar9;
  CHAR local_114;
  undefined1 local_113;
  undefined1 local_112;
  undefined1 local_111;
  byte local_110 [264];
  undefined4 local_8;
  
  local_8 = DAT_0086388c ^ (uint)(local_110 + 0x10c);
  uVar9 = 0xffffffff;
  lpBuffer = local_110;
  iVar8 = 0;
  if (param_1 == (LPCSTR)0x0) {
    puVar2 = ___doserrno();
    *puVar2 = 0;
    piVar3 = __errno();
    *piVar3 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    uVar7 = extraout_EDX;
    goto LAB_0075589a;
  }
  BVar4 = SetCurrentDirectoryA(param_1);
  if (BVar4 == 0) {
LAB_00755877:
    DVar5 = GetLastError();
    __dosmaperr(DVar5);
    uVar7 = extraout_EDX_03;
  }
  else {
    DVar5 = GetCurrentDirectoryA(0x105,(LPSTR)local_110);
    uVar7 = extraout_EDX_00;
    if (0x104 < (int)DVar5) {
      lpBuffer = __calloc_crt(DVar5 + 1,1);
      if ((lpBuffer == (byte *)0x0) || (iVar8 = 1, DVar5 == 0)) goto LAB_00755877;
      DVar5 = GetCurrentDirectoryA(DVar5 + 1,(LPSTR)lpBuffer);
      uVar7 = extraout_EDX_01;
    }
    if (DVar5 == 0) goto LAB_00755877;
    bVar1 = *lpBuffer;
    if (((bVar1 != 0x5c) && (bVar1 != 0x2f)) || (bVar1 != lpBuffer[1])) {
      local_114 = '=';
      uVar6 = __mbctoupper((uint)*lpBuffer);
      local_113 = (undefined1)uVar6;
      local_112 = 0x3a;
      local_111 = 0;
      BVar4 = SetEnvironmentVariableA(&local_114,(LPCSTR)lpBuffer);
      uVar7 = extraout_EDX_02;
      if (BVar4 == 0) goto LAB_00755877;
    }
    uVar9 = 0;
  }
  if (iVar8 != 0) {
    _free(lpBuffer);
    uVar7 = extraout_EDX_04;
  }
LAB_0075589a:
  __security_check_cookie(local_8 ^ (uint)(local_110 + 0x10c),uVar7,iVar8,uVar9);
  return;
}

