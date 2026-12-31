// hkpWorldObject::hkpWorldObject(hkpShape const*, hkpWorldObject::BroadPhaseType)  macOS 0x1007b4e10

void FUN_1007b4e10(undefined8 *param_1,long param_2,undefined1 param_3)

{
  uint uVar1;
  char cVar2;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100db6570;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = param_2;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 5) = 0xffffffff;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 9) = param_3;
  *(undefined4 *)((long)param_1 + 0x4c) = 0;
  *(undefined2 *)((long)param_1 + 0x49) = 0xff7f;
  FUN_1008b3e70(param_1 + 10);
  *(undefined4 *)(param_1 + 0x11) = 0xbf800000;
  *(undefined1 *)((long)param_1 + 0x49) = 0xdc;
  *(undefined1 *)((long)param_1 + 0x41) = 8;
  *(undefined2 *)((long)param_1 + 0x42) = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 0x80000000;
  *(undefined4 *)(param_1 + 0x14) = 0xfffffff1;
  *(undefined2 *)(param_1 + 0x15) = 0x8000;
  FUN_100816ac0(param_1 + 0x16);
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)((long)param_1 + 0xc4) = 0x80000000;
  *(undefined1 *)(param_1 + 8) = 0xe0;
  if ((param_2 != 0) && (0xffff < *(uint *)(param_2 + 8))) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar2 == '\0');
  }
  return;
}

