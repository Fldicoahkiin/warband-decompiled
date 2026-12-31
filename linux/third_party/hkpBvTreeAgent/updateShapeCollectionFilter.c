// hkpBvTreeAgent::updateShapeCollectionFilter(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpConstraintOwner&)  Linux 0x11efcb0

/* hkpBvTreeAgent::updateShapeCollectionFilter(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpConstraintOwner&) */

void __thiscall
hkpBvTreeAgent::updateShapeCollectionFilter
          (hkpBvTreeAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
          hkpConstraintOwner *param_4)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  char cVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long in_FS_OFFSET;
  long local_268;
  undefined4 local_260;
  undefined8 local_258;
  hkpCdBody *local_250;
  undefined1 local_248 [520];
  long local_40;
  
  lVar10 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  plVar6 = (long *)(**(code **)(**(long **)param_2 + 0x80))();
  if (0 < *(int *)(this + 0x20)) {
    do {
      while( true ) {
        lVar9 = lVar10 * 0x10;
        local_268 = (**(code **)(*plVar6 + 0x30))
                              (plVar6,*(undefined4 *)(*(long *)(this + 0x18) + lVar9),local_248);
        local_258 = *(undefined8 *)(param_2 + 0x10);
        local_260 = *(undefined4 *)(*(long *)(this + 0x18) + lVar9);
        local_250 = param_2;
        cVar5 = (**(code **)(**(long **)(param_3 + 0x18) + 0x38))
                          (*(long **)(param_3 + 0x18),param_3,param_1,param_2,plVar6,
                           *(undefined4 *)(*(long *)(this + 0x18) + lVar9));
        lVar2 = *(long *)(*(long *)(this + 0x18) + 8 + lVar9);
        iVar4 = (int)lVar10;
        if (cVar5 == '\0') break;
        lVar7 = hkpNullAgent::getNullAgent();
        if (lVar2 == lVar7) {
          lVar7 = *(long *)(this + 0x18);
          lVar2 = *(long *)param_3 + (ulong)*(byte *)(*(long *)param_1 + 0xc) * 0x23;
          if (*(int *)(param_3 + 0x28) == 0) {
            bVar1 = *(byte *)((ulong)*(byte *)(local_268 + 0xc) + 0x2b0 + lVar2);
          }
          else {
            bVar1 = *(byte *)((ulong)*(byte *)(local_268 + 0xc) + 0x779 + lVar2);
          }
          uVar8 = (**(code **)(*(long *)param_3 + 0xc48 + (ulong)bVar1 * 0x28))
                            (param_1,&local_268,param_3,*(undefined8 *)(this + 0x10));
          *(undefined8 *)(lVar9 + lVar7 + 8) = uVar8;
        }
        else {
          plVar3 = *(long **)(*(long *)(this + 0x18) + 8 + lVar9);
          (**(code **)(*plVar3 + 0x50))(plVar3,param_1,&local_268,param_3,param_4);
        }
LAB_011efd39:
        lVar10 = lVar10 + 1;
        if (*(int *)(this + 0x20) <= iVar4 + 1) goto LAB_011efdfb;
      }
      lVar7 = hkpNullAgent::getNullAgent();
      if (lVar2 == lVar7) goto LAB_011efd39;
      plVar3 = *(long **)(*(long *)(this + 0x18) + 8 + lVar9);
      (**(code **)(*plVar3 + 0x48))(plVar3,param_4);
      lVar2 = *(long *)(this + 0x18);
      uVar8 = hkpNullAgent::getNullAgent();
      *(undefined8 *)(lVar9 + lVar2 + 8) = uVar8;
      lVar10 = lVar10 + 1;
    } while (iVar4 + 1 < *(int *)(this + 0x20));
  }
LAB_011efdfb:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

