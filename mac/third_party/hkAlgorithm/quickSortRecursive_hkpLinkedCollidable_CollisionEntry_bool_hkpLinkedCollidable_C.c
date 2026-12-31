// hkAlgorithm::quickSortRecursive<hkpLinkedCollidable::CollisionEntry,bool(*)(hkpLinkedCollidable::CollisionEntry_const&,hkpLinkedCollidable::CollisionEntry_const&)>  macOS 0x1008cc430

/* void hkAlgorithm::quickSortRecursive<hkpLinkedCollidable::CollisionEntry, bool
   (*)(hkpLinkedCollidable::CollisionEntry const&, hkpLinkedCollidable::CollisionEntry
   const&)>(hkpLinkedCollidable::CollisionEntry*, int, int, bool
   (*)(hkpLinkedCollidable::CollisionEntry const&, hkpLinkedCollidable::CollisionEntry const&)) */

void hkAlgorithm::
     quickSortRecursive<hkpLinkedCollidable::CollisionEntry,bool(*)(hkpLinkedCollidable::CollisionEntry_const&,hkpLinkedCollidable::CollisionEntry_const&)>
               (CollisionEntry *param_1,int param_2,int param_3,
               _func_bool_CollisionEntry_ptr_CollisionEntry_ptr *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  CollisionEntry *pCVar12;
  CollisionEntry *pCVar11;
  CollisionEntry *pCVar13;
  int iVar14;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar10 = (ulong)(uint)param_2;
  do {
    iVar4 = (int)uVar10;
    lVar8 = (long)(iVar4 + param_3 >> 1) * 0x10;
    local_48 = *(undefined8 *)(param_1 + lVar8);
    local_40 = *(undefined8 *)(param_1 + lVar8 + 8);
    iVar9 = param_3;
    do {
      uVar5 = (long)(int)uVar10;
      iVar7 = ((int)uVar10 + -1) - iVar9;
      do {
        iVar14 = iVar7;
        uVar10 = uVar5;
        pCVar13 = param_1 + uVar10 * 0x10;
        bVar6 = (*param_4)(pCVar13,(CollisionEntry *)&local_48);
        uVar5 = uVar10 + 1;
        iVar7 = iVar14 + 1;
      } while (bVar6);
      iVar7 = -iVar9;
      pCVar11 = param_1 + (long)iVar9 * 0x10 + 0x10;
      do {
        pCVar12 = pCVar11;
        pCVar11 = pCVar12 + -0x10;
        bVar6 = (*param_4)((CollisionEntry *)&local_48,pCVar11);
        iVar14 = iVar14 + 1;
        iVar7 = iVar7 + 1;
      } while (bVar6);
      iVar9 = 1 - iVar7;
      if ((int)uVar10 <= iVar9) {
        if (iVar14 != 0) {
          uVar1 = *(undefined8 *)pCVar11;
          uVar2 = *(undefined8 *)(pCVar12 + -8);
          uVar3 = *(undefined8 *)pCVar13;
          *(undefined8 *)(pCVar12 + -8) = *(undefined8 *)(pCVar13 + 8);
          *(undefined8 *)pCVar11 = uVar3;
          *(undefined8 *)(pCVar13 + 8) = uVar2;
          *(undefined8 *)pCVar13 = uVar1;
        }
        uVar10 = (ulong)((int)uVar10 + 1);
        iVar9 = -iVar7;
      }
    } while ((int)uVar10 <= iVar9);
    if (iVar4 < iVar9) {
      quickSortRecursive<hkpLinkedCollidable::CollisionEntry,bool(*)(hkpLinkedCollidable::CollisionEntry_const&,hkpLinkedCollidable::CollisionEntry_const&)>
                (param_1,iVar4,iVar9,param_4);
    }
  } while ((int)uVar10 < param_3);
  return;
}

