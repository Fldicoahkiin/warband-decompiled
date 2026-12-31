// FUN_0114bb30  Linux 0x114bb30

ulong FUN_0114bb30(long *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  
  do {
    uVar2 = *(uint *)(param_1 + 1);
    LOCK();
    uVar1 = *(uint *)(param_1 + 1);
    bVar4 = uVar2 == uVar1;
    if (bVar4) {
      *(uint *)(param_1 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      uVar1 = uVar2;
    }
    UNLOCK();
  } while (!bVar4);
  if ((short)(uVar2 - 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0114bb67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*param_1 + 0x20))();
    return uVar3;
  }
  return (ulong)uVar1;
}

