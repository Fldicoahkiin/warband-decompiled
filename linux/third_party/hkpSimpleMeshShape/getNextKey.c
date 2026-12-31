// hkpSimpleMeshShape::getNextKey(unsigned int) const  Linux 0x12161b0

/* hkpSimpleMeshShape::getNextKey(unsigned int) const */

int __thiscall hkpSimpleMeshShape::getNextKey(hkpSimpleMeshShape *this,uint param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = param_1 + 1;
  if (iVar4 < *(int *)(this + 0x40)) {
    lVar5 = (long)iVar4 << 4;
    do {
      lVar1 = *(long *)(this + 0x28);
      piVar3 = (int *)(*(long *)(this + 0x38) + lVar5);
      local_38 = hkDefaultTriangleDegeneracyTolerance;
      uStack_34 = hkDefaultTriangleDegeneracyTolerance;
      uStack_30 = hkDefaultTriangleDegeneracyTolerance;
      uStack_2c = hkDefaultTriangleDegeneracyTolerance;
      iVar2 = hkcdTriangleUtil::isDegenerate
                        ((hkVector4f *)(lVar1 + (long)*piVar3 * 0x10),
                         (hkVector4f *)((long)piVar3[1] * 0x10 + lVar1),
                         (hkVector4f *)((long)piVar3[2] * 0x10 + lVar1),(hkSimdFloat32 *)&local_38);
      if (iVar2 == 0) {
        return iVar4;
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 0x10;
    } while (iVar4 < *(int *)(this + 0x40));
  }
  return -1;
}

