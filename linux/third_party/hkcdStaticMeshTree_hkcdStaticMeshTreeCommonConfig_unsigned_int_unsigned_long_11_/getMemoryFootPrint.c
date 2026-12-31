// hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::getMemoryFootPrint(hkcdStaticMeshTreeBase::MemoryStatistics&) const  Linux 0x12a6a90

/* hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::getMemoryFootPrint(hkcdStaticMeshTreeBase::MemoryStatistics&)
   const */

void __thiscall
hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
::getMemoryFootPrint
          (hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
           *this,MemoryStatistics *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  iVar5 = *(int *)(this + 8) * 5;
  *(int *)param_1 = iVar5;
  if (0 < *(int *)(this + 0x48)) {
    lVar4 = 0;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      piVar1 = (int *)(*(long *)(this + 0x40) + 8 + lVar4);
      lVar4 = lVar4 + 0x60;
      iVar5 = iVar5 + *piVar1 * 4;
      *(int *)param_1 = iVar5;
    } while (iVar3 < *(int *)(this + 0x48));
  }
  *(undefined4 *)(param_1 + 4) = 0xa0;
  iVar3 = *(int *)(this + 0x48) * 0x60 + 0xa0;
  *(int *)(param_1 + 4) = iVar3;
  iVar3 = iVar3 + *(int *)(this + 0x58) * 4;
  *(int *)(param_1 + 4) = iVar3;
  iVar3 = iVar3 + *(int *)(this + 0x78) * 4;
  *(int *)(param_1 + 4) = iVar3;
  iVar3 = iVar3 + *(int *)(this + 0x88) * 8;
  *(int *)(param_1 + 4) = iVar3;
  iVar3 = iVar3 + *(int *)(this + 0x68) * 2;
  *(int *)(param_1 + 4) = iVar3;
  iVar2 = *(int *)(this + 0x98);
  *(int *)(param_1 + 8) = iVar2 * 8;
  *(int *)(param_1 + 0xc) = iVar3 + iVar5 + iVar2 * 8;
  return;
}

