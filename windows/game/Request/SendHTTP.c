// Request::SendHTTP(rglString const&, unsigned char const*, int, HTTPRequest*, bool)  Windows 0x564ab0

undefined4 FUN_00564ab0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LPWSTR pWVar4;
  int iVar5;
  int iVar6;
  void *_Dst;
  int unaff_ESI;
  int iVar7;
  code *pcVar8;
  char unaff_retaddr;
  int cbMultiByte;
  LPWSTR pWVar9;
  undefined1 auStack_d2 [2];
  int aiStack_d0 [4];
  int iStack_10;
  
  aiStack_d0[3] = 0;
  aiStack_d0[2] = 0;
  aiStack_d0[1] = 0;
  aiStack_d0[0] = 0;
  iVar1 = WinHttpOpen();
  FUN_00452e60();
  iVar2 = FUN_00453bc0();
  FUN_00452ed0();
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + 2;
  }
  iVar3 = FUN_004535f0();
  if (iVar3 < 0) {
    iVar3 = *(int *)(iStack_10 + 0xc);
  }
  iVar6 = *(int *)(iStack_10 + 0xc);
  iVar3 = iVar3 - iVar2;
  pWVar4 = (LPWSTR)FUN_00623e32();
  cbMultiByte = -1;
  pWVar9 = pWVar4;
  iVar7 = iVar3;
  iVar5 = FUN_00452f30();
  MultiByteToWideChar(0,0,(LPCSTR)(iVar5 + iVar2),cbMultiByte,pWVar9,iVar7);
  pWVar4[iVar3] = L'\0';
  iVar7 = ((iVar6 - iVar3) - iVar2) + 1;
  pWVar4 = (LPWSTR)FUN_00623e32();
  iVar5 = -1;
  pWVar9 = pWVar4;
  iVar6 = FUN_00452f30();
  MultiByteToWideChar(0,0,(LPCSTR)(iVar6 + iVar3 + iVar2),iVar5,pWVar9,iVar7);
  if ((iVar1 == 0) || (unaff_ESI = WinHttpConnect(iVar1), unaff_ESI == 0)) {
    iVar2 = aiStack_d0[3];
  }
  else {
    iVar2 = WinHttpOpenRequest(unaff_ESI,&DAT_00814630,pWVar4,0);
  }
  if (unaff_retaddr != '\0') {
    aiStack_d0[3] = 0x3100;
    WinHttpSetOption(iVar2);
    WinHttpSetOption(iVar2,0x2f,0,0);
  }
  if (iVar2 == 0) {
    pcVar8 = WinHttpCloseHandle_exref;
  }
  else {
    iVar3 = WinHttpSendRequest(iVar2,0,0,0);
    if ((iVar3 != 0) && (iVar3 = WinHttpReceiveResponse(iVar2,0), iVar3 != 0)) {
      iVar3 = 0;
      do {
        iVar6 = WinHttpQueryDataAvailable(iVar2,auStack_d2 + -0xe);
        if (iVar6 != 0) {
          aiStack_d0[1] = 0;
          if (iVar3 == 0) break;
          _Dst = (void *)FUN_00623e32(iVar3 + 1);
          _memset(_Dst,0,iVar3 + 1);
          aiStack_d0[3] = 0;
          iVar1 = WinHttpReadData(iVar2,_Dst,iVar3,aiStack_d0 + 3);
          if (iVar1 != 0) {
            FUN_00452e60(_Dst);
            FUN_00453740(aiStack_d0);
            FUN_00452ed0();
          }
          FUN_00625b52(_Dst);
          iVar1 = aiStack_d0[0];
        }
      } while (iVar3 != 0);
    }
    pcVar8 = WinHttpCloseHandle_exref;
    WinHttpCloseHandle(iVar2);
  }
  if (unaff_ESI != 0) {
    (*pcVar8)();
  }
  if (iVar1 != 0) {
    (*pcVar8)();
  }
  FUN_00625b52();
  FUN_00625b52();
  return 0;
}

