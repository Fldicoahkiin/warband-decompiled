// hkpBvTreeAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x11f0600

/* hkpBvTreeAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdPointCollector&) */

void hkpBvTreeAgent::staticGetClosestPoints
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdPointCollector *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  long lVar3;
  hkLifoAllocator *phVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  char cVar8;
  int iVar9;
  undefined4 *extraout_RAX;
  long *plVar10;
  ulong extraout_RDX;
  ulong uVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined8 *in_FS_OFFSET;
  undefined4 *local_2b0;
  hkAabb local_288 [32];
  long local_268;
  undefined4 local_260;
  undefined8 local_258;
  hkpCdBody *local_250;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar12 = *(undefined8 **)(lVar3 + 8);
  if (puVar12 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar12 = "LtBvTree";
    puVar12[2] = "StQueryTree";
    uVar6 = rdtsc();
    *(int *)(puVar12 + 1) = (int)uVar6;
    *(undefined8 **)(lVar3 + 8) = puVar12 + 3;
  }
  staticCalcAabb(param_1,param_2,param_3,local_288);
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_2b0 = *(undefined4 **)(phVar4 + 0x18);
  if ((*(int *)(phVar4 + 0x10) < 0x2000) || (*(undefined4 **)(phVar4 + 0x20) < local_2b0 + 0x800)) {
    hkLifoAllocator::allocateFromNewSlab(phVar4,0x2000);
    local_2b0 = extraout_RAX;
  }
  else {
    *(undefined4 **)(phVar4 + 0x18) = local_2b0 + 0x800;
  }
  plVar10 = *(long **)param_2;
  iVar9 = (**(code **)(*plVar10 + 0xa8))(plVar10,local_288,local_2b0,0x800);
  if (iVar9 == 0) {
    phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar4 + 0x10) < 0x2000) ||
        (*(undefined4 **)(phVar4 + 0x18) != local_2b0 + 0x800)) ||
       (local_2b0 == *(undefined4 **)(phVar4 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar4,local_2b0,0x2000);
    }
    else {
      *(undefined4 **)(phVar4 + 0x18) = local_2b0;
    }
    lVar3 = *(long *)*in_FS_OFFSET;
    puVar12 = *(undefined8 **)(lVar3 + 8);
    if (puVar12 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar12 = &DAT_014f5411;
      uVar6 = rdtsc();
      *(int *)(puVar12 + 1) = (int)uVar6;
      *(undefined8 **)(lVar3 + 8) = puVar12 + 2;
    }
  }
  else {
    if (0x7ff < iVar9) {
      iVar9 = 0x800;
    }
    lVar3 = *(long *)*in_FS_OFFSET;
    puVar12 = *(undefined8 **)(lVar3 + 8);
    uVar11 = extraout_RDX;
    if (puVar12 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar12 = "StNarrowPhase";
      uVar7 = rdtsc();
      uVar11 = uVar7 >> 0x20;
      *(int *)(puVar12 + 1) = (int)uVar7;
      puVar12 = puVar12 + 2;
      *(undefined8 **)(lVar3 + 8) = puVar12;
    }
    plVar10 = (long *)(**(code **)(*plVar10 + 0x80))(plVar10,puVar12,uVar11);
    local_258 = *(undefined8 *)(param_2 + 0x10);
    bVar1 = *(byte *)(*(long *)param_1 + 0xc);
    local_250 = param_2;
    if (0 < iVar9) {
      puVar13 = local_2b0;
      do {
        plVar5 = *(long **)(param_3 + 0x18);
        uVar2 = *puVar13;
        if (plVar5 != (long *)0x0) {
          cVar8 = (**(code **)(*plVar5 + 0x38))(plVar5,param_3,param_1,param_2,plVar10,uVar2);
          if (cVar8 != '\0') {
            local_268 = (**(code **)(*plVar10 + 0x30))(plVar10,uVar2,local_248);
            local_260 = uVar2;
            (**(code **)(*(long *)param_3 + 0xc58 +
                        (ulong)*(byte *)((ulong)*(byte *)(local_268 + 0xc) + 0x2b0 +
                                        (ulong)bVar1 * 0x23 + *(long *)param_3) * 0x28))
                      (param_1,&local_268,param_3,param_4);
          }
        }
        puVar13 = puVar13 + 1;
      } while (puVar13 != local_2b0 + (ulong)(iVar9 - 1) + 1);
    }
    phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar4 + 0x10) < 0x2000) ||
        (*(undefined4 **)(phVar4 + 0x18) != local_2b0 + 0x800)) ||
       (local_2b0 == *(undefined4 **)(phVar4 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar4,local_2b0,0x2000);
    }
    else {
      *(undefined4 **)(phVar4 + 0x18) = local_2b0;
    }
    lVar3 = *(long *)*in_FS_OFFSET;
    puVar12 = *(undefined8 **)(lVar3 + 8);
    if (puVar12 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar12 = &DAT_014f5411;
      uVar6 = rdtsc();
      *(int *)(puVar12 + 1) = (int)uVar6;
      *(undefined8 **)(lVar3 + 8) = puVar12 + 2;
    }
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

