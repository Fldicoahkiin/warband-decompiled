// hkpExtendedMeshShape::_getNumChildShapesInTrianglesSubpart(hkpExtendedMeshShape::TrianglesSubpart const&, int) const  Linux 0x12341b0

/* hkpExtendedMeshShape::_getNumChildShapesInTrianglesSubpart(hkpExtendedMeshShape::TrianglesSubpart
   const&, int) const */

int __thiscall
hkpExtendedMeshShape::_getNumChildShapesInTrianglesSubpart
          (hkpExtendedMeshShape *this,TrianglesSubpart *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long in_FS_OFFSET;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  hkpShapeBufferStorage local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(param_1 + 0x20) < 1) {
    iVar3 = 0;
  }
  else {
    uVar4 = 0;
    iVar3 = 0;
    do {
      lVar2 = getChildShape(this,param_2 << (-(char)*(undefined4 *)(this + 0xe8) & 0x1fU) | uVar4,
                            local_248);
      local_258 = hkDefaultTriangleDegeneracyTolerance;
      uStack_254 = hkDefaultTriangleDegeneracyTolerance;
      uStack_250 = hkDefaultTriangleDegeneracyTolerance;
      uStack_24c = hkDefaultTriangleDegeneracyTolerance;
      iVar1 = hkcdTriangleUtil::isDegenerate
                        ((hkVector4f *)(lVar2 + 0x20),(hkVector4f *)(lVar2 + 0x30),
                         (hkVector4f *)(lVar2 + 0x40),(hkSimdFloat32 *)&local_258);
      iVar3 = iVar3 + (uint)(iVar1 == 0);
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < *(int *)(param_1 + 0x20));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}

