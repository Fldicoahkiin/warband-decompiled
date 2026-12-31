// hkpBvTreeAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x11f09b0

/* hkpBvTreeAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdBodyPairCollector&) */

void hkpBvTreeAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  char cVar6;
  long *plVar7;
  ulong extraout_RDX;
  ulong uVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 *in_FS_OFFSET;
  hkAabb local_498 [32];
  long local_478;
  undefined4 local_470;
  undefined8 local_468;
  hkpCdBody *local_460;
  undefined4 *local_458;
  int local_450;
  int local_44c;
  undefined4 local_448 [128];
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar9 = *(undefined8 **)(lVar3 + 8);
  if (puVar9 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar9 = "LtBvTree";
    puVar9[2] = "StQueryTree";
    uVar4 = rdtsc();
    *(int *)(puVar9 + 1) = (int)uVar4;
    *(undefined8 **)(lVar3 + 8) = puVar9 + 3;
  }
  staticCalcAabb(param_1,param_2,param_3,local_498);
  plVar7 = *(long **)param_2;
  local_458 = local_448;
  local_450 = 0;
  local_44c = -0x7fffff80;
  (**(code **)(*plVar7 + 0x98))(plVar7,local_498,&local_458);
  puVar10 = local_458;
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar9 = *(undefined8 **)(lVar3 + 8);
  uVar8 = extraout_RDX;
  if (puVar9 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar9 = "StNarrowPhase";
    uVar5 = rdtsc();
    uVar8 = uVar5 >> 0x20;
    *(int *)(puVar9 + 1) = (int)uVar5;
    puVar9 = puVar9 + 2;
    *(undefined8 **)(lVar3 + 8) = puVar9;
  }
  bVar2 = *(byte *)(*(long *)param_1 + 0xc);
  puVar1 = local_458 + local_450;
  local_468 = *(undefined8 *)(param_2 + 0x10);
  local_460 = param_2;
  plVar7 = (long *)(**(code **)(*plVar7 + 0x80))(plVar7,puVar9,uVar8);
  if (puVar10 != puVar1) {
    do {
      cVar6 = (**(code **)(**(long **)(param_3 + 0x18) + 0x38))
                        (*(long **)(param_3 + 0x18),param_3,param_1,param_2,plVar7,*puVar10);
      if (cVar6 != '\0') {
        local_478 = (**(code **)(*plVar7 + 0x30))(plVar7,*puVar10,local_248);
        local_470 = *puVar10;
        (**(code **)(*(long *)param_3 + 0xc50 +
                    (ulong)*(byte *)((ulong)*(byte *)(local_478 + 0xc) + 0x2b0 +
                                    (long)(int)(uint)bVar2 * 0x23 + *(long *)param_3) * 0x28))
                  (param_1,&local_478,param_3,param_4);
        if (param_4[8] != (hkpCdBodyPairCollector)0x0) break;
      }
      puVar10 = puVar10 + 1;
    } while (puVar10 != puVar1);
  }
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar9 = *(undefined8 **)(lVar3 + 8);
  if (puVar9 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar9 = &DAT_014f5411;
    uVar4 = rdtsc();
    *(int *)(puVar9 + 1) = (int)uVar4;
    *(undefined8 **)(lVar3 + 8) = puVar9 + 2;
  }
  local_450 = 0;
  if (-1 < local_44c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_458,local_44c << 2);
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

