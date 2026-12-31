// hkpShapeCollection::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x1213b00

/* hkpShapeCollection::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined8 __thiscall
hkpShapeCollection::castRay
          (hkpShapeCollection *this,hkpShapeRayCastInput *param_1,hkpShapeRayCastOutput *param_2)

{
  hkpShapeCollection *phVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  long *plVar7;
  hkpShapeRayCastOutput *phVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 *in_FS_OFFSET;
  undefined1 auStack_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar10 = *(undefined8 **)(lVar2 + 8);
  phVar8 = param_2;
  if (puVar10 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar10 = "TtrcShpCollect";
    uVar3 = rdtsc();
    phVar8 = (hkpShapeRayCastOutput *)(uVar3 >> 0x20);
    *(int *)(puVar10 + 1) = (int)uVar3;
    puVar10 = puVar10 + 2;
    *(undefined8 **)(lVar2 + 8) = puVar10;
  }
  *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + 1;
  phVar1 = this + 0x18;
  if (*(long *)(param_1 + 0x28) == 0) {
    iVar6 = (**(code **)(*(long *)(this + 0x18) + 0x18))(phVar1,puVar10,phVar8);
    if (iVar6 == -1) goto LAB_01213cc0;
    iVar11 = -1;
    do {
      plVar7 = (long *)(**(code **)(*(long *)(this + 0x18) + 0x30))(phVar1,iVar6,auStack_248);
      cVar5 = (**(code **)(*plVar7 + 0x38))(plVar7,param_1,param_2);
      if (cVar5 != '\0') {
        iVar11 = iVar6;
      }
      iVar6 = (**(code **)(*(long *)(this + 0x18) + 0x20))(phVar1,iVar6);
    } while (iVar6 != -1);
  }
  else {
    iVar6 = (**(code **)(*(long *)(this + 0x18) + 0x18))();
    if (iVar6 == -1) {
LAB_01213cc0:
      *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + -1;
      uVar9 = 0;
      goto LAB_01213c5f;
    }
    iVar11 = -1;
    do {
      cVar5 = (**(code **)**(undefined8 **)(param_1 + 0x28))
                        (*(undefined8 **)(param_1 + 0x28),param_1,phVar1,iVar6);
      if (cVar5 != '\0') {
        plVar7 = (long *)(**(code **)(*(long *)(this + 0x18) + 0x30))(phVar1,iVar6,auStack_248);
        cVar5 = (**(code **)(*plVar7 + 0x38))(plVar7,param_1,param_2);
        if (cVar5 != '\0') {
          iVar11 = iVar6;
        }
      }
      iVar6 = (**(code **)(*(long *)(this + 0x18) + 0x20))(phVar1,iVar6);
    } while (iVar6 != -1);
  }
  iVar6 = *(int *)(param_2 + 0x40);
  uVar9 = 0;
  *(int *)(param_2 + 0x40) = iVar6 + -1;
  if (iVar11 != -1) {
    uVar9 = 1;
    *(int *)(param_2 + (long)(iVar6 + -1) * 4 + 0x20) = iVar11;
  }
LAB_01213c5f:
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar10 = *(undefined8 **)(lVar2 + 8);
  if (puVar10 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar10 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar10 + 1) = (int)uVar4;
    *(undefined8 **)(lVar2 + 8) = puVar10 + 2;
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}

