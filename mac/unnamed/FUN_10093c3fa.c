// FUN_10093c3fa  macOS 0x10093c3fa

long * FUN_10093c3fa(long *param_1,undefined8 param_2)

{
  undefined8 in_RAX;
  void *pvVar1;
  ulong uVar2;
  size_t sVar3;
  int local_34;
  
  local_34 = (int)((ulong)in_RAX >> 0x20);
  (**(code **)(*param_1 + 0x88))(param_1,&local_34);
  sVar3 = (size_t)local_34;
  uVar2 = sVar3 + 1;
  if ((long)sVar3 < -1) {
    uVar2 = 0xffffffffffffffff;
  }
  pvVar1 = operator_new__(uVar2);
  _fread(pvVar1,1,sVar3,(FILE *)param_1[0x29]);
  *(undefined1 *)((long)pvVar1 + (long)local_34) = 0;
  FUN_100ab186c(param_2,pvVar1);
  operator_delete(pvVar1);
  return param_1;
}

