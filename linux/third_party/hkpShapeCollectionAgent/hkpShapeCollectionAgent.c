// hkpShapeCollectionAgent::hkpShapeCollectionAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x1215180

/* hkpShapeCollectionAgent::hkpShapeCollectionAgent(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpContactMgr*) */

void __thiscall
hkpShapeCollectionAgent::hkpShapeCollectionAgent
          (hkpShapeCollectionAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  int iVar7;
  int *piVar8;
  long in_FS_OFFSET;
  long local_268;
  int local_260;
  undefined8 local_258;
  hkpCdBody *local_250;
  undefined1 local_248 [520];
  long local_40;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(hkpContactMgr **)(this + 0x10) = param_4;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000004;
  *(undefined ***)this = &PTR__hkpShapeCollectionAgent_019c1d90;
  *(hkpShapeCollectionAgent **)(this + 0x18) = this + 0x28;
  local_258 = *(undefined8 *)(param_1 + 0x10);
  local_250 = param_1;
  plVar5 = (long *)(**(code **)(**(long **)param_1 + 0x80))();
  iVar4 = (**(code **)(*plVar5 + 0x10))(plVar5);
  if ((int)(*(uint *)(this + 0x24) & 0x3fffffff) < iVar4) {
    iVar7 = (*(uint *)(this + 0x24) & 0x3fffffff) * 2;
    if (iVar7 <= iVar4) {
      iVar7 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,iVar7,0x10);
  }
  for (iVar4 = (**(code **)(*plVar5 + 0x18))(plVar5); iVar4 != -1;
      iVar4 = (**(code **)(*plVar5 + 0x20))(plVar5,iVar4)) {
    local_268 = (**(code **)(*plVar5 + 0x30))(plVar5,iVar4,local_248);
    local_260 = iVar4;
    cVar3 = (**(code **)(**(long **)(param_3 + 0x18) + 0x38))
                      (*(long **)(param_3 + 0x18),param_3,param_2,param_1,plVar5,iVar4);
    if (cVar3 != '\0') {
      iVar7 = *(int *)(this + 0x20);
      *(int *)(this + 0x20) = iVar7 + 1;
      piVar8 = (int *)((long)iVar7 * 0x10 + *(long *)(this + 0x18));
      lVar1 = *(long *)param_3 + (ulong)*(byte *)(local_268 + 0xc) * 0x23;
      if (*(int *)(param_3 + 0x28) == 0) {
        bVar2 = *(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x2b0 + lVar1);
      }
      else {
        bVar2 = *(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x779 + lVar1);
      }
      uVar6 = (**(code **)(*(long *)param_3 + 0xc48 + (ulong)bVar2 * 0x28))
                        (&local_268,param_2,param_3,param_4);
      *(undefined8 *)(piVar8 + 2) = uVar6;
      *piVar8 = iVar4;
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

