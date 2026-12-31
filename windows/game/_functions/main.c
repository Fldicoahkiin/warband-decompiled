// _main  Windows 0x610eb0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00611303) */
/* WARNING: Removing unreachable block (ram,0x0061131d) */
/* WARNING: Removing unreachable block (ram,0x00611313) */
/* WARNING: Removing unreachable block (ram,0x0061131b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00610eb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  HANDLE pvVar8;
  LCID LVar9;
  INT_PTR IVar10;
  char *pcVar11;
  FILE *_File;
  BOOL BVar12;
  uint unaff_EDI;
  float10 fVar13;
  undefined *puVar14;
  double dStack_1204ec;
  undefined1 auStack_1204e6 [2];
  ULONG_PTR aUStack_1204e4 [2];
  uint uStack_1204dc;
  _PROCESS_INFORMATION _Stack_1204d8;
  undefined4 uStack_1204c8;
  undefined4 uStack_1204c4;
  uint uStack_1204c0;
  _PROCESS_INFORMATION _Stack_1204bc;
  undefined4 uStack_1204a8;
  uint uStack_1204a4;
  undefined4 auStack_1204a0 [5];
  undefined1 auStack_12048c [156];
  uint uStack_1203f0;
  CHAR aCStack_12037c [124];
  undefined4 auStack_120300 [36];
  undefined4 auStack_120270 [5];
  undefined1 auStack_12025c [124];
  _STARTUPINFOA _Stack_1201e0;
  _STARTUPINFOA _Stack_12019c;
  undefined1 auStack_120158 [1179976];
  HINSTANCE pHStack_10;
  
  uStack_1204c8 = 0;
  DAT_0085f3a0 = 1;
  _DAT_02dabb7c = param_1;
  DAT_02dabb78 = 0;
  FUN_00452e60(param_3);
  FUN_00452e60(&DAT_008211a0);
  cVar3 = FUN_004531c0(auStack_12048c);
  FUN_00452ed0();
  if (cVar3 != '\0') {
    uStack_1204dc = uStack_1203f0;
    _Stack_1204d8.hProcess = (HANDLE)0x4;
    puVar4 = (undefined4 *)FUN_00453c40(auStack_12025c,&_Stack_1204d8,&uStack_1204dc);
    FUN_00452fb0(&DAT_02dab6f0,puVar4);
    FUN_00452ed0();
    FUN_00454150();
    if (0 < DAT_02dab6fc) {
      uVar5 = FUN_00452f30();
      cVar3 = FUN_00573430(uVar5);
      if (cVar3 != '\0') {
        FUN_00452fb0(&DAT_02dab5d0,(undefined4 *)&DAT_02dab6f0);
        FUN_00453000(&DAT_007c0dd8);
        FUN_0056d330(&DAT_02dab540);
      }
    }
  }
  cVar3 = SteamAPI_RestartAppIfNecessary(0xbe3c);
  if (cVar3 != '\0') {
    DAT_008613dd = 0;
                    /* WARNING: Subroutine does not return */
    _exit(0);
  }
  FUN_00452e60(&DAT_007c0b8c);
  FUN_00578950();
  FUN_00452e60(&DAT_007c0dd8);
  FUN_005ac1f0(auStack_12048c);
  FUN_00452ed0();
  cVar3 = SteamAPI_Init();
  if (cVar3 == '\0') {
    FUN_00452e60("ui_steam_not_running");
    FUN_0045b0b0(auStack_12048c);
    uVar5 = FUN_00452f30();
    FUN_00455e60(uVar5);
    FUN_00452ed0();
                    /* WARNING: Subroutine does not return */
    _exit(0);
  }
  iVar6 = SteamUtils();
  if (iVar6 != 0) {
    piVar7 = (int *)SteamUtils();
    (**(code **)(*piVar7 + 0x28))(1);
  }
  FUN_0049b410();
  LoadLibraryA("riched20.dll");
  Ordinal_1(param_1,"SCRIBBLE",0);
  FUN_004536e0(&DAT_008e23d0);
  uVar5 = FUN_00452f30();
  FUN_00404380(aCStack_12037c,0x80,".\\Skins\\mb_skin_%s.smf",uVar5);
  FUN_00452ed0();
  pvVar8 = FindFirstFileA(aCStack_12037c,(LPWIN32_FIND_DATAA)(auStack_120158 + 4));
  if (pvVar8 == (HANDLE)0xffffffff) {
    pcVar11 = ".\\Skins\\mb_skin_int.smf";
  }
  else {
    FindClose(pvVar8);
    pcVar11 = aCStack_12037c;
  }
  Ordinal_3(pcVar11);
  _atexit(FUN_00594ca0);
  DAT_008b85a0 = GetCurrentThreadId();
  pvVar8 = GetCurrentProcess();
  GetProcessAffinityMask
            (pvVar8,(PDWORD_PTR)(auStack_1204e6 + -0x12),(PDWORD_PTR)(auStack_1204e6 + -0xe));
  bVar2 = true;
  DAT_008613dd = '\0';
  DAT_008b859c = DAT_008b85a0;
  iVar6 = FUN_0056e940();
  if (iVar6 < 0) goto LAB_006118f3;
  FUN_0046c670("rgl_log.txt",auStack_1204e6 + -0x13);
  DAT_00861838 = 1;
  (**(code **)(PTR_vftable_008617a0 + 0x28))("Starting new log file.\n");
  piVar7 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("Version: ");
  piVar7 = (int *)(**(code **)(*piVar7 + 0x28))("1.174");
  (**(code **)(*piVar7 + 0x28))(&DAT_007bf1fc);
  FUN_0061b350();
  if (DAT_008613cc == 0) {
    DAT_00dd817c = '\0';
LAB_00611242:
    FUN_00573370();
    if (DAT_00861984 == 0) {
LAB_00611286:
      bVar1 = false;
    }
    else {
      puVar14 = &DAT_007c0b18;
      uStack_1204dc = 1;
      FUN_004524b0(auStack_120270);
      cVar3 = FUN_00453120(puVar14);
      if ((cVar3 == '\0') || (LVar9 = GetUserDefaultLCID(), LVar9 != 0x41f)) goto LAB_00611286;
      bVar1 = true;
    }
    if ((uStack_1204dc & 1) != 0) {
      FUN_00452ed0();
    }
    if (bVar1) {
      cVar3 = '\0';
      FUN_00407700("./languages");
      FUN_005c13f0(&_Stack_1204d8,auStack_1204e6 + -6);
      FUN_00407700(&DAT_007c0b18);
      if (0xf < uStack_1204a4) {
        FUN_00624159(_Stack_1204bc.hThread);
      }
      uStack_1204a4 = 0xf;
      uStack_1204a8 = 0;
      _Stack_1204bc.hThread = (HANDLE)((uint)_Stack_1204bc.hThread & 0xffffff00);
      if (0xf < uStack_1204c0) {
        FUN_00624159(_Stack_1204d8.hThread);
      }
      uStack_1204c0 = 0xf;
      uStack_1204c4 = 0;
      _Stack_1204d8.hThread = (HANDLE)((uint)_Stack_1204d8.hThread & 0xffffff00);
      FUN_005674d0();
      if ((cVar3 == '\0') ||
         (IVar10 = DialogBoxParamA((HINSTANCE)0x0,&DAT_000000e8,(HWND)0x0,FUN_00586110,0),
         IVar10 != 1)) goto LAB_00611394;
    }
    else {
LAB_00611394:
      if ((DAT_00dd817c != '\0') ||
         (IVar10 = DialogBoxParamA(pHStack_10,&DAT_000000aa,(HWND)0x0,FUN_005dc240,0),
         IVar10 == 0x405)) goto LAB_006113c2;
    }
    bVar2 = false;
  }
  else if (DAT_00dd817c == '\0') goto LAB_00611242;
