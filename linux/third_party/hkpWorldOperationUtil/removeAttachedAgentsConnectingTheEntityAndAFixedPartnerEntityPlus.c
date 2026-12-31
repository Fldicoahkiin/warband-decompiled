// hkpWorldOperationUtil::removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus(hkpAgentNnTrack&, hkpEntity*, hkpAgentNnTrack&, hkpMotion::MotionType)  Linux 0x127c410

/* hkpWorldOperationUtil::removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus(hkpAgentNnTrack&,
   hkpEntity*, hkpAgentNnTrack&, hkpMotion::MotionType) */

void hkpWorldOperationUtil::removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus
               (long param_1,long param_2,long param_3,int param_4)

{
  hkpAgentNnEntry *phVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  hkpAgentNnEntry *phVar8;
  long lVar9;
  
  lVar7 = 0;
  plVar4 = (long *)hkpLinkedCollidable::getCollisionEntriesDeterministicUnchecked
                             ((hkpLinkedCollidable *)(param_2 + 0x20));
  iVar3 = (int)plVar4[1];
  if (0 < iVar3) {
    do {
      while( true ) {
        puVar6 = (undefined8 *)(lVar7 * 0x10 + *plVar4);
        phVar1 = (hkpAgentNnEntry *)*puVar6;
        iVar2 = (int)lVar7;
        if (*(hkpAgentNnEntry *)(param_1 + 2) != phVar1[0x12]) break;
        lVar9 = (long)*(char *)(puVar6[1] + 0x20) + puVar6[1];
        if (*(char *)(lVar9 + 0x15c) == '\x05') {
          phVar8 = phVar1;
          lVar9 = param_3;
LAB_0127c498:
          hkAgentNnMachine_CopyAndRelinkAgentEntry(lVar9,phVar8);
          hkAgentNnMachine_InternalDeallocateEntry(param_1,phVar1);
        }
        else {
          if (param_4 != 5) break;
          lVar5 = hkpWorldAgentUtil::getIslandFromAgentEntry
                            (phVar1,*(hkpSimulationIsland **)(param_2 + 0x128),
                             *(hkpSimulationIsland **)(lVar9 + 0x128));
          if (*(long *)(param_2 + 0x128) == lVar5) {
            phVar8 = (hkpAgentNnEntry *)*puVar6;
            if (phVar8[0x12] == (hkpAgentNnEntry)0x2) {
              lVar9 = *(long *)(lVar9 + 0x128) + 0x98;
            }
            else {
              lVar9 = *(long *)(lVar9 + 0x128) + 0x78;
            }
            goto LAB_0127c498;
          }
        }
        iVar3 = (int)plVar4[1];
        lVar7 = lVar7 + 1;
        if (iVar3 <= iVar2 + 1) {
          return;
        }
      }
      lVar7 = lVar7 + 1;
    } while (iVar2 + 1 < iVar3);
  }
  return;
}

