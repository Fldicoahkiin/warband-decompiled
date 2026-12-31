// hkp3AxisSweep::calcAabbCache(hkArrayBase<hkpCollidable*> const&, char*) const  macOS 0x100874dc0

void FUN_100874dc0(long param_1,long *param_2,undefined8 param_3)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long local_50;
  int local_48;
  uint uStack_44;
  long local_40;
  uint local_38;
  
  uVar4 = *(uint *)(param_2 + 1);
  local_50 = 0;
  local_48 = 0;
  uStack_44 = 0x80000000;
  local_38 = uVar4;
  if (uVar4 == 0) {
    uStack_44 = 0x80000000;
    local_40 = 0;
    goto LAB_100874ecc;
  }
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar5 = uVar4 * 8 + 0x7f & 0xffffff80;
  if (*(int *)((long)pvVar1 + 0x10) < (int)uVar5) {
LAB_100874e29:
    local_40 = FUN_1008137f0(pvVar1);
  }
  else {
    local_40 = *(long *)((long)pvVar1 + 0x18);
    uVar2 = (int)uVar5 + local_40;
    if (*(ulong *)((long)pvVar1 + 0x20) < uVar2) goto LAB_100874e29;
    *(ulong *)((long)pvVar1 + 0x18) = uVar2;
  }
  uStack_44 = uVar4 | 0x80000000;
  if (0 < (int)param_2[1]) {
    lVar3 = 0;
    do {
      *(long *)(local_40 + (long)local_48 * 8 + lVar3 * 8) =
           (long)*(int *)(*(long *)(*param_2 + lVar3 * 8) + 0x24) * 0x18 + *(long *)(param_1 + 0xb0)
      ;
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < (int)param_2[1]);
    local_48 = local_48 + (int)lVar3;
  }
LAB_100874ecc:
  lVar3 = local_40;
  uVar5 = uStack_44;
  local_50 = local_40;
  FUN_100874bc0(param_1,&local_50,param_3);
  local_48 = 0;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = uVar4 * 8 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar1 + 0x10) < (int)uVar4) ||
      ((int)uVar4 + lVar3 != *(long *)((long)pvVar1 + 0x18))) ||
     (*(long *)((long)pvVar1 + 0x28) == lVar3)) {
    FUN_100813ba0(pvVar1,lVar3);
  }
  else {
    *(long *)((long)pvVar1 + 0x18) = lVar3;
  }
  local_48 = 0;
  if ((int)uVar5 < 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000100874f58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar3,uVar5 << 3);
  return;
}

