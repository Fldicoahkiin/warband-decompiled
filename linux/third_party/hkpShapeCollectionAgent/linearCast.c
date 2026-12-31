// hkpShapeCollectionAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x12147c0

/* hkpShapeCollectionAgent::linearCast(hkpCdBody const&, hkpCdBody const&,
   hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpShapeCollectionAgent::linearCast
          (hkpShapeCollectionAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpLinearCastCollisionInput *param_3,hkpCdPointCollector *param_4,
          hkpCdPointCollector *param_5)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  hkpCdBody *phVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *in_FS_OFFSET;
  undefined8 local_268;
  undefined4 local_260;
  undefined8 local_258;
  hkpCdBody *local_250;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar9 = *(undefined8 **)(lVar2 + 8);
  phVar6 = param_2;
  if (puVar9 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar9 = "TtShapeCollection";
    uVar3 = rdtsc();
    phVar6 = (hkpCdBody *)(uVar3 >> 0x20);
    *(int *)(puVar9 + 1) = (int)uVar3;
    puVar9 = puVar9 + 2;
    *(undefined8 **)(lVar2 + 8) = puVar9;
  }
  plVar5 = (long *)(**(code **)(**(long **)param_1 + 0x80))(*(long **)param_1,puVar9,phVar6);
  local_258 = *(undefined8 *)(param_1 + 0x10);
  puVar7 = *(undefined4 **)(this + 0x18);
  iVar8 = *(int *)(this + 0x20) + -1;
  local_250 = param_1;
  if (-1 < iVar8) {
    do {
      uVar1 = *puVar7;
      iVar8 = iVar8 + -1;
      local_268 = (**(code **)(*plVar5 + 0x30))(plVar5,uVar1,local_248);
      puVar9 = (undefined8 *)(puVar7 + 2);
      puVar7 = puVar7 + 4;
      local_260 = uVar1;
      (**(code **)(*(long *)*puVar9 + 0x38))
                ((long *)*puVar9,&local_268,param_2,param_3,param_4,param_5);
    } while (iVar8 != -1);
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

