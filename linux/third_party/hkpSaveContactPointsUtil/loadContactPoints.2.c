// hkpSaveContactPointsUtil::loadContactPoints(hkpSaveContactPointsUtil::LoadPointsInput const&, hkpPhysicsSystemWithContacts*, hkpWorld*)  Linux 0x132d810

/* hkpSaveContactPointsUtil::loadContactPoints(hkpSaveContactPointsUtil::LoadPointsInput const&,
   hkpPhysicsSystemWithContacts*, hkpWorld*) */

void hkpSaveContactPointsUtil::loadContactPoints
               (LoadPointsInput *param_1,hkpPhysicsSystemWithContacts *param_2,hkpWorld *param_3)

{
  uint uVar1;
  hkpSerializedAgentNnEntry *phVar2;
  long *plVar3;
  int iVar4;
  hkpEntity *phVar5;
  hkpEntity *phVar6;
  hkpAgentNnEntry *phVar7;
  int iVar8;
  long lVar9;
  bool bVar10;
  undefined **local_48 [3];
  
  local_48[0] = &PTR_FUN_019680d0;
  iVar4 = *(int *)(param_3 + 0xe8) + 1;
  *(int *)(param_3 + 0xe8) = iVar4;
  iVar8 = *(int *)(param_2 + 0x70) + -1;
  if (-1 < iVar8) {
    lVar9 = (long)iVar8 << 3;
    do {
      while( true ) {
        phVar2 = *(hkpSerializedAgentNnEntry **)(*(long *)(param_2 + 0x68) + lVar9);
        if (phVar2[0x30] == (hkpSerializedAgentNnEntry)0x0) {
          phVar6 = *(hkpEntity **)(phVar2 + 0x18);
          phVar5 = *(hkpEntity **)(phVar2 + 0x10);
        }
        else {
          phVar5 = (hkpEntity *)(**(code **)(param_1 + 8))(*(undefined8 *)(phVar2 + 0x20));
          phVar6 = (hkpEntity *)(**(code **)(param_1 + 8))(*(undefined8 *)(phVar2 + 0x28));
        }
        if ((((phVar6 != (hkpEntity *)0x0) && (phVar5 != (hkpEntity *)0x0)) &&
            ((iVar4 = (*(code *)local_48[0][2])(local_48,phVar5), iVar4 != 0 ||
             (iVar4 = (*(code *)local_48[0][2])(local_48,phVar6), iVar4 != 0)))) &&
           (phVar7 = (hkpAgentNnEntry *)hkAgentNnMachine_FindAgent(phVar5 + 0x20,phVar6 + 0x20),
           phVar7 != (hkpAgentNnEntry *)0x0)) break;
LAB_0132d86d:
        iVar8 = iVar8 + -1;
        lVar9 = lVar9 + -8;
        if (iVar8 == -1) goto LAB_0132d9e0;
      }
      if (*(int *)(phVar2 + 0x180) != 0x103) {
        hkpSaveContactPointsEndianUtil::swapEndianTypeInCollisionEntry
                  (*(hkpProcessCollisionInput **)(param_3 + 0xb8),phVar2);
      }
      iVar4 = deserializeCollisionEntry
                        (param_1,phVar2,phVar5,phVar6,*(hkpProcessCollisionInput **)(param_3 + 0xb8)
                         ,phVar7);
      if ((*param_1 == (LoadPointsInput)0x0) || (iVar4 != 1)) goto LAB_0132d86d;
      plVar3 = *(long **)(*(long *)(param_2 + 0x68) + lVar9);
      if (*(short *)((long)plVar3 + 10) != 0) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          LOCK();
          bVar10 = uVar1 == *(uint *)(plVar3 + 1);
          if (bVar10) {
            *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar10);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar3 + 0x20))();
        }
      }
      iVar4 = *(int *)(param_2 + 0x70) + -1;
      *(int *)(param_2 + 0x70) = iVar4;
      if (iVar8 == iVar4) goto LAB_0132d86d;
      iVar8 = iVar8 + -1;
      *(undefined8 *)(*(long *)(param_2 + 0x68) + lVar9) =
           *(undefined8 *)(*(long *)(param_2 + 0x68) + (long)iVar4 * 8);
      lVar9 = lVar9 + -8;
    } while (iVar8 != -1);
LAB_0132d9e0:
    iVar4 = *(int *)(param_3 + 0xe8);
  }
  *(int *)(param_3 + 0xe8) = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (param_3[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(param_3 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(param_3);
    }
    if ((*(int *)(param_3 + 0x100) == 1) && (*(int *)(param_3 + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(param_3);
    }
  }
  return;
}