LAB_006113c2:
  WaitForSingleObject(DAT_00b8f44c,0xffffffff);
  DAT_008b84b2 = 1;
  ReleaseMutex(DAT_00b8f44c);
  if (DAT_02dabbb0 != (HWND)0x0) {
    SendMessageA(DAT_02dabbb0,0x4e,0,0);
  }
  FUN_00573370();
  FUN_00576550(&DAT_008618e0,0);
  if ((DAT_008619a8 == 0) && (2 < unaff_EDI)) {
    DAT_008613dd = '\x01';
    DAT_008b8260 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_008b825c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_008b8258 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,1,(LPCSTR)0x0);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_02dab7c8);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_02dab7b0);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_02dab7e0);
    __beginthread(FUN_00610d30,300000,(void *)0x0);
    FUN_0056f5c0(DAT_008b85a0,"Main Thread");
    SetEvent(DAT_008b8260);
    WaitForSingleObject(DAT_008b825c,0xffffffff);
  }
  else {
    DAT_008613dd = '\0';
    DAT_008b859c = DAT_008b85a0;
    FUN_0056f5c0(DAT_008b85a0,"Main & DirectX(!) Thread");
  }
  FUN_00450be0();
  FUN_0040e850();
  FUN_004276d0();
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_02dab780);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_02dab798);
  if (!bVar2) {
    FUN_00594ca0();
    goto LAB_006118f3;
  }
  FUN_004536e0(&DAT_02dab540);
  FUN_00452e60("module.ini");
  FUN_00453740(auStack_120300);
  FUN_00452ed0();
  pcVar11 = (char *)FUN_00452f30();
  _File = _fopen(pcVar11,"r");
  if (_File != (FILE *)0x0) {
    FUN_004176b0();
    FUN_00417540(_File);
    _fclose(_File);
    FUN_00452e60("reduce_texture_loader_memory_usage");
    iVar6 = FUN_00456e80(auStack_120300);
    FUN_00452ed0();
    if (iVar6 != -1) {
      FUN_00452e40(auStack_120270);
      FUN_00452e40(auStack_120300);
      FUN_00417430(iVar6,auStack_120270,auStack_120300);
      pcVar11 = (char *)FUN_00452f30();
      DAT_00a6f364 = FUN_00626c10(pcVar11);
      FUN_00452ed0();
      FUN_00452ed0();
    }
    FUN_00417680();
  }
  FUN_00452ed0();
  if ((DAT_008619a8 != 0) || (DAT_00861990 = 1, unaff_EDI < 8)) {
    DAT_00861990 = 0;
  }
  cVar3 = FUN_004162d0();
  if ((cVar3 != '\0') && (DAT_00861990 != 0)) {
    DAT_008b826c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    __beginthread(FUN_005732f0,0x40000,(void *)0x0);
  }
  DAT_02dabb61 = DAT_0086199c == 0;
  _DAT_02dab824 = 1.0 / (float)_DAT_00861998;
  _memset(&_Stack_1201e0,0,0x44);
  _Stack_1201e0.cb = 0x44;
  _Stack_1204d8.hProcess = (HANDLE)0x0;
  _Stack_1204d8.hThread = (HANDLE)0x0;
  _Stack_1204d8.dwProcessId = 0;
  _Stack_1204d8.dwThreadId = 0;
  fVar13 = (float10)FUN_0040e890(5);
  dStack_1204ec = (double)fVar13;
  pvVar8 = FindFirstFileA("paradox.bik",(LPWIN32_FIND_DATAA)auStack_120158);
  if (pvVar8 == (HANDLE)0xffffffff) {
    DAT_008b85a4 = 1;
    dStack_1204ec = dStack_1204ec - 16.0;
LAB_0061175c:
    fVar13 = (float10)FUN_0040e890(5);
    if ((float10)15.0 < fVar13 - (float10)dStack_1204ec) {
      _memset(&_Stack_12019c,0,0x44);
      _Stack_12019c.cb = 0x44;
      _Stack_1204bc.hProcess = (HANDLE)0x0;
      _Stack_1204bc.hThread = (HANDLE)0x0;
      _Stack_1204bc.dwProcessId = 0;
      _Stack_1204bc.dwThreadId = 0;
      cVar3 = FUN_00432090("taleworlds_intro.bik",0);
      if ((cVar3 != '\0') &&
         (BVar12 = CreateProcessA("binkplay.exe",
                                  " taleworlds_intro.bik /P /I2 /Z /J /U1 /W-1 /H-1 /C /B2",
                                  (LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,0,
                                  (LPVOID)0x0,(LPCSTR)0x0,&_Stack_12019c,&_Stack_1204bc),
         BVar12 != 0)) {
        DAT_008b85a4 = 2;
        WaitForSingleObject(_Stack_1204bc.hProcess,0x1c84);
        CloseHandle(_Stack_1204bc.hProcess);
      }
    }
  }
  else {
    FindClose(pvVar8);
    BVar12 = CreateProcessA("binkplay.exe"," paradox.bik /P /I2 /Z /J /U1 /W-1 /H-1 /C /B2",
                            (LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,
                            (LPCSTR)0x0,&_Stack_1201e0,&_Stack_1204d8);
    if (BVar12 != 0) {
      DAT_008b85a4 = 1;
      WaitForSingleObject(_Stack_1204d8.hProcess,0x57e4);
      CloseHandle(_Stack_1204d8.hProcess);
    }
    if (DAT_008b85a4 == 1) goto LAB_0061175c;
  }
  iVar6 = FUN_00401070(pHStack_10);
  if (-1 < iVar6) {
    SetActiveWindow(DAT_02dab8d0);
    SetForegroundWindow(DAT_02dab8d0);
    UpdateWindow(DAT_02dab8d0);
    iVar6 = FUN_00402e00(pHStack_10);
    if (-1 < iVar6) {
      DAT_008b84b0 = 1;
      if (DAT_008613dd != '\0') {
        FUN_0046b610(1);
      }
      FUN_00452e40(auStack_1204a0);
      FUN_00568af0(auStack_1204a0);
      (**(code **)(PTR_vftable_008617a0 + 0x2c))(auStack_1204a0);
      if (DAT_008613dd != '\0') {
        FUN_0046b630(1);
      }
      FUN_00452ed0();
      uVar5 = FUN_004040e0();
      FUN_00452ed0();
      return uVar5;
    }
  }
LAB_006118f3:
  FUN_00452ed0();
  return 0;
}

