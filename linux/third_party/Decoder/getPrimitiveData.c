// hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Decoder::getPrimitiveData(int) const  Linux 0x130e130

/* hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::Decoder::getPrimitiveData(int) const */

undefined4 __thiscall
hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
::Decoder::getPrimitiveData(Decoder *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = 0;
  iVar2 = *(byte *)(*(long *)(this + 0x48) + 0x54) - 1;
  while( true ) {
    iVar3 = iVar2;
    iVar2 = (iVar3 - iVar4) + 1;
    if (iVar2 < 5) break;
    iVar2 = iVar4 + iVar3 >> 1;
    puVar5 = (undefined4 *)(*(long *)(this + 0x70) + (long)iVar2 * 8);
    if (-1 < (int)(param_1 - (uint)*(byte *)(puVar5 + 1))) {
      if ((int)(param_1 - (uint)*(byte *)(puVar5 + 1)) < (int)(uint)*(byte *)((long)puVar5 + 5))
      goto LAB_0130e1c8;
      iVar4 = iVar2 + 1;
      iVar2 = iVar3;
    }
  }
  puVar5 = (undefined4 *)(*(long *)(this + 0x70) + (long)iVar4 * 8);
  if (0 < iVar2) {
    puVar1 = puVar5 + (ulong)(uint)(iVar3 - iVar4) * 2 + 2;
    do {
      if ((-1 < (int)(param_1 - (uint)*(byte *)(puVar5 + 1))) &&
         ((int)(param_1 - (uint)*(byte *)(puVar5 + 1)) < (int)(uint)*(byte *)((long)puVar5 + 5)))
      goto LAB_0130e1c8;
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar1);
  }
  puVar5 = (undefined4 *)0x0;
LAB_0130e1c8:
  return *puVar5;
}

