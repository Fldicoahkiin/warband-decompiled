// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::insert(unsigned long, unsigned long)  macOS 0x10080d120

void FUN_10080d120(undefined8 *param_1,ulong param_2,ulong param_3,ulong param_4,long param_5,
                  undefined8 param_6)

{
  void *pvVar1;
  
  if (param_5 == 0) {
    pvVar1 = _pthread_getspecific(DAT_103b88b88);
    param_5 = *(long *)((long)pvVar1 + 0x58);
  }
  *param_1 = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[5] = param_4;
  param_1[6] = param_3;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[10] = param_5;
  param_1[0xb] = param_6;
  param_1[2] = 0;
  if (param_3 <= param_2) {
    param_3 = -param_3 & (param_2 - 1) + param_3;
  }
  param_1[1] = param_3;
  param_1[7] = param_4 / param_3;
  return;
}

