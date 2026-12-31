// hkBufferedStreamWriter::hkBufferedStreamWriter(hkStreamWriter*, int)  macOS 0x100815a10

void FUN_100815a10(undefined8 *param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_thunk_FUN_100815b00_100dbe700;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 5) = 1;
  if ((param_2 != 0) && (0xffff < *(uint *)(param_2 + 8))) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar2 == '\0');
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = FUN_100806030(*(undefined8 *)((long)pvVar3 + 0x58),param_3,0x40);
  param_1[3] = uVar4;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = param_3;
  return;
}

