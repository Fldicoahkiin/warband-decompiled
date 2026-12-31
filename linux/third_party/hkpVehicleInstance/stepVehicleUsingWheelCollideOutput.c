// hkpVehicleInstance::stepVehicleUsingWheelCollideOutput(hkStepInfo const&, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*)  Linux 0x133b850

/* hkpVehicleInstance::stepVehicleUsingWheelCollideOutput(hkStepInfo const&,
   hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*) */

void __thiscall
hkpVehicleInstance::stepVehicleUsingWheelCollideOutput
          (hkpVehicleInstance *this,hkStepInfo *param_1,CollisionDetectionWheelOutput *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *in_FS_OFFSET;
  AerodynamicsDragOutput aAStack_d8 [32];
  undefined1 *local_b8;
  int local_b0;
  int local_ac;
  undefined1 local_a8 [64];
  undefined1 *local_68;
  int local_60;
  int local_5c;
  undefined1 local_58 [64];
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtDoVehicle";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_b8 = local_a8;
  local_68 = local_58;
  local_ac = -0x7ffffff0;
  local_b0 = (int)*(char *)(*(long *)(this + 0x38) + 0x20);
  local_5c = -0x7ffffff0;
  local_60 = local_b0;
  updateComponents(this,param_1,param_2,aAStack_d8,(hkArray *)&local_b8,(hkArray *)&local_68);
  simulateVehicle(this,param_1,aAStack_d8,(hkArray *)&local_b8,(hkArray *)&local_68,
                  (hkpVehicleJobResults *)0x0);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_60 = 0;
  if (-1 < local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,local_5c << 2);
  }
  local_5c = 0x80000000;
  local_68 = (undefined1 *)0x0;
  local_b0 = 0;
  if (-1 < local_ac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_b8,local_ac << 2);
  }
  return;
}

