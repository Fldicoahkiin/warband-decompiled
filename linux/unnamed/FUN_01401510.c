// FUN_01401510  Linux 0x1401510

void FUN_01401510(CollisionEntry *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  CollisionEntry *pCVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  CollisionEntry *pCVar10;
  CollisionEntry *pCVar11;
  
  iVar8 = 0;
LAB_0140151c:
  lVar1 = *(long *)(param_1 + (long)(iVar8 + param_2 >> 1) * 0x10 + 8);
  pCVar11 = param_1 + (long)iVar8 * 0x10 + 8;
  uVar9 = *(uint *)(lVar1 + 0x24);
  iVar7 = iVar8;
  iVar6 = param_2;
  do {
    iVar3 = iVar7 + 1;
    if (uVar9 <= *(uint *)(*(long *)pCVar11 + 0x24)) {
      pCVar10 = param_1 + (long)iVar6 * 0x10;
      lVar5 = *(long *)(pCVar10 + 8);
      if (uVar9 < *(uint *)(lVar5 + 0x24)) {
        pCVar4 = param_1 + (long)iVar6 * 0x10 + -0x10;
        do {
          pCVar10 = pCVar4;
          lVar5 = *(long *)(pCVar10 + 8);
          iVar6 = iVar6 + -1;
          pCVar4 = pCVar10 + -0x10;
        } while (uVar9 < *(uint *)(lVar5 + 0x24));
      }
      if (iVar6 < iVar7) break;
      if (iVar6 != iVar7) {
        lVar2 = *(long *)pCVar10;
        *(long *)pCVar10 = *(long *)(pCVar11 + -8);
        *(long *)(pCVar10 + 8) = *(long *)pCVar11;
        *(long *)(pCVar11 + -8) = lVar2;
        *(long *)pCVar11 = lVar5;
      }
      iVar6 = iVar6 + -1;
      iVar7 = iVar3;
      if (iVar6 < iVar3) break;
      uVar9 = *(uint *)(lVar1 + 0x24);
    }
    pCVar11 = pCVar11 + 0x10;
    iVar7 = iVar3;
  } while( true );
  if (iVar8 < iVar6) {
    hkAlgorithm::
    quickSortRecursive<hkpLinkedCollidable::CollisionEntry,bool(*)(hkpLinkedCollidable::CollisionEntry_const&,hkpLinkedCollidable::CollisionEntry_const&)>
              (param_1,iVar8,iVar6,FUN_014014d0);
  }
  if (param_2 <= iVar7) {
    return;
  }
  iVar8 = iVar7;
  goto LAB_0140151c;
}

