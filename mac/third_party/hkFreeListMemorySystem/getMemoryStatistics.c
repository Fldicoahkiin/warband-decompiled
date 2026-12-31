// hkFreeListMemorySystem::getMemoryStatistics(hkMemorySystem::MemoryStatistics&)  macOS 0x1008142a0

void FUN_1008142a0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  
  uVar4 = (ulong)(int)param_2[1];
  if (0 < (long)uVar4) {
    lVar1 = uVar4 * 0x38 + -0x38 + *param_2;
    do {
      FUN_100816c10(lVar1);
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar3;
      lVar1 = lVar1 + -0x38;
    } while (0 < (int)uVar3);
  }
  *(undefined4 *)(param_2 + 1) = 0;
  lVar1 = 0;
  if ((*(uint *)((long)param_2 + 0xc) & 0x3fffffff) == 0) {
    FUN_1007fb310(&DAT_103b87f60,param_2,0x38);
    lVar1 = (long)(int)param_2[1];
  }
  lVar2 = *param_2;
  lVar1 = lVar1 * 0x38;
  FUN_100816ac0(lVar2 + lVar1);
  *(undefined8 *)(lVar2 + 0x30 + lVar1) = 0xffffffffffffffff;
  *(undefined8 *)(lVar2 + 0x28 + lVar1) = 0xffffffffffffffff;
  *(undefined8 *)(lVar2 + 0x20 + lVar1) = 0xffffffffffffffff;
  *(undefined8 *)(lVar2 + 0x18 + lVar1) = 0xffffffffffffffff;
  *(undefined8 *)(lVar2 + 0x10 + lVar1) = 0xffffffffffffffff;
  *(undefined8 *)(lVar2 + 8 + lVar1) = 0xffffffffffffffff;
  lVar2 = param_2[1];
  *(int *)(param_2 + 1) = (int)lVar2 + 1;
  lVar1 = *param_2;
  lVar2 = (long)(int)lVar2 * 0x38;
  FUN_100816c60(lVar1 + lVar2,"System");
  (**(code **)(**(long **)(param_1 + 8) + 0x48))(*(long **)(param_1 + 8),lVar1 + 8 + lVar2);
  uVar3 = *(uint *)(param_2 + 1);
  if (uVar3 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_2,0x38);
    uVar3 = *(uint *)(param_2 + 1);
  }
  lVar1 = *param_2;
  lVar2 = (long)(int)uVar3 * 0x38;
  FUN_100816ac0(lVar1 + lVar2);
  *(undefined8 *)(lVar1 + 0x30 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x28 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x20 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x18 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x10 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 8 + lVar2) = 0xffffffffffffffff;
  lVar2 = param_2[1];
  *(int *)(param_2 + 1) = (int)lVar2 + 1;
  lVar1 = *param_2;
  lVar2 = (long)(int)lVar2 * 0x38;
  FUN_100816c60(lVar1 + lVar2,"Heap");
  (**(code **)(**(long **)(param_1 + 0x18) + 0x48))(*(long **)(param_1 + 0x18),lVar1 + 8 + lVar2);
  uVar3 = *(uint *)(param_2 + 1);
  if (uVar3 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_2,0x38);
    uVar3 = *(uint *)(param_2 + 1);
  }
  lVar1 = *param_2;
  lVar2 = (long)(int)uVar3 * 0x38;
  FUN_100816ac0(lVar1 + lVar2);
  *(undefined8 *)(lVar1 + 0x30 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x28 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x20 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x18 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x10 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 8 + lVar2) = 0xffffffffffffffff;
  lVar2 = param_2[1];
  *(int *)(param_2 + 1) = (int)lVar2 + 1;
  lVar1 = *param_2;
  lVar2 = (long)(int)lVar2 * 0x38;
  FUN_100816c60(lVar1 + lVar2,"Debug");
  FUN_10080b110(param_1 + 0x28,lVar1 + 8 + lVar2);
  uVar3 = *(uint *)(param_2 + 1);
  if (uVar3 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_2,0x38);
    uVar3 = *(uint *)(param_2 + 1);
  }
  lVar1 = *param_2;
  lVar2 = (long)(int)uVar3 * 0x38;
  FUN_100816ac0(lVar1 + lVar2);
  *(undefined8 *)(lVar1 + 0x30 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x28 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x20 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x18 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 0x10 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar1 + 8 + lVar2) = 0xffffffffffffffff;
  lVar2 = param_2[1];
  *(int *)(param_2 + 1) = (int)lVar2 + 1;
  lVar1 = *param_2;
  lVar2 = (long)(int)lVar2 * 0x38;
  FUN_100816c60(lVar1 + lVar2,"Solver");
  FUN_10080ae10(param_1 + 0x138,lVar1 + 8 + lVar2);
  return;
}

