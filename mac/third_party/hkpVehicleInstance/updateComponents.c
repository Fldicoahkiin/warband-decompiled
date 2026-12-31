// hkpVehicleInstance::updateComponents(hkStepInfo const&, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*, hkpVehicleAerodynamics::AerodynamicsDragOutput&, hkArray<float, hkContainerHeapAllocator>&, hkArray<float, hkContainerHeapAllocator>&)  macOS 0x1000289c0

void FUN_1000289c0(long param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5,long *param_6)

{
  undefined4 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  undefined1 local_128 [13];
  undefined1 local_11b;
  undefined1 local_118 [8];
  long local_110;
  undefined1 local_108;
  undefined1 local_107;
  undefined2 local_106;
  undefined4 local_104;
  undefined1 *local_100;
  undefined4 local_f8;
  int local_f4;
  undefined1 local_f0 [128];
  undefined1 *local_70;
  undefined4 local_68;
  uint local_64;
  undefined1 local_60 [40];
  undefined4 local_38;
  undefined4 local_34;
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar3 = "TtUpdateComponents";
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar3 + 2;
  }
  local_100 = local_f0;
  local_f8 = 0;
  local_f4 = -0x7fffffe0;
  local_70 = local_60;
  local_68 = 0;
  local_64 = 0x80000020;
  cVar2 = *(char *)(*(long *)(param_1 + 0x38) + 0x20);
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar12 = cVar2 * 4 + 0x7fU & 0xffffff80;
  if ((int)uVar12 <= *(int *)((long)pvVar6 + 0x10)) {
    local_110 = *(long *)((long)pvVar6 + 0x18);
    uVar9 = (int)uVar12 + local_110;
    if (uVar9 <= *(ulong *)((long)pvVar6 + 0x20)) {
      *(ulong *)((long)pvVar6 + 0x18) = uVar9;
      goto LAB_100028aa1;
    }
  }
  local_110 = FUN_1008137f0(pvVar6);
LAB_100028aa1:
  uVar1 = *(undefined4 *)(param_2 + 8);
  FUN_1000284a0(param_1,param_3);
  local_11b = *(undefined1 *)(param_1 + 0xc4);
  (**(code **)(**(long **)(param_1 + 0x40) + 0x28))
            (uVar1,*(long **)(param_1 + 0x40),param_1,*(undefined8 *)(param_1 + 0xa8),local_128);
  *(undefined1 *)(param_1 + 0xc4) = local_11b;
  FUN_100028720(uVar1,param_1,local_128);
  local_108 = *(undefined1 *)(*(long *)(param_1 + 0x38) + 0x20);
  local_107 = *(undefined1 *)(param_1 + 0xe8);
  local_106 = *(undefined2 *)(param_1 + 0xe9);
  local_104 = *(undefined4 *)(param_1 + 0xec);
  (**(code **)(**(long **)(param_1 + 0x58) + 0x28))
            (uVar1,*(long **)(param_1 + 0x58),param_1,local_118);
  *(undefined1 *)(param_1 + 0xe8) = local_107;
  *(char *)(param_1 + 0xe9) = (char)local_106;
  *(char *)(param_1 + 0xea) = (char)((ushort)local_106 >> 8);
  *(undefined4 *)(param_1 + 0xec) = local_104;
  local_34 = *(undefined4 *)(param_1 + 0xcc);
  local_38 = *(undefined4 *)(param_1 + 200);
  (**(code **)(**(long **)(param_1 + 0x50) + 0x28))
            (uVar1,*(long **)(param_1 + 0x50),param_1,local_128,local_118,&local_38);
  *(undefined4 *)(param_1 + 0xcc) = local_34;
  *(undefined4 *)(param_1 + 200) = local_38;
  FUN_100028880(uVar1,param_1,local_128,&local_100);
  (**(code **)(**(long **)(param_1 + 0x68) + 0x28))
            (uVar1,*(long **)(param_1 + 0x68),param_1,param_3,*param_5);
  (**(code **)(**(long **)(param_1 + 0x70) + 0x28))
            (uVar1,*(long **)(param_1 + 0x70),param_1,param_4);
  lVar5 = local_110;
  lVar8 = *(long *)(param_1 + 0x38);
  iVar11 = (int)*(char *)(lVar8 + 0x20);
  if (0 < iVar11) {
    lVar7 = 0;
    lVar10 = 0;
    do {
      *(float *)(*param_6 + lVar10 * 4) =
           (*(float *)(local_100 + lVar10 * 4) + *(float *)(local_110 + lVar10 * 4)) /
           *(float *)(*(long *)(lVar8 + 0x90) + lVar7);
      lVar10 = lVar10 + 1;
      lVar8 = *(long *)(param_1 + 0x38);
      iVar11 = (int)*(char *)(lVar8 + 0x20);
      lVar7 = lVar7 + 0x28;
    } while ((int)lVar10 < iVar11);
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar12 = iVar11 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar12) ||
      ((int)uVar12 + lVar5 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar5)) {
    FUN_100813ba0(pvVar6,lVar5);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar5;
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar3 = "Et";
    uVar4 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar3 + 2;
  }
  local_68 = 0;
  if (-1 < (int)local_64) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_70,local_64 & 0x3fffffff);
  }
  local_70 = (undefined1 *)0x0;
  local_64 = 0x80000000;
  local_f8 = 0;
  if (-1 < local_f4) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_100,local_f4 << 2);
  }
  return;
}

