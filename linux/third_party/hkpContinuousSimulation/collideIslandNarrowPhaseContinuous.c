// hkpContinuousSimulation::collideIslandNarrowPhaseContinuous(hkpSimulationIsland*, hkpProcessCollisionInput const&)  Linux 0x1251ed0

/* hkpContinuousSimulation::collideIslandNarrowPhaseContinuous(hkpSimulationIsland*,
   hkpProcessCollisionInput const&) */

void __thiscall
hkpContinuousSimulation::collideIslandNarrowPhaseContinuous
          (hkpContinuousSimulation *this,hkpSimulationIsland *param_1,
          hkpProcessCollisionInput *param_2)

{
  hkpAgentNnEntry *phVar1;
  long lVar2;
  undefined8 *puVar3;
  ushort *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  hkpAgentNnEntry *phVar8;
  long lVar9;
  undefined8 *in_FS_OFFSET;
  long local_3108;
  hkpSimulationIsland *local_30e8 [2];
  undefined1 *local_30d8;
  hkpSimulationIsland *local_30d0;
  undefined1 local_30c8 [12320];
  float local_a8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_48;
  
  lVar9 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar9 + 8);
  if (puVar3 < *(undefined8 **)(lVar9 + 0x18)) {
    *puVar3 = "TtNarrowPhase";
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)(lVar9 + 8) = puVar3 + 2;
  }
  local_30d0 = param_1;
  local_88 = 0;
  local_84 = 0;
  local_30e8[0] = param_1 + 0x98;
  local_30e8[1] = param_1 + 0x78;
  local_3108 = 0;
  do {
    puVar4 = *(ushort **)((long)local_30e8 + local_3108);
    iVar7 = *(int *)(puVar4 + 8);
    for (lVar9 = 0; (int)lVar9 < iVar7; lVar9 = lVar9 + 1) {
      phVar8 = *(hkpAgentNnEntry **)(*(long *)(puVar4 + 4) + lVar9 * 8);
      phVar1 = phVar8 + 0x3c0;
      if (iVar7 == (int)lVar9 + 1) {
        phVar1 = phVar8 + *puVar4;
      }
      if (phVar8 < phVar1) {
        do {
          uVar6 = *(undefined8 *)(phVar8 + 0x18);
          uVar5 = *(undefined8 *)(phVar8 + 0x20);
          lVar2 = *(long *)param_2 + 0x2720 + (long)(char)phVar8[0x10] * 0x40;
          *(long *)(param_2 + 0x70) = lVar2;
          local_a8 = 3.40282e+38;
          local_48 = 0;
          *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(lVar2 + 0x10);
          local_30d8 = local_30c8;
          hkAgentNnMachine_ProcessAgent(phVar8,param_2,&local_30d8,*(undefined8 *)(phVar8 + 8));
          if (hkOutOfMemoryState == 1) {
            lVar9 = *(long *)*in_FS_OFFSET;
            puVar3 = *(undefined8 **)(lVar9 + 8);
            if (puVar3 < *(undefined8 **)(lVar9 + 0x18)) {
              *puVar3 = &DAT_01448397;
              uVar6 = rdtsc();
              *(int *)(puVar3 + 1) = (int)uVar6;
              *(undefined8 **)(lVar9 + 8) = puVar3 + 2;
              return;
            }
            return;
          }
          if (local_30d8 != local_30c8) {
            (**(code **)(**(long **)(phVar8 + 8) + 0x40))
                      (*(long **)(phVar8 + 8),uVar6,uVar5,param_2,&local_30d8);
          }
          if (local_a8 != 3.40282e+38) {
            addToiEvent(this,(hkpProcessCollisionOutput *)&local_30d8,phVar8);
          }
          phVar8 = phVar8 + (byte)phVar8[3];
        } while (phVar8 < phVar1);
        iVar7 = *(int *)(puVar4 + 8);
      }
    }
    local_3108 = local_3108 + 8;
  } while (local_3108 != 0x10);
  lVar9 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar9 + 8);
  if (puVar3 < *(undefined8 **)(lVar9 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)(lVar9 + 8) = puVar3 + 2;
  }
  return;
}

