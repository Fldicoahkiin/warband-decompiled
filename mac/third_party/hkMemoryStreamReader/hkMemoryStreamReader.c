// hkMemoryStreamReader::hkMemoryStreamReader(void const*, int, hkMemoryStreamReader::MemoryType)  macOS 0x1007fafa0

void FUN_1007fafa0(undefined8 *param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dbb2e0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = param_3;
  *(int *)(param_1 + 4) = param_4;
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  if (param_4 == 0) {
    pvVar1 = _pthread_getspecific(DAT_103b88b88);
    uVar2 = FUN_1008060a0(*(undefined8 *)((long)pvVar1 + 0x58),param_3);
    param_1[2] = uVar2;
    FUN_10080c4b0(uVar2,param_2,param_3);
    return;
  }
  param_1[2] = param_2;
  return;
}

