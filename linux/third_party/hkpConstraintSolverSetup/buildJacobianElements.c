// hkpConstraintSolverSetup::_buildJacobianElements(hkpConstraintQueryIn&, hkpEntity* const*, int, hkpVelocityAccumulator*, hkpJacobianSchema*, hkpJacobianSchema*, hkpJacobianSchema*)  Linux 0x1287b70

/* hkpConstraintSolverSetup::_buildJacobianElements(hkpConstraintQueryIn&, hkpEntity* const*, int,
   hkpVelocityAccumulator*, hkpJacobianSchema*, hkpJacobianSchema*, hkpJacobianSchema*) */

void hkpConstraintSolverSetup::_buildJacobianElements
               (hkpConstraintQueryIn *param_1,hkpEntity **param_2,int param_3,
               hkpVelocityAccumulator *param_4,hkpJacobianSchema *param_5,hkpJacobianSchema *param_6
               ,hkpJacobianSchema *param_7)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  hkpConstraintAtom *phVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  hkpEntity **local_878;
  hkpJacobianSchema *local_868;
  long local_860;
  long local_858;
  undefined1 *local_848;
  uint local_840;
  uint local_83c;
  undefined1 local_838 [2056];
  
  local_848 = local_838;
  local_840 = 0;
  local_83c = 0x80000100;
  local_878 = param_2;
  local_868 = param_5;
  if (param_2 < param_2 + param_3) {
    do {
      plVar9 = *(long **)(*local_878 + 0xf8);
      plVar8 = plVar9 + (ulong)*(ushort *)(*local_878 + 0x100) * 10;
      if (plVar9 < plVar8) {
        do {
          while( true ) {
            if ((*(byte *)((long)plVar9 + 0x22) & 0xd) != 0) {
              *(long *)(param_1 + 0x70) = *plVar9;
              local_860 = plVar9[7];
              lVar7 = *(long *)(*plVar9 + 0x28);
              lVar2 = *(long *)(*plVar9 + 0x30);
              *(hkpVelocityAccumulator **)(param_1 + 0x30) = param_4 + *(uint *)(lVar7 + 0xf0);
              *(hkpVelocityAccumulator **)(param_1 + 0x38) = param_4 + *(uint *)(lVar2 + 0xf0);
              *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(lVar7 + 0x30);
              *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(lVar2 + 0x30);
              bVar1 = *(byte *)((long)plVar9 + 0x22);
              if ((bVar1 & 9) != 0) {
                hkSimpleContactConstraintData_fireCallbacks
                          (*(long *)(*plVar9 + 0x18),param_1,
                           *(undefined8 *)(*(long *)(*plVar9 + 0x18) + 0x40),2);
                bVar1 = *(byte *)((long)plVar9 + 0x22);
              }
              if ((bVar1 & 4) != 0) {
                (**(code **)(**(long **)(*plVar9 + 0x18) + 0xd0))
                          (*(long **)(*plVar9 + 0x18),param_1,&local_868);
              }
            }
            if (*(byte *)((long)plVar9 + 0x23) < 4) break;
            if (local_840 == (local_83c & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_848,8);
            }
            *(long **)(local_848 + (long)(int)local_840 * 8) = plVar9;
            plVar9 = plVar9 + 10;
            local_840 = local_840 + 1;
            if (plVar8 <= plVar9) goto LAB_01287db7;
          }
          if (param_6 <= local_868) {
            *local_868 = (hkpJacobianSchema)0x2;
            param_6 = (hkpJacobianSchema *)0xffffffffffffffff;
            *(long *)(local_868 + 8) = (long)param_7 - (long)local_868;
            local_868 = param_7;
          }
          lVar7 = plVar9[1];
          lVar2 = plVar9[2];
          *(hkpVelocityAccumulator **)(param_1 + 0x30) = param_4 + *(uint *)(lVar7 + 0xf0);
          *(hkpVelocityAccumulator **)(param_1 + 0x38) = param_4 + *(uint *)(lVar2 + 0xf0);
          *(long *)(param_1 + 0x40) = lVar7 + 0x170;
          *(long *)(param_1 + 0x48) = lVar2 + 0x170;
          *(long *)(param_1 + 0x70) = *plVar9;
          local_860 = plVar9[7];
          *(uint *)(param_1 + 0x80) = *(uint *)(lVar7 + 0xf0) >> 7 & 0xffff;
          *(uint *)(param_1 + 0x84) = *(uint *)(lVar2 + 0xf0) >> 7 & 0xffff;
          phVar4 = (hkpConstraintAtom *)plVar9[3];
          local_858 = local_860;
          if (*(short *)phVar4 == 0x1e) {
            hkSimpleContactConstraintDataBuildJacobian(phVar4,param_1,1);
          }
          else {
            hkSolverBuildJacobianFromAtomsNotContact
                      (phVar4,(uint)*(ushort *)(plVar9 + 4),param_1,
                       (hkpConstraintQueryOut *)&local_868);
          }
          plVar9 = plVar9 + 10;
        } while (plVar9 < plVar8);
      }
LAB_01287db7:
      local_878 = local_878 + 1;
    } while (local_878 < param_2 + param_3);
    if (0 < (int)local_840) {
      lVar7 = 0;
      do {
        puVar5 = *(undefined8 **)(local_848 + lVar7 * 8);
        if (param_6 <= local_868) {
          *local_868 = (hkpJacobianSchema)0x2;
          param_6 = (hkpJacobianSchema *)0xffffffffffffffff;
          *(long *)(local_868 + 8) = (long)param_7 - (long)local_868;
          local_868 = param_7;
        }
        lVar2 = puVar5[1];
        lVar3 = puVar5[2];
        *(hkpVelocityAccumulator **)(param_1 + 0x30) = param_4 + *(uint *)(lVar2 + 0xf0);
        *(hkpVelocityAccumulator **)(param_1 + 0x38) = param_4 + *(uint *)(lVar3 + 0xf0);
        *(long *)(param_1 + 0x40) = lVar2 + 0x170;
        *(long *)(param_1 + 0x48) = lVar3 + 0x170;
        *(undefined8 *)(param_1 + 0x70) = *puVar5;
        local_860 = puVar5[7];
        *(uint *)(param_1 + 0x80) = *(uint *)(lVar2 + 0xf0) >> 7 & 0xffff;
        *(uint *)(param_1 + 0x84) = *(uint *)(lVar3 + 0xf0) >> 7 & 0xffff;
        phVar4 = (hkpConstraintAtom *)puVar5[3];
        local_858 = local_860;
        if (*(short *)phVar4 == 0x1e) {
          hkSimpleContactConstraintDataBuildJacobian(phVar4,param_1,1);
        }
        else {
          hkSolverBuildJacobianFromAtomsNotContact
                    (phVar4,(uint)*(ushort *)(puVar5 + 4),param_1,
                     (hkpConstraintQueryOut *)&local_868);
        }
        iVar6 = (int)lVar7;
        lVar7 = lVar7 + 1;
      } while (iVar6 + 1 < (int)local_840);
    }
  }
  *(undefined4 *)local_868 = 0;
  local_840 = 0;
  if (-1 < (int)local_83c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_848,local_83c * 8);
  }
  return;
}

