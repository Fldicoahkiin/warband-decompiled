// hkpConstraintProjector::project(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&, hkpRigidBody*, float) const  macOS 0x10079c270

void FUN_10079c270(undefined4 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  uint local_44;
  undefined8 local_40;
  undefined4 local_38;
  uint local_34;
  undefined8 local_30;
  undefined4 local_28;
  int local_24;
  
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "TtConstraintProjector";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  local_50 = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0x80000000;
  local_30 = 0;
  local_28 = 0;
  local_24 = -0x80000000;
  local_58 = param_2[7];
  local_60 = param_2[6];
  local_68 = param_2[5];
  local_70 = param_2[4];
  local_78 = param_2[3];
  local_80 = param_2[2];
  local_90 = *param_2;
  local_88 = param_2[1];
  FUN_10079c450(param_1,&local_90,param_3,param_4);
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  local_28 = 0;
  if (-1 < local_24) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_30,local_24 << 3);
  }
  local_30 = 0;
  local_24 = 0x80000000;
  local_38 = 0;
  if (-1 < (int)local_34) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,(local_34 & 0x3fffffff) * 0x90);
  }
  local_40 = 0;
  local_34 = 0x80000000;
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,(local_44 & 0x3fffffff) * 0x170);
  }
  return;
}

