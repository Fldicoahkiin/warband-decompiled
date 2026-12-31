// void hkAlgorithm::quickSortRecursive<hkpLinkedCollidable::CollisionEntry, bool (*)(hkpLinkedCollidable::CollisionEntry const&, hkpLinkedCollidable::CollisionEntry const&)>(hkpLinkedCollidable::CollisionEntry*, int, int, bool (*)(hkpLinkedCollidable::CollisionEntry const&, hkpLinkedCollidable::CollisionEntry const&))  Linux 0x1401750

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
  bool bVar3;
  int iVar4;
  CollisionEntry *pCVar5;
  int iVar6;
  CollisionEntry *pCVar7;
  int local_5c;
  int local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  local_50 = param_2;
LAB_01401775:
  pCVar5 = param_1 + (long)local_50 * 0x10;
  local_48 = *(undefined8 *)(param_1 + (long)(local_50 + param_3 >> 1) * 0x10);
  local_40 = *(undefined8 *)(param_1 + (long)(local_50 + param_3 >> 1) * 0x10 + 8);
  iVar4 = param_3;
  local_5c = local_50;
  do {
    iVar6 = local_5c + 1;
    bVar3 = (*param_4)(pCVar5,(CollisionEntry *)&local_48);
    if (!bVar3) {
      pCVar7 = param_1 + (long)iVar4 * 0x10;
      while( true ) {
        bVar3 = (*param_4)((CollisionEntry *)&local_48,pCVar7);
        if (!bVar3) break;
        iVar4 = iVar4 + -1;
        pCVar7 = pCVar7 + -0x10;
      }
      if (iVar4 < local_5c) break;
      if (iVar4 != local_5c) {
        uVar1 = *(undefined8 *)pCVar7;
        uVar2 = *(undefined8 *)(pCVar7 + 8);
        *(undefined8 *)pCVar7 = *(undefined8 *)pCVar5;
        *(undefined8 *)(pCVar7 + 8) = *(undefined8 *)(pCVar5 + 8);
        *(undefined8 *)pCVar5 = uVar1;
        *(undefined8 *)(pCVar5 + 8) = uVar2;
      }
      iVar4 = iVar4 + -1;
      local_5c = iVar6;
      if (iVar4 < iVar6) break;
    }
    pCVar5 = pCVar5 + 0x10;
    local_5c = iVar6;
  } while( true );
  if (local_50 < iVar4) {
    quickSortRecursive<hkpLinkedCollidable::CollisionEntry,bool(*)(hkpLinkedCollidable::CollisionEntry_const&,hkpLinkedCollidable::CollisionEntry_const&)>
              (param_1,local_50,iVar4,param_4);
  }
  if (param_3 <= local_5c) {
    return;
  }
  local_50 = local_5c;
  goto LAB_01401775;
}

