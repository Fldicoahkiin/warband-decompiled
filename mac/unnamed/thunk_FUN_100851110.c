// thunk_FUN_100851110  macOS 0x100851320

void thunk_FUN_100851110(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  int *piVar4;
  int *piVar5;
  ulonglong uVar6;
  undefined4 auStack_38 [2];
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dc83d0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(param_1 + 0xd);
  hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
  ::hkMultiMap();
  FUN_10080d120(param_1 + 0x12,0x18,8,0x800,0,0);
  FUN_10080c4d0(param_1 + 3,0,0x50);
  auStack_38[0] = 1;
  uStack_28 = 0;
  uStack_30 = 0;
  uVar3 = FUN_1008513f0(param_1,auStack_38);
  param_1[4] = uVar3;
  auStack_38[0] = 4;
  uStack_28 = 0;
  uStack_30 = 0;
  uVar3 = FUN_1008513f0(param_1,auStack_38);
  param_1[7] = uVar3;
  auStack_38[0] = 3;
  uStack_28 = 0;
  uStack_30 = 0;
  uVar3 = FUN_1008513f0(param_1,auStack_38);
  param_1[6] = uVar3;
  auStack_38[0] = 5;
  uStack_28 = 0;
  uStack_30 = 0;
  uVar3 = FUN_1008513f0(param_1,auStack_38);
  param_1[8] = uVar3;
  auStack_38[0] = 2;
  uStack_28 = 0;
  uStack_30 = 0;
  uVar3 = FUN_1008513f0(param_1,auStack_38);
  param_1[5] = uVar3;
  piVar4 = (int *)param_1[0x12];
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)param_1[0x1a];
    if (piVar4 < (int *)param_1[0x1b]) {
      param_1[0x1f] = param_1[0x1f] + -1;
      param_1[0x1a] = param_1[0x13] + (long)piVar4;
    }
    else {
      piVar4 = (int *)FUN_10080dd60(param_1 + 0x12);
    }
  }
  else {
    param_1[0x1f] = param_1[0x1f] + -1;
    param_1[0x12] = *(undefined8 *)piVar4;
  }
  *piVar4 = 6;
  piVar4[4] = 0;
  piVar4[5] = 0;
  piVar4[2] = 0;
  piVar4[3] = 0;
  uVar2 = 0;
  piVar5 = piVar4;
  do {
    iVar1 = *piVar5;
    uVar2 = iVar1 * -0x61c8864f ^ (uVar2 << 1 | (uint)((int)uVar2 < 0));
    if (iVar1 == 9) {
      uVar2 = uVar2 ^ piVar5[4];
    }
    else if (iVar1 == 6) {
      uVar2 = uVar2 ^ (uint)piVar5;
    }
    piVar5 = *(int **)(piVar5 + 2);
  } while (piVar5 != (int *)0x0);
  uVar6 = 0x7af1f32a;
  if (uVar2 != 0xffffffff) {
    uVar6 = (ulong)uVar2;
  }
  hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
  ::insert((ulonglong)(param_1 + 0x10),uVar6);
  param_1[2] = piVar4;
  return;
}

