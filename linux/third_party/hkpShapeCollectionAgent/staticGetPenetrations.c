// hkpShapeCollectionAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x1214c00

/* hkpShapeCollectionAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpCdBodyPairCollector&) */

void hkpShapeCollectionAgent::staticGetPenetrations
               (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
               hkpCdBodyPairCollector *param_4)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  long *plVar7;
  hkpCollisionInput *phVar8;
  undefined8 *puVar9;
  undefined8 *in_FS_OFFSET;
  long local_268;
  int local_260;
  undefined8 local_258;
  hkpCdBody *local_250;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar9 = *(undefined8 **)(lVar2 + 8);
  phVar8 = param_3;
  if (puVar9 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar9 = "TtShapeCollection";
    uVar3 = rdtsc();
    phVar8 = (hkpCollisionInput *)(uVar3 >> 0x20);
    *(int *)(puVar9 + 1) = (int)uVar3;
    puVar9 = puVar9 + 2;
    *(undefined8 **)(lVar2 + 8) = puVar9;
  }
  plVar7 = (long *)(**(code **)(**(long **)param_1 + 0x80))(*(long **)param_1,puVar9,phVar8);
  local_258 = *(undefined8 *)(param_1 + 0x10);
  bVar1 = *(byte *)(*(long *)param_2 + 0xc);
  local_250 = param_1;
  iVar6 = (**(code **)(*plVar7 + 0x18))(plVar7);
  if (iVar6 != -1) {
    do {
      cVar5 = (**(code **)(**(long **)(param_3 + 0x18) + 0x38))
                        (*(long **)(param_3 + 0x18),param_3,param_2,param_1,plVar7,iVar6);
      if (cVar5 != '\0') {
        local_268 = (**(code **)(*plVar7 + 0x30))(plVar7,iVar6,local_248);
        local_260 = iVar6;
        (**(code **)(*(long *)param_3 + 0xc50 +
                    (ulong)*(byte *)(*(long *)param_3 + (ulong)*(byte *)(local_268 + 0xc) * 0x23 +
                                     0x2b0 + (long)(int)(uint)bVar1) * 0x28))
                  (&local_268,param_2,param_3,param_4);
        if (param_4[8] != (hkpCdBodyPairCollector)0x0) break;
      }
      iVar6 = (**(code **)(*plVar7 + 0x20))(plVar7,iVar6);
    } while (iVar6 != -1);
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar9 = *(undefined8 **)(lVar2 + 8);
  if (puVar9 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar9 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar9 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar9 + 2;
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

