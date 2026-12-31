// hkBufferedStreamReader::hkBufferedStreamReader(hkStreamReader*, int)  macOS 0x1008112c0

void FUN_1008112c0(undefined8 *param_1,long *param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  void *pvVar4;
  uint *puVar5;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dbced0;
  param_1[2] = param_2;
  uVar3 = (**(code **)(*param_2 + 0x48))(param_2);
  param_1[3] = uVar3;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar3 = FUN_100806030(*(undefined8 *)((long)pvVar4 + 0x58),param_3,0x40);
  param_1[4] = uVar3;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = param_3;
  if (0xffff < *(uint *)(param_1[2] + 8)) {
    puVar5 = (uint *)(param_1[2] + 8);
    do {
      uVar1 = *puVar5;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar5);
    } while (cVar2 == '\0');
  }
  return;
}

