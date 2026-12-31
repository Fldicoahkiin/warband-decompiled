// hkClass::updateMetadataInplace(hkClass*, hkPointerMap<hkClass const*, int, hkContainerHeapAllocator>&, int)  Linux 0x1380b50

/* hkClass::updateMetadataInplace(hkClass*, hkPointerMap<hkClass const*, int,
   hkContainerHeapAllocator>&, int) */

void hkClass::updateMetadataInplace(hkClass *param_1,hkPointerMap *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  
  if (param_3 == 1) {
    FUN_01380960();
    uVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       param_2,(ulong)param_1,0);
    if ((uVar1 & 4) == 0) {
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)param_2,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,
                 (long)(int)(uVar1 | 4));
      pcVar3 = (char *)getName(param_1);
      iVar2 = hkString::strCmp(pcVar3,"hkpConstraintInstance");
      if (iVar2 == 0) {
        lVar4 = getDeclaredMember(param_1,2);
        lVar5 = getMember((hkClass *)::hkClassMemberClass,4);
        *(undefined1 *)(lVar4 + (ulong)*(ushort *)(lVar5 + 0x1e)) = 0x19;
      }
    }
  }
  else if (3 < param_3) {
    if (param_3 != 4) {
      return;
    }
    goto LAB_01380c27;
  }
  FUN_01380a90(param_1,param_2,2,FUN_013808a0);
LAB_01380c27:
  FUN_01380a90(param_1,param_2,8,FUN_013808c0);
  return;
}

