// hkpTriggerVolume::triggerBodyLeftWorld()  macOS 0x100824620

void FUN_100824620(long *param_1,undefined8 param_2)

{
  short *psVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  
  lVar3 = *(long *)(param_1[9] + 0x10);
  if (lVar3 != 0) {
    FUN_1007bfb70(lVar3,param_1 + 3);
    lVar5 = FUN_1007bfd20(lVar3,0x3e9);
    psVar1 = (short *)(lVar5 + 0x1c);
    *psVar1 = *psVar1 + -1;
    if (*psVar1 == 0) {
      FUN_1007bfc50(lVar3,lVar5);
    }
    FUN_100823ea0(param_1);
  }
  FUN_1007c2e30(param_2,param_1 + 4);
  FUN_1007c2cd0(param_2,param_1 + 2);
  param_1[9] = 0;
  if (0xffff < *(uint *)(param_1 + 1)) {
    do {
      uVar2 = *(uint *)(param_1 + 1);
      uVar6 = uVar2 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar6,param_1 + 1);
    } while (cVar4 == '\0');
    if (uVar6 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001008246ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x20))(param_1);
      return;
    }
  }
  return;
}

