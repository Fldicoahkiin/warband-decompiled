// hkpShapeCollectionAgent::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  Linux 0x1214ab0

/* hkpShapeCollectionAgent::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpCdBodyPairCollector&) */

void __thiscall
hkpShapeCollectionAgent::getPenetrations
          (hkpShapeCollectionAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpCdBodyPairCollector *param_4)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  hkpCdBody *phVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 *in_FS_OFFSET;
  undefined8 local_268;
  undefined4 local_260;
  undefined8 local_258;
  hkpCdBody *local_250;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar8 = *(undefined8 **)(lVar2 + 8);
  phVar6 = param_2;
  if (puVar8 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar8 = "TtShapeCollection";
    uVar3 = rdtsc();
    phVar6 = (hkpCdBody *)(uVar3 >> 0x20);
    *(int *)(puVar8 + 1) = (int)uVar3;
    puVar8 = puVar8 + 2;
    *(undefined8 **)(lVar2 + 8) = puVar8;
  }
  plVar5 = (long *)(**(code **)(**(long **)param_1 + 0x80))(*(long **)param_1,puVar8,phVar6);
  local_258 = *(undefined8 *)(param_1 + 0x10);
  puVar7 = *(undefined4 **)(this + 0x18);
  iVar9 = *(int *)(this + 0x20) + -1;
  local_250 = param_1;
  if (-1 < iVar9) {
    do {
      uVar1 = *puVar7;
      local_268 = (**(code **)(*plVar5 + 0x30))(plVar5,uVar1,local_248);
      local_260 = uVar1;
      (**(code **)(**(long **)(puVar7 + 2) + 0x28))
                (*(long **)(puVar7 + 2),&local_268,param_2,param_3,param_4);
      if (param_4[8] != (hkpCdBodyPairCollector)0x0) break;
      iVar9 = iVar9 + -1;
      puVar7 = puVar7 + 4;
    } while (iVar9 != -1);
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar8 = *(undefined8 **)(lVar2 + 8);
  if (puVar8 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar8 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar8 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar8 + 2;
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

