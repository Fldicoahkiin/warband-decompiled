// void hkAlgorithm::quickSortRecursive<hkSkinnedMeshShape::Part, bool (*)(hkSkinnedMeshShape::Part const&, hkSkinnedMeshShape::Part const&)>(hkSkinnedMeshShape::Part*, int, int, bool (*)(hkSkinnedMeshShape::Part const&, hkSkinnedMeshShape::Part const&))  Linux 0x11dcd70

/* void hkAlgorithm::quickSortRecursive<hkSkinnedMeshShape::Part, bool (*)(hkSkinnedMeshShape::Part
   const&, hkSkinnedMeshShape::Part const&)>(hkSkinnedMeshShape::Part*, int, int, bool
   (*)(hkSkinnedMeshShape::Part const&, hkSkinnedMeshShape::Part const&)) */

void hkAlgorithm::
     quickSortRecursive<hkSkinnedMeshShape::Part,bool(*)(hkSkinnedMeshShape::Part_const&,hkSkinnedMeshShape::Part_const&)>
               (Part *param_1,int param_2,int param_3,_func_bool_Part_ptr_Part_ptr *param_4)

{
  Part *pPVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  bool bVar11;
  Part *pPVar12;
  Part *pPVar13;
  int iVar14;
  Part *pPVar15;
  int iVar16;
  Part *pPVar17;
  int local_94;
  int local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined2 local_58;
  undefined2 local_56;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_70 = param_2;
LAB_011dcd95:
  pPVar12 = param_1 + (long)(local_70 + param_3 >> 1) * 0x30;
  local_58 = *(undefined2 *)(pPVar12 + 0x10);
  local_68 = *(undefined8 *)pPVar12;
  uStack_60 = *(undefined8 *)(pPVar12 + 8);
  local_48 = *(undefined8 *)(pPVar12 + 0x20);
  uStack_40 = *(undefined8 *)(pPVar12 + 0x28);
  local_56 = *(undefined2 *)(pPVar12 + 0x12);
  pPVar15 = param_1 + (long)local_70 * 0x30;
  pPVar12 = pPVar15 + 0x10;
  pPVar1 = pPVar15 + 0x20;
  iVar14 = param_3;
  local_94 = local_70;
  do {
    iVar16 = local_94 + 1;
    bVar11 = (*param_4)(pPVar15,(Part *)&local_68);
    if (!bVar11) {
      pPVar17 = param_1 + (long)iVar14 * 0x30;
      while( true ) {
        bVar11 = (*param_4)((Part *)&local_68,pPVar17);
        if (!bVar11) break;
        iVar14 = iVar14 + -1;
        pPVar17 = pPVar17 + -0x30;
      }
      if (iVar14 < local_94) break;
      if (iVar14 != local_94) {
        uVar4 = *(undefined4 *)pPVar17;
        uVar5 = *(undefined4 *)(pPVar17 + 4);
        uVar6 = *(undefined4 *)(pPVar17 + 8);
        *(undefined4 *)pPVar17 = *(undefined4 *)pPVar15;
        uVar7 = *(undefined4 *)(pPVar17 + 0xc);
        uVar2 = *(undefined2 *)(pPVar17 + 0x10);
        uVar3 = *(undefined2 *)(pPVar17 + 0x12);
        *(undefined4 *)(pPVar17 + 4) = *(undefined4 *)(pPVar15 + 4);
        uVar8 = *(undefined8 *)(pPVar17 + 0x20);
        uVar9 = *(undefined8 *)(pPVar17 + 0x28);
        *(undefined4 *)(pPVar17 + 8) = *(undefined4 *)(pPVar15 + 8);
        *(undefined4 *)(pPVar17 + 0xc) = *(undefined4 *)(pPVar15 + 0xc);
        pPVar13 = pPVar15 + ((long)local_70 * -0x30 - (long)param_1);
        *(undefined2 *)(pPVar17 + 0x10) = *(undefined2 *)(pPVar13 + (long)pPVar12);
        *(undefined2 *)(pPVar17 + 0x12) = *(undefined2 *)(pPVar15 + 0x12);
        uVar10 = *(undefined8 *)(pPVar13 + (long)pPVar1 + 8);
        *(undefined8 *)(pPVar17 + 0x20) = *(undefined8 *)(pPVar13 + (long)pPVar1);
        *(undefined8 *)(pPVar17 + 0x28) = uVar10;
        *(undefined4 *)pPVar15 = uVar4;
        *(undefined4 *)(pPVar15 + 4) = uVar5;
        *(undefined4 *)(pPVar15 + 8) = uVar6;
        *(undefined4 *)(pPVar15 + 0xc) = uVar7;
        *(undefined2 *)(pPVar13 + (long)pPVar12) = uVar2;
        *(undefined2 *)(pPVar15 + 0x12) = uVar3;
        *(undefined8 *)(pPVar13 + (long)pPVar1) = uVar8;
        *(undefined8 *)(pPVar13 + (long)pPVar1 + 8) = uVar9;
      }
      iVar14 = iVar14 + -1;
      local_94 = iVar16;
      if (iVar14 < iVar16) break;
    }
    pPVar15 = pPVar15 + 0x30;
    local_94 = iVar16;
  } while( true );
  if (local_70 < iVar14) {
    quickSortRecursive<hkSkinnedMeshShape::Part,bool(*)(hkSkinnedMeshShape::Part_const&,hkSkinnedMeshShape::Part_const&)>
              (param_1,local_70,iVar14,param_4);
  }
  if (param_3 <= local_94) {
    return;
  }
  local_70 = local_94;
  goto LAB_011dcd95;
}

