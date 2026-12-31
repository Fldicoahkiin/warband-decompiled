// hkpShapeCollectionAgent::updateShapeCollectionFilter(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpConstraintOwner&)  Linux 0x1214da0

/* hkpShapeCollectionAgent::updateShapeCollectionFilter(hkpCdBody const&, hkpCdBody const&,
   hkpCollisionInput const&, hkpConstraintOwner&) */

void __thiscall
hkpShapeCollectionAgent::updateShapeCollectionFilter
          (hkpShapeCollectionAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpConstraintOwner *param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  int iVar11;
  int *piVar12;
  long lVar13;
  long in_FS_OFFSET;
  long local_268;
  int local_260;
  undefined8 local_258;
  hkpCdBody *local_250;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_258 = *(undefined8 *)(param_1 + 0x10);
  local_250 = param_1;
  plVar8 = (long *)(**(code **)(**(long **)param_1 + 0x80))();
  iVar5 = (**(code **)(*plVar8 + 0x18))(plVar8);
  if (iVar5 != -1) {
    do {
      if (*(int *)(this + 0x20) < 1) {
LAB_01214e58:
        cVar4 = (**(code **)(**(long **)(param_3 + 0x18) + 0x38))
                          (*(long **)(param_3 + 0x18),param_3,param_2,param_1,plVar8,iVar5);
        if (cVar4 != '\0') {
          local_268 = (**(code **)(*plVar8 + 0x30))(plVar8,iVar5,local_248);
LAB_01214e98:
          uVar6 = *(uint *)(this + 0x20);
          local_260 = iVar5;
          if (uVar6 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,0x10);
            uVar6 = *(uint *)(this + 0x20);
          }
          *(uint *)(this + 0x20) = uVar6 + 1;
          piVar12 = (int *)((long)(int)uVar6 * 0x10 + *(long *)(this + 0x18));
          *piVar12 = iVar5;
          lVar13 = *(long *)param_3 + (ulong)*(byte *)(local_268 + 0xc) * 0x23;
          if (*(int *)(param_3 + 0x28) == 0) {
            bVar2 = *(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x2b0 + lVar13);
          }
          else {
            bVar2 = *(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x779 + lVar13);
          }
          uVar9 = (**(code **)(*(long *)param_3 + 0xc48 + (ulong)bVar2 * 0x28))
                            (&local_268,param_2,param_3,*(undefined8 *)(this + 0x10));
          *(undefined8 *)(piVar12 + 2) = uVar9;
        }
      }
      else {
        if (iVar5 != **(int **)(this + 0x18)) {
          iVar11 = 0;
          lVar13 = 0x10;
          while( true ) {
            iVar11 = iVar11 + 1;
            if (iVar11 == *(int *)(this + 0x20)) break;
            if (iVar5 == *(int *)((long)*(int **)(this + 0x18) + lVar13)) {
              cVar4 = (**(code **)(**(long **)(param_3 + 0x18) + 0x38))
                                (*(long **)(param_3 + 0x18),param_3,param_2,param_1,plVar8,iVar5);
              if (cVar4 == '\0') {
                if (iVar11 != -1) goto LAB_01214f49;
                goto LAB_01214f89;
              }
              local_268 = (**(code **)(*plVar8 + 0x30))(plVar8,iVar5,local_248);
              if (iVar11 != -1) goto LAB_01214ff5;
              goto LAB_01214e98;
            }
            lVar13 = lVar13 + 0x10;
          }
          goto LAB_01214e58;
        }
        cVar4 = (**(code **)(**(long **)(param_3 + 0x18) + 0x38))
                          (*(long **)(param_3 + 0x18),param_3,param_2,param_1,plVar8,iVar5);
        if (cVar4 == '\0') {
          lVar13 = 0;
          iVar11 = 0;
LAB_01214f49:
          plVar3 = *(long **)(*(long *)(this + 0x18) + 8 + lVar13);
          (**(code **)(*plVar3 + 0x48))(plVar3,param_4);
          iVar7 = *(int *)(this + 0x20) + -1;
          *(int *)(this + 0x20) = iVar7;
          if (iVar11 != iVar7) {
            puVar1 = (undefined8 *)(*(long *)(this + 0x18) + lVar13);
            puVar10 = (undefined8 *)((long)iVar7 * 0x10 + *(long *)(this + 0x18));
            *puVar1 = *puVar10;
            puVar1[1] = puVar10[1];
          }
        }
        else {
          iVar11 = 0;
          local_268 = (**(code **)(*plVar8 + 0x30))(plVar8,iVar5,local_248);
LAB_01214ff5:
          plVar3 = *(long **)((long)iVar11 * 0x10 + *(long *)(this + 0x18) + 8);
          local_260 = iVar5;
          (**(code **)(*plVar3 + 0x50))(plVar3,&local_268,param_2,param_3,param_4);
        }
      }
LAB_01214f89:
      iVar5 = (**(code **)(*plVar8 + 0x20))(plVar8,iVar5);
    } while (iVar5 != -1);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

