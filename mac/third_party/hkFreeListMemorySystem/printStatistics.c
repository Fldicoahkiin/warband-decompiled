// hkFreeListMemorySystem::printStatistics(hkOstream&) const  macOS 0x100814580

void FUN_100814580(long param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  ulong local_c0 [6];
  ulong local_90 [12];
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x79c0));
  uVar2 = 0;
  FUN_100817940(param_2,
                "hkFreeListMemorySystem memory overview:\n=======================================\n"
               );
  local_90[0xb] = 0xffffffffffffffff;
  local_90[10] = 0xffffffffffffffff;
  local_90[9] = 0xffffffffffffffff;
  local_90[8] = 0xffffffffffffffff;
  local_90[7] = 0xffffffffffffffff;
  local_90[6] = 0xffffffffffffffff;
  (**(code **)(**(long **)(param_1 + 8) + 0x48))(*(long **)(param_1 + 8),local_90 + 6);
  local_90[5] = 0xffffffffffffffff;
  local_90[4] = 0xffffffffffffffff;
  local_90[3] = 0xffffffffffffffff;
  local_90[2] = 0xffffffffffffffff;
  local_90[1] = 0xffffffffffffffff;
  local_90[0] = 0xffffffffffffffff;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x48))(*(long **)(param_1 + 0x18),local_90);
  local_c0[5] = 0xffffffffffffffff;
  local_c0[4] = 0xffffffffffffffff;
  local_c0[3] = 0xffffffffffffffff;
  local_c0[2] = 0xffffffffffffffff;
  local_c0[1] = 0xffffffffffffffff;
  local_c0[0] = 0xffffffffffffffff;
  FUN_10080b110(param_1 + 0x28,local_c0);
  FUN_100817940(param_2,"\n    Allocation totals:\n\n");
  iVar1 = (int)local_90[0];
  FUN_100817940(param_2,"%20i allocated by heap\n",local_90[0] & 0xffffffff);
  iVar4 = (int)local_c0[0];
  FUN_100817940(param_2,"%20i allocated by debug\n",local_c0[0] & 0xffffffff);
  iVar7 = *(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x140);
  FUN_100817940(param_2,"%20i allocated by solver\n",iVar7);
  FUN_100817940(param_2,"%20s\n","-------");
  FUN_100817940(param_2,"%20i computed total\n",iVar4 + iVar1 + iVar7);
  FUN_100817940(param_2,"%20i reported total\n",local_90[6] & 0xffffffff);
  FUN_100817940(param_2,"\n    Heap usage:\n\n");
  uVar6 = 0;
  if ((*(byte *)(param_1 + 0x7a08) & 4) != 0) {
    uVar6 = 0;
    lVar5 = -0x7400;
    do {
      if (*(char *)(param_1 + 0x7b88 + lVar5) != '\0') {
        local_c8 = 0xffffffffffffffff;
        local_d0 = 0xffffffffffffffff;
        local_d8 = 0xffffffffffffffff;
        local_e0 = 0xffffffffffffffff;
        local_e8 = 0xffffffffffffffff;
        local_f0 = 0xffffffffffffffff;
        FUN_100807140(param_1 + 0x79c0 + lVar5,&local_f0);
        uVar6 = uVar6 + (int)local_d8;
      }
      lVar5 = lVar5 + 0x1d0;
    } while (lVar5 != 0);
    lVar5 = 0;
    if ((int)local_90[0] != 0) {
      lVar5 = ((long)(int)uVar6 * 100) / (long)(int)local_90[0];
    }
    FUN_100817940(param_2,"%20i (%2i%%) unused in thread local freelists\n",uVar6,lVar5);
  }
  uVar8 = local_90[3] & 0xffffffff;
  if (local_90[3] == 0xffffffffffffffff) {
    uVar8 = 0;
  }
  if ((int)local_90[0] != 0) {
    uVar2 = ((long)(int)uVar8 * 100) / (long)(int)local_90[0];
  }
  uVar3 = 0;
  FUN_100817940(param_2,"%20i (%2i%%) unused in main heap\n",uVar8,uVar2 & 0xffffffff);
  uVar2 = (local_90[0] - uVar8) - (ulong)uVar6;
  iVar4 = (int)uVar2;
  if ((int)local_90[0] != 0) {
    uVar3 = ((long)iVar4 * 100) / (long)(int)local_90[0];
  }
  uVar8 = 0;
  FUN_100817940(param_2,"%20i (%2i%%) used in main heap\n",uVar2 & 0xffffffff,uVar3 & 0xffffffff);
  FUN_100817940(param_2,"%20s\n","-------");
  FUN_100817940(param_2,"%20i allocated by heap\n",local_90[0] & 0xffffffff);
  FUN_100817940(param_2,"\n    Peak usage:\n\n");
  if (local_90[2] != 0xffffffffffffffff) {
    if ((int)local_90[2] != 0) {
      uVar8 = ((long)iVar4 * 100) / (long)(int)local_90[2];
    }
    FUN_100817940(param_2,"%20i (%2i%%) peak heap used (versus current)\n",local_90[2] & 0xffffffff,
                  uVar8 & 0xffffffff);
  }
  iVar4 = (int)*(undefined8 *)(param_1 + 0x148) - (int)*(undefined8 *)(param_1 + 0x140);
  lVar5 = 0;
  if (iVar4 != 0) {
    lVar5 = ((long)(int)*(ulong *)(param_1 + 0x160) * 100) / (long)iVar4;
  }
  FUN_100817940(param_2,"%20i (%2i%%) peak solver used (versus available)\n",
                *(ulong *)(param_1 + 0x160) & 0xffffffff,lVar5);
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x79c0));
  return;
}

