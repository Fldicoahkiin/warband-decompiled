// hkpExtendedMeshShape::getFirstKey() const  Linux 0x12333d0

/* hkpExtendedMeshShape::getFirstKey() const */

uint __thiscall hkpExtendedMeshShape::getFirstKey(hkpExtendedMeshShape *this)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  long in_FS_OFFSET;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 local_228 [520];
  long local_20;
  
  uVar3 = 0xffffffff;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x108) + *(int *)(this + 0xf8) != 0) {
    uVar3 = -(uint)(*(int *)(this + 0xf8) == 0) & 0x80000000;
    lVar2 = (**(code **)(*(long *)this + 0xd8))(this,uVar3,local_228);
    if (*(char *)(lVar2 + 0xc) == '\x02') {
      local_238 = hkDefaultTriangleDegeneracyTolerance;
      uStack_234 = hkDefaultTriangleDegeneracyTolerance;
      uStack_230 = hkDefaultTriangleDegeneracyTolerance;
      uStack_22c = hkDefaultTriangleDegeneracyTolerance;
      iVar1 = hkcdTriangleUtil::isDegenerate
                        ((hkVector4f *)(lVar2 + 0x20),(hkVector4f *)(lVar2 + 0x30),
                         (hkVector4f *)(lVar2 + 0x40),(hkSimdFloat32 *)&local_238);
      if (iVar1 != 0) {
        uVar3 = (**(code **)(*(long *)this + 0xd0))(this,uVar3);
      }
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

