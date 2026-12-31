// hkDataObjectDict::_readAccess(_hkDataObject_MemberHandle const*, hkTypeManager::SubType)  macOS 0x10086e8a0

undefined1  [16] FUN_10086e8a0(long param_1,long *param_2)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined8 local_38;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  if (0 < (int)uVar2) {
    plVar11 = *(long **)(param_1 + 0x18);
    uVar16 = 0;
    uVar14 = 0xffffffff;
    do {
      uVar13 = uVar16;
      if (*plVar11 != *param_2) {
        uVar13 = uVar14;
      }
      plVar11 = plVar11 + 2;
      uVar15 = (int)uVar16 + 1;
      uVar16 = (ulong)uVar15;
      uVar14 = uVar13;
    } while ((int)uVar15 < (int)uVar2);
    if ((int)uVar13 != -1) goto LAB_10086eb17;
  }
  uVar15 = uVar2;
  if (uVar2 == (*(uint *)(param_1 + 0x24) & 0x3fffffff)) {
    FUN_1007fb310(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x10) + 0x10) + 0x18),
                  (undefined8 *)(param_1 + 0x18),0x10);
    uVar15 = *(uint *)(param_1 + 0x20);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x18) + (long)(int)uVar15 * 0x10) = 0;
  iVar9 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x20) = iVar9 + 1;
  lVar3 = *(long *)(param_1 + 0x18);
  lVar17 = (long)iVar9 * 0x10;
  *(long *)(lVar3 + lVar17) = *param_2;
  puVar4 = (undefined4 *)param_2[2];
  switch(*puVar4) {
  case 6:
    plVar11 = *(long **)(*(long *)(param_1 + 0x10) + 0x10);
    pcVar7 = *(code **)(*plVar11 + 0x58);
    uVar12 = FUN_100851050(puVar4);
    local_38 = (*pcVar7)(plVar11,uVar12);
    plVar11 = *(long **)(*(long *)(param_1 + 0x10) + 0x10);
    plVar11 = (long *)(**(code **)(*plVar11 + 0x30))(plVar11,&local_38,1);
    if (plVar11 != (long *)0x0) {
      *(short *)(plVar11 + 1) = (short)plVar11[1] + 1;
      *(int *)((long)plVar11 + 0xc) = *(int *)((long)plVar11 + 0xc) + 1;
    }
    *(long **)(lVar3 + 8 + lVar17) = plVar11;
    iVar9 = *(int *)((long)plVar11 + 0xc);
    *(int *)((long)plVar11 + 0xc) = iVar9 + 1;
    if (plVar11 != (long *)0x0) {
      *(short *)(plVar11 + 1) = (short)plVar11[1] + -1;
      *(int *)((long)plVar11 + 0xc) = iVar9;
      if (iVar9 == 0) {
        (**(code **)(*plVar11 + 8))(plVar11);
      }
    }
    break;
  case 7:
switchD_10086e99e_caseD_7:
    *(undefined8 *)(lVar3 + 8 + lVar17) = 0;
    break;
  case 8:
    lVar10 = FUN_100866360(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x10),
                           *(undefined8 *)(puVar4 + 2),0);
    *(long *)(lVar3 + 8 + lVar17) = lVar10;
    *(int *)(lVar10 + 0xc) = *(int *)(lVar10 + 0xc) + 1;
    break;
  case 9:
    piVar6 = *(int **)(puVar4 + 2);
    plVar11 = (long *)FUN_100866360(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x10),piVar6,0);
    *(long **)(lVar3 + 8 + lVar17) = plVar11;
    pcVar7 = *(code **)(*plVar11 + 0x28);
    uVar8 = FUN_100851040(puVar4);
    (*pcVar7)(plVar11,uVar8);
    piVar1 = (int *)(*(long *)(lVar3 + 8 + lVar17) + 0xc);
    *piVar1 = *piVar1 + 1;
    if (((param_2[3] != 0) && (*piVar6 == 3)) && (iVar9 = FUN_100851040(puVar4), 0 < iVar9)) {
      lVar10 = param_2[3];
      uVar14 = 0;
      do {
        plVar11 = *(long **)(lVar3 + 8 + lVar17);
        (**(code **)(*plVar11 + 0x88))
                  (*(undefined4 *)(lVar10 + uVar14 * 4),plVar11,uVar14 & 0xffffffff);
        uVar14 = uVar14 + 1;
      } while (iVar9 != (int)uVar14);
    }
    break;
  default:
    puVar5 = (undefined8 *)param_2[3];
    if (puVar5 == (undefined8 *)0x0) goto switchD_10086e99e_caseD_7;
    switch(*puVar4) {
    case 2:
    case 4:
      *(undefined8 *)(lVar3 + 8 + lVar17) = *puVar5;
      break;
    case 3:
      *(undefined4 *)(lVar3 + 8 + lVar17) = *(undefined4 *)puVar5;
      break;
    case 5:
      uVar12 = FUN_10080c460();
      *(undefined8 *)(lVar3 + 8 + lVar17) = uVar12;
    }
  }
  uVar13 = (ulong)uVar2;
LAB_10086eb17:
  auVar18._8_8_ = uVar13;
  auVar18._0_8_ = param_2;
  return auVar18;
}

