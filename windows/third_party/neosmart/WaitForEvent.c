// neosmart::WaitForEvent(neosmart::neosmart_event_t_*, unsigned long)  Windows 0x56f5c0

void FUN_0056f5c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00859af8;
  uStack_10 = 0x62b3f8;
  local_14 = ExceptionList;
  local_1c = (undefined1 *)((int)register0x00000010 + -0x38);
  ExceptionList = &local_14;
  Sleep(10);
  local_2c = 0x1000;
  local_28 = param_2;
  local_24 = param_1;
  local_20 = 0;
  local_8 = 0;
  RaiseException(0x406d1388,0,4,&local_2c);
  ExceptionList = local_14;
  return;
}

