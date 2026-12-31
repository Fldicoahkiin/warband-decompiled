// hkpShapeCollection::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x1213cd0

/* hkpShapeCollection::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpShapeCollection::castRayWithCollector
          (hkpShapeCollection *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  hkpShapeCollection *phVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  hkpCdBody *phVar7;
  undefined8 *puVar8;
  undefined8 *in_FS_OFFSET;
  long *local_268;
  int local_260;
  undefined8 local_258;
  hkpCdBody *local_250;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar8 = *(undefined8 **)(lVar2 + 8);
  phVar7 = param_2;
  if (puVar8 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar8 = "TtrcShpCollect";
    uVar3 = rdtsc();
    phVar7 = (hkpCdBody *)(uVar3 >> 0x20);
    *(int *)(puVar8 + 1) = (int)uVar3;
    puVar8 = puVar8 + 2;
    *(undefined8 **)(lVar2 + 8) = puVar8;
  }
  phVar1 = this + 0x18;
  if (*(long *)(param_1 + 0x28) == 0) {
    for (iVar6 = (**(code **)(*(long *)(this + 0x18) + 0x18))(phVar1,puVar8,phVar7); iVar6 != -1;
        iVar6 = (**(code **)(*(long *)(this + 0x18) + 0x20))(phVar1,iVar6)) {
      local_268 = (long *)(**(code **)(*(long *)(this + 0x18) + 0x30))(phVar1,iVar6,local_248);
      local_258 = *(undefined8 *)(param_2 + 0x10);
      local_260 = iVar6;
      local_250 = param_2;
      (**(code **)(*local_268 + 0x40))(local_268,param_1,&local_268,param_3);
    }
  }
  else {
    iVar6 = (**(code **)(*(long *)(this + 0x18) + 0x18))();
    for (; iVar6 != -1; iVar6 = (**(code **)(*(long *)(this + 0x18) + 0x20))(phVar1,iVar6)) {
      cVar5 = (**(code **)**(undefined8 **)(param_1 + 0x28))
                        (*(undefined8 **)(param_1 + 0x28),param_1,phVar1,iVar6);
      if (cVar5 != '\0') {
        local_268 = (long *)(**(code **)(*(long *)(this + 0x18) + 0x30))(phVar1,iVar6,local_248);
        local_258 = *(undefined8 *)(param_2 + 0x10);
        local_260 = iVar6;
        local_250 = param_2;
        (**(code **)(*local_268 + 0x40))(local_268,param_1,&local_268,param_3);
      }
    }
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

