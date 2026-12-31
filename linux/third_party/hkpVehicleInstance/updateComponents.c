// hkpVehicleInstance::updateComponents(hkStepInfo const&, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*, hkpVehicleAerodynamics::AerodynamicsDragOutput&, hkArray<float, hkContainerHeapAllocator>&, hkArray<float, hkContainerHeapAllocator>&)  Linux 0x133b450

/* hkpVehicleInstance::updateComponents(hkStepInfo const&,
   hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*,
   hkpVehicleAerodynamics::AerodynamicsDragOutput&, hkArray<float, hkContainerHeapAllocator>&,
   hkArray<float, hkContainerHeapAllocator>&) */

void __thiscall
hkpVehicleInstance::updateComponents
          (hkpVehicleInstance *this,hkStepInfo *param_1,CollisionDetectionWheelOutput *param_2,
          AerodynamicsDragOutput *param_3,hkArray *param_4,hkArray *param_5)

{
  float fVar1;
  undefined8 *puVar2;
  hkLifoAllocator *phVar3;
  undefined8 uVar4;
  void *extraout_RAX;
  long lVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  undefined8 *in_FS_OFFSET;
  FilteredDriverInputOutput local_138 [16];
  TransmissionOutput local_128 [8];
  void *local_120;
  undefined1 *local_108;
  undefined4 local_100;
  int local_fc;
  undefined1 local_f8 [128];
  undefined1 *local_78;
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [56];
  
  lVar7 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar7 + 8);
  if (puVar2 < *(undefined8 **)(lVar7 + 0x18)) {
    *puVar2 = "TtUpdateComponents";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar7 + 8) = puVar2 + 2;
  }
  local_108 = local_f8;
  local_100 = 0;
  local_78 = local_68;
  local_fc = -0x7fffffe0;
  local_70 = 0;
  local_6c = 0x80000020;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_120 = *(void **)(phVar3 + 0x18);
  uVar8 = *(char *)(*(long *)(this + 0x38) + 0x20) * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)(phVar3 + 0x10) < (int)uVar8) ||
     (*(ulong *)(phVar3 + 0x20) < (ulong)((long)(int)uVar8 + (long)local_120))) {
    hkLifoAllocator::allocateFromNewSlab(phVar3,uVar8);
    local_120 = extraout_RAX;
  }
  else {
    *(long *)(phVar3 + 0x18) = (long)(int)uVar8 + (long)local_120;
  }
  fVar1 = *(float *)(param_1 + 8);
  updateWheels(this,fVar1,param_2);
  updateDriverInput(this,fVar1,local_138);
  updateSteering(this,fVar1,local_138);
  updateTransmission(this,fVar1,local_128);
  updateEngine(fVar1,(FilteredDriverInputOutput *)this,(TransmissionOutput *)local_138);
  updateBrake(this,fVar1,local_138,(WheelBreakingOutput *)&local_108);
  updateSuspension(this,fVar1,param_2,param_4);
  updateAerodynamics(fVar1,(AerodynamicsDragOutput *)this);
  lVar7 = *(long *)(this + 0x38);
  iVar10 = (int)*(char *)(lVar7 + 0x20);
  if (0 < iVar10) {
    lVar9 = 0;
    lVar5 = 0;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      *(float *)(*(long *)param_5 + lVar5) =
           (*(float *)((long)local_120 + lVar5) + *(float *)(local_108 + lVar5)) /
           *(float *)(*(long *)(lVar7 + 0x90) + lVar9);
      lVar9 = lVar9 + 0x28;
      lVar7 = *(long *)(this + 0x38);
      lVar5 = lVar5 + 4;
      iVar10 = (int)*(char *)(lVar7 + 0x20);
    } while (iVar6 < iVar10);
  }
  uVar8 = iVar10 * 4 + 0x7fU & 0xffffff80;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < (int)uVar8) ||
      (*(long *)(phVar3 + 0x18) != (long)(int)uVar8 + (long)local_120)) ||
     (local_120 == *(void **)(phVar3 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar3,local_120,uVar8);
  }
  else {
    *(void **)(phVar3 + 0x18) = local_120;
  }
  lVar7 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar7 + 8);
  if (puVar2 < *(undefined8 **)(lVar7 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar7 + 8) = puVar2 + 2;
  }
  local_70 = 0;
  if (-1 < (int)local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c & 0x3fffffff);
  }
  local_78 = (undefined1 *)0x0;
  local_6c = 0x80000000;
  local_100 = 0;
  if (-1 < local_fc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_108,local_fc << 2);
  }
  return;
}

