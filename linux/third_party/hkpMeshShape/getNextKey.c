// hkpMeshShape::getNextKey(unsigned int) const  Linux 0x1236810

/* hkpMeshShape::getNextKey(unsigned int) const */

uint __thiscall hkpMeshShape::getNextKey(hkpMeshShape *this,uint param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long in_FS_OFFSET;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar4 = param_1 >> (0x20 - (byte)*(undefined4 *)(this + 0x40) & 0x1f);
  uVar3 = 0xffffffffU >> ((byte)*(undefined4 *)(this + 0x40) & 0x1f) & param_1;
  do {
    uVar3 = uVar3 + 1;
    if (*(int *)((long)(int)uVar4 * 0x50 + *(long *)(this + 0x48) + 0x24) <= (int)uVar3) {
      uVar4 = uVar4 + 1;
      if (*(uint *)(this + 0x50) <= uVar4) {
        uVar5 = 0xffffffff;
        break;
      }
      uVar3 = 0;
    }
    uVar5 = uVar4 << (0x20U - (char)*(undefined4 *)(this + 0x40) & 0x1f) | uVar3;
    lVar2 = (**(code **)(*(long *)this + 200))(this,uVar5,local_238);
    local_248 = hkDefaultTriangleDegeneracyTolerance;
    uStack_244 = hkDefaultTriangleDegeneracyTolerance;
    uStack_240 = hkDefaultTriangleDegeneracyTolerance;
    uStack_23c = hkDefaultTriangleDegeneracyTolerance;
    iVar1 = hkcdTriangleUtil::isDegenerate
                      ((hkVector4f *)(lVar2 + 0x20),(hkVector4f *)(lVar2 + 0x30),
                       (hkVector4f *)(lVar2 + 0x40),(hkSimdFloat32 *)&local_248);
  } while (iVar1 != 0);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

