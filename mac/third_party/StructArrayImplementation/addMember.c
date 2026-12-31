// StructArrayImplementation::_addMember(hkDataClassDict::MemberInfo const&, int)  macOS 0x100869040

int FUN_100869040(long param_1,undefined8 *param_2,int param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  undefined8 local_38;
  
  iVar10 = -1;
  if (*(int *)param_2[2] != 1) {
    uVar3 = *(uint *)(param_1 + 0x18);
    if (uVar3 == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
      FUN_1007fb310(*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x18),param_1 + 0x10,0x10);
      uVar3 = *(uint *)(param_1 + 0x18);
    }
    *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)(int)uVar3 * 0x10) = 0;
    iVar10 = *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x18) = iVar10 + 1;
    lVar6 = *(long *)(param_1 + 0x10);
    lVar11 = (long)iVar10 * 0x10;
    *(undefined8 *)(lVar6 + lVar11) = *param_2;
    piVar2 = (int *)param_2[2];
    piVar4 = (int *)FUN_100851060((long)piVar2);
    if (*piVar4 == 6) {
      FUN_100851050(piVar4);
    }
    lVar5 = FUN_100866360(*(undefined8 *)(param_1 + 0x38),piVar2,0);
    puVar1 = (undefined8 *)(lVar6 + 8 + lVar11);
    *(long *)(lVar6 + 8 + lVar11) = lVar5;
    *(int *)(lVar5 + 0xc) = *(int *)(lVar5 + 0xc) + 1;
    plVar8 = *(long **)(lVar6 + 8 + lVar11);
    (**(code **)(*plVar8 + 0x28))(plVar8,param_3);
    if (((param_2[3] != 0) || (*piVar2 == 6)) && (0 < param_3)) {
      iVar10 = 0;
      do {
        switch(*piVar2) {
        case 2:
        case 4:
          (**(code **)(*(long *)*puVar1 + 0xa8))((long *)*puVar1,iVar10,*(undefined8 *)param_2[3]);
          break;
        case 3:
          (**(code **)(*(long *)*puVar1 + 0x88))(*(undefined4 *)param_2[3],(long *)*puVar1,iVar10);
          break;
        case 5:
          (**(code **)(*(long *)*puVar1 + 0x78))((long *)*puVar1,iVar10,param_2[3]);
          break;
        case 6:
          lVar6 = (**(code **)(**(long **)(param_1 + 0x20) + 0x10))();
          lVar6 = *(long *)(lVar6 + 0x10);
          uVar7 = FUN_100851050(piVar2);
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                              (lVar6 + 8,uVar7);
          }
          plVar8 = *(long **)(*(long *)(param_1 + 0x20) + 0x10);
          local_38 = uVar9;
          plVar8 = (long *)(**(code **)(*plVar8 + 0x30))(plVar8,&local_38,0);
          if (plVar8 == (long *)0x0) {
            (**(code **)(*(long *)*puVar1 + 0xb8))((long *)*puVar1,iVar10,0);
          }
          else {
            *(short *)(plVar8 + 1) = (short)plVar8[1] + 1;
            *(int *)((long)plVar8 + 0xc) = *(int *)((long)plVar8 + 0xc) + 1;
            (**(code **)(*(long *)*puVar1 + 0xb8))((long *)*puVar1,iVar10,plVar8);
            *(short *)(plVar8 + 1) = (short)plVar8[1] + -1;
            piVar4 = (int *)((long)plVar8 + 0xc);
            *piVar4 = *piVar4 + -1;
            if (*piVar4 == 0) {
              (**(code **)(*plVar8 + 8))(plVar8);
            }
          }
          break;
        case 9:
          if (**(int **)(piVar2 + 2) == 3) {
            (**(code **)(*(long *)*puVar1 + 0x68))((long *)*puVar1,iVar10,param_2[3]);
          }
        }
        iVar10 = iVar10 + 1;
      } while (param_3 != iVar10);
    }
    iVar10 = *(int *)(param_1 + 0x18) + -1;
  }
  return iVar10;
}

