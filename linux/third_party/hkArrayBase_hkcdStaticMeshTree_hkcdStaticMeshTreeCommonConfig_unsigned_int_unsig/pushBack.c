// hkArrayBase<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::SubTree>::_pushBack(hkMemoryAllocator&, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::SubTree const&)  Linux 0x12a7de0

/* hkArrayBase<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11,
   21>, hkpBvCompressedMeshShapeTreeDataRun>::SubTree>::_pushBack(hkMemoryAllocator&,
   hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::SubTree const&) */

void __thiscall
hkArrayBase<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::SubTree>
::_pushBack(hkArrayBase<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::SubTree>
            *this,hkMemoryAllocator *param_1,SubTree *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 8);
  if (uVar2 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(param_1,this,0x18);
    uVar2 = *(uint *)(this + 8);
  }
  puVar1 = (undefined8 *)(*(long *)this + (long)(int)uVar2 * 0x18);
  *puVar1 = *(undefined8 *)param_2;
  puVar1[1] = *(undefined8 *)(param_2 + 8);
  puVar1[2] = *(undefined8 *)(param_2 + 0x10);
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

