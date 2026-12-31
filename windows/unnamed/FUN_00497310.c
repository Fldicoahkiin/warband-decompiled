// FUN_00497310  Windows 0x497310

undefined4 __fastcall FUN_00497310(int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_22 [6];
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b572a;
  local_10 = ExceptionList;
  local_14 = auStack_22 + -0xe;
  local_1c = 4;
  ExceptionList = &local_10;
  InternetQueryOptionA(*(undefined4 *)(param_1 + 8),0x1f,&local_18,&local_1c);
  local_18 = local_18 | 0x100;
  InternetSetOptionA(*(undefined4 *)(param_1 + 8),0x1f,&local_18,4);
  iVar4 = 0;
  local_8 = 0;
  while( true ) {
    if (0x13 < iVar4) {
      ExceptionList = local_10;
      return 0;
    }
    iVar2 = HttpSendRequestA(*(undefined4 *)(param_1 + 8),0,0,0,0);
    if (iVar2 != 0) {
      ExceptionList = local_10;
      return 1;
    }
    DVar3 = GetLastError();
    if (DVar3 != 0x2f0c) break;
    cVar1 = FUN_00497170();
    if (cVar1 == '\0') {
      pcVar5 = 
      "Cannot perform http request, client authentication needed but couldnt detect required client certificate."
      ;
      goto LAB_004973d1;
    }
    iVar4 = iVar4 + 1;
  }
  if (DVar3 == 0x2f0d) {
    pcVar5 = 
    "Cannot perform http request, client authentication needed, invalid client certificate is used."
    ;
  }
  else {
    pcVar5 = "Cannot perform http request.";
  }
LAB_004973d1:
  FUN_00497690(pcVar5);
  DVar3 = GetLastError();
  *(DWORD *)(param_1 + 0xe8) = DVar3;
  ExceptionList = local_10;
  return 0;
}

