// hkpWorld::getClosestPoints(hkpCollidable const*, hkpCollisionInput const&, hkpCdPointCollector&) const  Linux 0x1268990

/* hkpWorld::getClosestPoints(hkpCollidable const*, hkpCollisionInput const&, hkpCdPointCollector&)
   const */

void __thiscall
hkpWorld::getClosestPoints
          (hkpWorld *this,hkpCollidable *param_1,hkpCollisionInput *param_2,
          hkpCdPointCollector *param_3)

{
  hkpCollidable *phVar1;
  byte bVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined8 *in_FS_OFFSET;
  undefined1 local_868 [32];
  undefined1 *local_848;
  int local_840;
  int local_83c;
  undefined1 local_838 [2056];
  
  (**(code **)(**(long **)param_1 + 0x30))
            (*(float *)(param_2 + 0x10) - *(float *)(*(long *)(this + 0xb8) + 0x10) * 0.5,
             *(long **)param_1,*(undefined8 *)(param_1 + 0x10),local_868);
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = "LthkpWorld::getClosestPoints";
    puVar4[2] = "StBroadPhase";
    uVar5 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar5;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 3;
  }
  local_848 = local_838;
  local_840 = 0;
  local_83c = -0x7fffff80;
  (**(code **)(**(long **)(this + 0x88) + 0xa0))(*(long **)(this + 0x88),local_868,&local_848);
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = "StNarrowPhase";
    uVar5 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar5;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  iVar7 = local_840 + -1;
  bVar2 = *(byte *)(*(long *)param_1 + 0xc);
  if (-1 < iVar7) {
    puVar8 = local_848;
    do {
      phVar1 = (hkpCollidable *)(*(long *)(puVar8 + 8) + (long)*(char *)(*(long *)(puVar8 + 8) + 5))
      ;
      if (param_1 != phVar1) {
        cVar6 = (**(code **)(**(long **)(this + 0xc0) + 0x30))
                          (*(long **)(this + 0xc0),param_1,phVar1);
        if ((cVar6 != '\0') && (*(long *)phVar1 != 0)) {
          (**(code **)(*(long *)param_2 + 0xc58 +
                      (ulong)*(byte *)((ulong)*(byte *)(*(long *)phVar1 + 0xc) + 0x2b0 +
                                      (ulong)bVar2 * 0x23 + *(long *)param_2) * 0x28))
                    (param_1,phVar1,param_2,param_3);
        }
      }
      iVar7 = iVar7 + -1;
      puVar8 = puVar8 + 0x10;
    } while (iVar7 != -1);
  }
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = &DAT_014f5411;
    uVar5 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar5;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  local_840 = 0;
  if (-1 < local_83c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_848,local_83c << 4);
  }
  return;
}

