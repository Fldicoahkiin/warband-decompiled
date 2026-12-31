// hkpCompressedMeshShape::ConvexPiece::getVertices(float, hkQsTransformf const&, hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Linux 0x122bf70

/* hkpCompressedMeshShape::ConvexPiece::getVertices(float, hkQsTransformf const&,
   hkArray<hkVector4f, hkContainerHeapAllocator>&) const */

void __thiscall
hkpCompressedMeshShape::ConvexPiece::getVertices
          (ConvexPiece *this,float param_1,hkQsTransformf *param_2,hkArray *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  iVar7 = *(int *)(this + 0x18) / 3;
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar7) {
    iVar8 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    iVar6 = iVar7;
    if (iVar7 <= iVar8) {
      iVar6 = iVar8;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar6,0x10);
  }
  *(int *)(param_3 + 8) = iVar7;
  if (0 < *(int *)(this + 0x18)) {
    lVar9 = 0;
    iVar7 = 0;
    do {
      lVar4 = *(long *)(this + 0x10);
      puVar1 = (ushort *)(lVar4 + lVar9);
      puVar2 = (ushort *)(lVar4 + 2 + lVar9);
      puVar3 = (ushort *)(lVar4 + 4 + lVar9);
      lVar9 = lVar9 + 6;
      local_48 = (float)*puVar1 * param_1 + *(float *)this;
      fStack_44 = (float)*puVar2 * param_1 + *(float *)(this + 4);
      fStack_40 = (float)*puVar3 * param_1 + *(float *)(this + 8);
      fStack_3c = param_1 * 0.0 + *(float *)(this + 0xc);
      hkVector4f::setTransformedPos((hkVector4f *)&local_48,param_2,(hkVector4f *)&local_48);
      iVar8 = iVar7 + 3;
      puVar5 = (undefined8 *)((long)(iVar7 / 3) * 0x10 + *(long *)param_3);
      *puVar5 = CONCAT44(fStack_44,local_48);
      puVar5[1] = CONCAT44(fStack_3c,fStack_40);
      iVar7 = iVar8;
    } while (iVar8 < *(int *)(this + 0x18));
  }
  return;
}

