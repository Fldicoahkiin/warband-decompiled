// hkpListShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  macOS 0x1008848f0

void FUN_1008848f0(long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long *local_70;
  uint local_68;
  undefined8 local_60;
  long local_58;
  long *local_50;
  uint local_48;
  undefined8 local_40;
  long local_38;
  
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "TtrcList";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  iVar4 = *(int *)(param_1 + 0x30);
  if (*(long *)(param_2 + 0x28) == 0) {
    if (0 < iVar4) {
      lVar8 = 0;
      uVar7 = 0;
      do {
        uVar6 = (uint)uVar7;
        if ((0xff < uVar6) ||
           ((*(uint *)(param_1 + 0x60 + (uVar7 >> 3 & 0x1ffffffc)) >> (uVar6 & 0x1f) & 1) != 0)) {
          local_50 = *(long **)(*(long *)(param_1 + 0x28) + lVar8);
          local_40 = *(undefined8 *)(param_3 + 0x10);
          local_48 = uVar6;
          local_38 = param_3;
          (**(code **)(*local_50 + 0x40))(local_50,param_2,&local_50,param_4);
          iVar4 = *(int *)(param_1 + 0x30);
        }
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 0x20;
      } while ((int)uVar7 < iVar4);
    }
  }
  else if (0 < iVar4) {
    lVar8 = 0;
    uVar7 = 0;
    do {
      uVar6 = (uint)uVar7;
      if (((0xff < uVar6) ||
          ((*(uint *)(param_1 + 0x60 + (uVar7 >> 3 & 0x1ffffffc)) >> (uVar6 & 0x1f) & 1) != 0)) &&
         (cVar3 = (**(code **)**(undefined8 **)(param_2 + 0x28))
                            (*(undefined8 **)(param_2 + 0x28),param_2,param_1 + 0x18,
                             uVar7 & 0xffffffff), cVar3 != '\0')) {
        local_70 = *(long **)(*(long *)(param_1 + 0x28) + lVar8);
        local_60 = *(undefined8 *)(param_3 + 0x10);
        local_68 = uVar6;
        local_58 = param_3;
        (**(code **)(*local_70 + 0x40))(local_70,param_2,&local_70,param_4);
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 0x20;
    } while ((int)uVar7 < *(int *)(param_1 + 0x30));
  }
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  return;
}

