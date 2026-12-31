// FUN_0049ae20  Windows 0x49ae20

undefined1 FUN_0049ae20(HANDLE param_1,DWORD *param_2)

{
  DWORD DVar1;
  DWORD DVar2;
  undefined1 auStackY_b0 [128];
  DWORD local_1c;
  undefined1 local_15;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5740;
  local_10 = ExceptionList;
  local_14 = auStackY_b0 + 0x88;
  local_15 = 1;
  local_8 = 0;
  local_1c = 0;
  ExceptionList = &local_10;
  DVar1 = GetFileSize(param_1,&local_1c);
  if ((DVar1 == 0xffffffff) && (DVar2 = GetLastError(), DVar2 != 0)) {
    *param_2 = 0;
    param_2[1] = 0;
    ExceptionList = local_10;
    return 0;
  }
  *param_2 = DVar1;
  param_2[1] = local_1c;
  ExceptionList = local_10;
  return local_15;
}

