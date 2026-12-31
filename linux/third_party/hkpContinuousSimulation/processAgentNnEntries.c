// hkpContinuousSimulation::processAgentNnEntries(hkpAgentNnEntry* const*, int, hkpProcessCollisionInput const&, hkpSimulationIsland*, hkpContinuousSimulation::CollisionQualityOverride)  Linux 0x124f620

/* hkpContinuousSimulation::processAgentNnEntries(hkpAgentNnEntry* const*, int,
   hkpProcessCollisionInput const&, hkpSimulationIsland*,
   hkpContinuousSimulation::CollisionQualityOverride) */

void __thiscall
hkpContinuousSimulation::processAgentNnEntries
          (hkpContinuousSimulation *this,undefined8 *param_1,int param_2,long *param_3,
          undefined8 param_4,int param_6)

{
  undefined8 *puVar1;
  hkpAgentNnEntry *phVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *in_FS_OFFSET;
  undefined1 *local_30d8;
  undefined8 local_30d0;
  undefined1 local_30c8 [12320];
  float local_a8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_48;
  
  lVar4 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar4 + 8);
  if (puVar1 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar1 = "TtNarrowPhaseTOI";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)(lVar4 + 8) = puVar1 + 2;
  }
  if (0 < param_2) {
    puVar1 = param_1 + (ulong)(param_2 - 1) + 1;
    do {
      while( true ) {
        phVar2 = (hkpAgentNnEntry *)*param_1;
        local_a8 = 3.40282e+38;
        local_88 = 0;
        local_84 = 0;
        local_48 = 0;
        if (param_6 == 1) {
          lVar4 = *param_3;
          param_3[0xe] = lVar4 + 0x2760;
          lVar5 = (long)(char)phVar2[0x10];
        }
        else if (param_6 == 2) {
          lVar4 = *param_3;
          param_3[0xe] = lVar4 + 0x28e0;
          lVar5 = (long)(char)phVar2[0x10];
          if (phVar2[0x10] == (hkpAgentNnEntry)0x6) {
            param_3[0xe] = lVar4 + 0x28a0;
            lVar5 = (long)(char)phVar2[0x10];
          }
        }
        else {
          lVar5 = (long)(char)phVar2[0x10];
          if (param_6 == 0) {
            lVar4 = *param_3;
            param_3[0xe] = lVar4 + 0x2720 + lVar5 * 0x40;
            lVar5 = (long)(char)phVar2[0x10];
          }
          else {
            lVar4 = *param_3;
          }
        }
        *(undefined4 *)(param_3 + 5) = *(undefined4 *)(lVar4 + 0x2730 + lVar5 * 0x40);
        local_30d8 = local_30c8;
        local_30d0 = param_4;
        hkAgentNnMachine_ProcessAgent(phVar2,param_3,&local_30d8,*(undefined8 *)(phVar2 + 8));
        if (local_30d8 != local_30c8) {
          (**(code **)(**(long **)(phVar2 + 8) + 0x40))
                    (*(long **)(phVar2 + 8),*(undefined8 *)(phVar2 + 0x18),
                     *(undefined8 *)(phVar2 + 0x20),param_3,&local_30d8);
        }
        if (local_a8 != 3.40282e+38) break;
        param_1 = param_1 + 1;
        if (param_1 == puVar1) goto LAB_0124f77c;
      }
      param_1 = param_1 + 1;
      addToiEvent(this,(hkpProcessCollisionOutput *)&local_30d8,phVar2);
    } while (param_1 != puVar1);
  }
LAB_0124f77c:
  lVar4 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar4 + 8);
  if (puVar1 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar1 = &DAT_01448397;
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)(lVar4 + 8) = puVar1 + 2;
  }
  return;
}

