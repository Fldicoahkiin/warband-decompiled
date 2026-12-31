// FUN_006563f0  Windows 0x6563f0

undefined4 __thiscall
FUN_006563f0(undefined4 *param_1,LPTHREAD_START_ROUTINE param_2,LPVOID param_3,undefined4 param_4,
            SIZE_T param_5)

{
  HANDLE pvVar1;
  undefined4 local_2c;
  undefined4 local_28;
  LPVOID local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_0085b518;
  uStack_10 = 0x62b3f8;
  local_14 = ExceptionList;
  local_1c = (undefined1 *)((int)register0x00000010 + -0x38);
  ExceptionList = &local_14;
  pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,param_5,param_2,param_3,0,(LPDWORD)&param_3);
  *param_1 = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    ExceptionList = local_14;
    return 1;
  }
  param_1[2] = param_3;
  param_1[3] = 0;
  local_2c = 0x1000;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = 0;
  local_8 = 0;
  RaiseException(0x406d1388,0,4,&local_2c);
  ExceptionList = local_14;
  return 0;
}

