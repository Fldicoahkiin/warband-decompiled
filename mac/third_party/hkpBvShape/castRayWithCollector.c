// hkpBvShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  macOS 0x1008911d0

void FUN_1008911d0(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  long *local_48;
  undefined4 local_40;
  undefined8 local_38;
  long local_30;
  
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "TtrcBvShape";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  local_38 = *(undefined8 *)(param_3 + 0x10);
  local_48 = *(long **)(param_1 + 0x28);
  local_40 = 0;
  local_30 = param_3;
  (**(code **)(*local_48 + 0x40))(local_48,param_2,&local_48,param_4);
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  return;
}

