// hkpExtendedMeshShape::getNextKey(unsigned int) const  Linux 0x12334c0

/* hkpExtendedMeshShape::getNextKey(unsigned int) const */

uint __thiscall hkpExtendedMeshShape::getNextKey(hkpExtendedMeshShape *this,uint param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long in_FS_OFFSET;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 local_248 [520];
  long local_40;
  
  uVar6 = param_1 & 0x80000000;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar4 = (param_1 & 0x7fffffff) >> (0x20 - (byte)*(undefined4 *)(this + 0xe8) & 0x1f);
  uVar3 = 0xffffffffU >> ((byte)*(undefined4 *)(this + 0xe8) & 0x1f) & param_1;
  do {
    if (uVar6 == 0) {
      uVar3 = uVar3 + 1;
      if (*(int *)((long)(int)uVar4 * 0x90 + *(long *)(this + 0xf0) + 0x20) <= (int)uVar3) {
        uVar4 = uVar4 + 1;
        if (*(uint *)(this + 0xf8) <= uVar4) {
          if (*(int *)(this + 0x108) != 0) {
            uVar6 = 0x80000000;
            uVar3 = 0xffffffff;
            uVar4 = 0;
            goto LAB_012335a0;
          }
          goto LAB_0123355a;
        }
        goto LAB_012335c7;
      }
    }
    else {
LAB_012335a0:
      uVar3 = uVar3 + 1;
      if (*(int *)((long)(int)uVar4 * 0x50 + *(long *)(this + 0x100) + 0x28) <= (int)uVar3) {
        uVar4 = uVar4 + 1;
        if (*(uint *)(this + 0x108) <= uVar4) {
LAB_0123355a:
          uVar5 = 0xffffffff;
          break;
        }
LAB_012335c7:
        uVar3 = 0;
      }
    }
    uVar5 = uVar3 | uVar6 | uVar4 << (0x20U - (char)*(undefined4 *)(this + 0xe8) & 0x1f);
    lVar2 = (**(code **)(*(long *)this + 0xd8))(this,uVar5,local_248);
    if (*(char *)(lVar2 + 0xc) != '\x02') break;
    local_258 = hkDefaultTriangleDegeneracyTolerance;
    uStack_254 = hkDefaultTriangleDegeneracyTolerance;
    uStack_250 = hkDefaultTriangleDegeneracyTolerance;
    uStack_24c = hkDefaultTriangleDegeneracyTolerance;
    iVar1 = hkcdTriangleUtil::isDegenerate
                      ((hkVector4f *)(lVar2 + 0x20),(hkVector4f *)(lVar2 + 0x30),
                       (hkVector4f *)(lVar2 + 0x40),(hkSimdFloat32 *)&local_258);
  } while (iVar1 != 0);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

