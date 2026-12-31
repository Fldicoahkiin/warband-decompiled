// hkpBvTreeAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x11f0310

/* hkpBvTreeAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput
   const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpBvTreeAgent::staticLinearCast
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpLinearCastCollisionInput *param_3,
               hkpCdPointCollector *param_4,hkpCdPointCollector *param_5)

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
  undefined4 *puVar9;
  undefined8 *puVar10;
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
  puVar10 = *(undefined8 **)(lVar3 + 8);
  if (puVar10 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar10 = "LtBvTree";
    puVar10[2] = "StQueryTree";
    uVar4 = rdtsc();
    *(int *)(puVar10 + 1) = (int)uVar4;
    *(undefined8 **)(lVar3 + 8) = puVar10 + 3;
  }
  calcAabbLinearCast(param_1,param_2,param_3,local_498);
  plVar7 = *(long **)param_2;
  local_458 = local_448;
  local_450 = 0;
  local_44c = -0x7fffff80;
  (**(code **)(*plVar7 + 0x98))(plVar7,local_498,&local_458);
  puVar9 = local_458;
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar10 = *(undefined8 **)(lVar3 + 8);
  uVar8 = extraout_RDX;
  if (puVar10 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar10 = "StNarrowPhase";
    uVar5 = rdtsc();
    uVar8 = uVar5 >> 0x20;
    *(int *)(puVar10 + 1) = (int)uVar5;
    puVar10 = puVar10 + 2;
    *(undefined8 **)(lVar3 + 8) = puVar10;
  }
  bVar2 = *(byte *)(*(long *)param_1 + 0xc);
  puVar1 = local_458 + local_450;
  local_468 = *(undefined8 *)(param_2 + 0x10);
  local_460 = param_2;
  plVar7 = (long *)(**(code **)(*plVar7 + 0x80))(plVar7,puVar10,uVar8);
  if (puVar9 != puVar1) {
    do {
      while( true ) {
        cVar6 = (**(code **)(**(long **)(param_3 + 0x18) + 0x38))
                          (*(long **)(param_3 + 0x18),param_3,param_1,param_2,plVar7,*puVar9);
        if (cVar6 == '\0') break;
        local_478 = (**(code **)(*plVar7 + 0x30))(plVar7,*puVar9,local_248);
        local_470 = *puVar9;
        puVar9 = puVar9 + 1;
        (**(code **)(*(long *)param_3 + 0xc60 +
                    (ulong)*(byte *)((ulong)*(byte *)(local_478 + 0xc) + 0x2b0 +
                                    (long)(int)(uint)bVar2 * 0x23 + *(long *)param_3) * 0x28))
                  (param_1,&local_478,param_3,param_4,param_5);
        if (puVar9 == puVar1) goto LAB_011f04fa;
      }
      puVar9 = puVar9 + 1;
    } while (puVar9 != puVar1);
  }
LAB_011f04fa:
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar10 = *(undefined8 **)(lVar3 + 8);
  if (puVar10 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar10 = &DAT_014f5411;
    uVar4 = rdtsc();
    *(int *)(puVar10 + 1) = (int)uVar4;
    *(undefined8 **)(lVar3 + 8) = puVar10 + 2;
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

