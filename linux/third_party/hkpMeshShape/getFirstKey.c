// hkpMeshShape::getFirstKey() const  Linux 0x1236540

/* hkpMeshShape::getFirstKey() const */

undefined8 __thiscall hkpMeshShape::getFirstKey(hkpMeshShape *this)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long in_FS_OFFSET;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 local_218 [520];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = 0xffffffff;
  if (*(int *)(this + 0x50) != 0) {
    lVar3 = (**(code **)(*(long *)this + 200))(this,0,local_218);
    local_228 = hkDefaultTriangleDegeneracyTolerance;
    uStack_224 = hkDefaultTriangleDegeneracyTolerance;
    uStack_220 = hkDefaultTriangleDegeneracyTolerance;
    uStack_21c = hkDefaultTriangleDegeneracyTolerance;
    iVar1 = hkcdTriangleUtil::isDegenerate
                      ((hkVector4f *)(lVar3 + 0x20),(hkVector4f *)(lVar3 + 0x30),
                       (hkVector4f *)(lVar3 + 0x40),(hkSimdFloat32 *)&local_228);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*(long *)this + 0xc0))(this,0);
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

