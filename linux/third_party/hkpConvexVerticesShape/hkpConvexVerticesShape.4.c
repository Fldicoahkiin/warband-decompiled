// hkpConvexVerticesShape::hkpConvexVerticesShape(hkStridedVertices const&, hkArray<hkVector4f, hkContainerHeapAllocator> const&, float)  Linux 0x12316a0

/* hkpConvexVerticesShape::hkpConvexVerticesShape(hkStridedVertices const&, hkArray<hkVector4f,
   hkContainerHeapAllocator> const&, float) */

void __thiscall
hkpConvexVerticesShape::hkpConvexVerticesShape
          (hkpConvexVerticesShape *this,hkStridedVertices *param_1,hkArray *param_2,float param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int local_1c;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpConvexVerticesShape)0x5;
  this[0xd] = (hkpConvexVerticesShape)0x4;
  this[0xe] = (hkpConvexVerticesShape)0x0;
  this[0xf] = (hkpConvexVerticesShape)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(float *)(this + 0x18) = param_3;
  *(undefined ***)this = &PTR__hkpConvexVerticesShape_019c40f0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  this[0x54] = (hkpConvexVerticesShape)0x0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined8 *)(this + 0x68) = 0;
  iVar4 = *(int *)(param_2 + 8);
  if (iVar4 < 1) {
    *(int *)(this + 0x60) = iVar4;
  }
  else {
    local_1c = iVar4 << 4;
    lVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_1c);
    *(long *)(this + 0x58) = lVar3;
    iVar4 = local_1c;
    if (local_1c < 0) {
      iVar4 = local_1c + 0xf;
    }
    *(int *)(this + 100) = iVar4 >> 4;
    iVar4 = *(int *)(param_2 + 8);
    *(int *)(this + 0x60) = iVar4;
    lVar1 = *(long *)param_2;
    if (0 < iVar4) {
      lVar5 = 0;
      do {
        uVar2 = ((undefined8 *)(lVar1 + lVar5))[1];
        *(undefined8 *)(lVar3 + lVar5) = *(undefined8 *)(lVar1 + lVar5);
        ((undefined8 *)(lVar3 + lVar5))[1] = uVar2;
        lVar5 = lVar5 + 0x10;
      } while (lVar5 != ((ulong)(iVar4 - 1) + 1) * 0x10);
    }
  }
  copyVertexData(this,*(float **)param_1,*(int *)(param_1 + 0xc),*(int *)(param_1 + 8));
  return;
}

