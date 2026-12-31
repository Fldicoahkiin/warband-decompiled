// hkPackfileObjectUpdateTracker::hkPackfileObjectUpdateTracker(hkPackfileData*)  macOS 0x100504500

void FUN_100504500(undefined8 *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_thunk_FUN_1005045a0_100d3ae60;
  param_1[2] = param_2;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000000;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 7) = 0xffffffff;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0xffffffff;
  param_1[10] = 0;
  if (0xffff < *(uint *)(param_2 + 8)) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar2 == '\0');
  }
  return;
}

