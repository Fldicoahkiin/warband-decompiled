// hkAlgorithm::quickSortRecursive<hkSkinnedMeshShape::Part,bool(*)(hkSkinnedMeshShape::Part_const&,hkSkinnedMeshShape::Part_const&)>  macOS 0x1007341e0

/* void hkAlgorithm::quickSortRecursive<hkSkinnedMeshShape::Part, bool (*)(hkSkinnedMeshShape::Part
   const&, hkSkinnedMeshShape::Part const&)>(hkSkinnedMeshShape::Part*, int, int, bool
   (*)(hkSkinnedMeshShape::Part const&, hkSkinnedMeshShape::Part const&)) */

void hkAlgorithm::
     quickSortRecursive<hkSkinnedMeshShape::Part,bool(*)(hkSkinnedMeshShape::Part_const&,hkSkinnedMeshShape::Part_const&)>
               (Part *param_1,int param_2,int param_3,_func_bool_Part_ptr_Part_ptr *param_4)

{
  Part *pPVar1;
  Part *pPVar2;
  Part *pPVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  bool bVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  int iVar23;
  undefined8 local_68;
  undefined8 local_60;
  undefined2 local_58;
  undefined2 local_56;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  long local_38;
  
  uVar22 = (ulong)(uint)param_2;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  do {
    iVar13 = (int)uVar22;
    lVar17 = (long)(iVar13 + param_3 >> 1) * 0x30;
    local_68 = *(undefined8 *)(param_1 + lVar17);
    local_60 = *(undefined8 *)(param_1 + lVar17 + 8);
    local_58 = *(undefined2 *)(param_1 + lVar17 + 0x10);
    local_56 = *(undefined2 *)(param_1 + lVar17 + 0x12);
    pPVar1 = param_1 + lVar17 + 0x20;
    local_48 = *(undefined4 *)pPVar1;
    uStack_44 = *(undefined4 *)(pPVar1 + 4);
    uStack_40 = *(undefined4 *)(pPVar1 + 8);
    uStack_3c = *(undefined4 *)(pPVar1 + 0xc);
    uVar22 = uVar22 & 0xffffffff;
    iVar18 = param_3;
    do {
      uVar15 = (long)(int)uVar22;
      iVar19 = ((int)uVar22 + -1) - iVar18;
      do {
        iVar23 = iVar19;
        uVar22 = uVar15;
        lVar17 = uVar22 * 0x30;
        pPVar1 = param_1 + lVar17;
        bVar16 = (*param_4)(pPVar1,(Part *)&local_68);
        uVar15 = uVar22 + 1;
        iVar19 = iVar23 + 1;
      } while (bVar16);
      iVar19 = -iVar18;
      lVar14 = 0;
      do {
        lVar21 = lVar14;
        bVar16 = (*param_4)((Part *)&local_68,param_1 + lVar21 + (long)iVar18 * 0x30);
        iVar23 = iVar23 + 1;
        iVar19 = iVar19 + 1;
        lVar14 = lVar21 + -0x30;
      } while (bVar16);
      iVar20 = 1 - iVar19;
      if ((int)uVar22 <= iVar20) {
        if (iVar23 != 0) {
          uVar5 = *(undefined8 *)(param_1 + lVar21 + (long)iVar18 * 0x30);
          uVar6 = *(undefined8 *)(param_1 + lVar21 + 8 + (long)iVar18 * 0x30);
          uVar4 = *(undefined4 *)(param_1 + lVar21 + 0x10 + (long)iVar18 * 0x30);
          uVar7 = *(undefined8 *)(param_1 + lVar21 + 0x20 + (long)iVar18 * 0x30);
          uVar8 = *(undefined8 *)(param_1 + lVar21 + 0x28 + (long)iVar18 * 0x30);
          uVar9 = *(undefined8 *)pPVar1;
          *(undefined8 *)(param_1 + lVar21 + 8 + (long)iVar18 * 0x30) = *(undefined8 *)(pPVar1 + 8);
          *(undefined8 *)(param_1 + lVar21 + (long)iVar18 * 0x30) = uVar9;
          *(undefined2 *)(param_1 + lVar21 + 0x10 + (long)iVar18 * 0x30) =
               *(undefined2 *)(param_1 + lVar17 + 0x10);
          *(undefined2 *)(param_1 + lVar21 + 0x12 + (long)iVar18 * 0x30) =
               *(undefined2 *)(param_1 + lVar17 + 0x12);
          pPVar2 = param_1 + lVar17 + 0x20;
          uVar10 = *(undefined4 *)(pPVar2 + 4);
          uVar11 = *(undefined4 *)(pPVar2 + 8);
          uVar12 = *(undefined4 *)(pPVar2 + 0xc);
          pPVar3 = param_1 + lVar21 + 0x20 + (long)iVar18 * 0x30;
          *(undefined4 *)pPVar3 = *(undefined4 *)pPVar2;
          *(undefined4 *)(pPVar3 + 4) = uVar10;
          *(undefined4 *)(pPVar3 + 8) = uVar11;
          *(undefined4 *)(pPVar3 + 0xc) = uVar12;
          *(undefined8 *)(pPVar1 + 8) = uVar6;
          *(undefined8 *)pPVar1 = uVar5;
          *(undefined4 *)(param_1 + lVar17 + 0x10) = uVar4;
          *(undefined8 *)(param_1 + lVar17 + 0x28) = uVar8;
          *(undefined8 *)(param_1 + lVar17 + 0x20) = uVar7;
        }
        uVar22 = (ulong)((int)uVar22 + 1);
        iVar20 = -iVar19;
      }
      iVar18 = iVar20;
    } while ((int)uVar22 <= iVar20);
    if (iVar13 < iVar20) {
      quickSortRecursive<hkSkinnedMeshShape::Part,bool(*)(hkSkinnedMeshShape::Part_const&,hkSkinnedMeshShape::Part_const&)>
                (param_1,iVar13,iVar20,param_4);
    }
  } while ((int)uVar22 < param_3);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

