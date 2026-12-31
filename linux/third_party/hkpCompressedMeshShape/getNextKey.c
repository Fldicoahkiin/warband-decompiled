// hkpCompressedMeshShape::getNextKey(unsigned int) const  Linux 0x122af00

/* hkpCompressedMeshShape::getNextKey(unsigned int) const */

uint __thiscall hkpCompressedMeshShape::getNextKey(hkpCompressedMeshShape *this,uint param_1)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  ushort *puVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long in_FS_OFFSET;
  long local_270;
  uint local_268 [4];
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 0xffffffff) {
    uVar6 = 0;
  }
  else {
    bVar5 = (byte)*(undefined4 *)(this + 0x28);
    uVar7 = param_1 >> (bVar5 & 0x1f);
    uVar10 = *(uint *)(this + 0x30) & param_1;
    uVar6 = uVar10 + 1;
    if (uVar7 != 0) goto LAB_0122af4d;
  }
  if ((int)uVar6 < *(int *)(this + 0x98)) {
    lVar9 = (long)(int)uVar6 << 4;
    do {
      lVar3 = *(long *)(this + 0x80);
      puVar4 = (ushort *)(*(long *)(this + 0x90) + lVar9);
      local_258 = hkDefaultTriangleDegeneracyTolerance;
      uStack_254 = hkDefaultTriangleDegeneracyTolerance;
      uStack_250 = hkDefaultTriangleDegeneracyTolerance;
      uStack_24c = hkDefaultTriangleDegeneracyTolerance;
      iVar8 = hkcdTriangleUtil::isDegenerate
                        ((hkVector4f *)((ulong)*puVar4 * 0x10 + lVar3),
                         (hkVector4f *)((ulong)puVar4[1] * 0x10 + lVar3),
                         (hkVector4f *)(lVar3 + (ulong)puVar4[2] * 0x10),(hkSimdFloat32 *)&local_258
                        );
      if (iVar8 == 0) goto LAB_0122b10d;
      uVar6 = uVar6 + 1;
      lVar9 = lVar9 + 0x10;
    } while ((int)uVar6 < *(int *)(this + 0x98));
  }
  bVar5 = (byte)*(undefined4 *)(this + 0x28);
  uVar10 = 0xffffffff;
  uVar7 = 1;
LAB_0122af4d:
  uVar11 = (1 << (0x20 - bVar5 & 0x1f)) - 1;
  if ((uVar7 == uVar11) || (iVar8 = uVar7 - 1, *(int *)(this + 0xa8) <= iVar8)) {
    uVar10 = uVar10 + 1;
  }
  else {
    local_270 = (long)iVar8 * 0x60;
    do {
      local_268[0] = 0;
      iVar8 = iVar8 + 1;
      lVar9 = *(long *)(this + 0xa0);
      while( true ) {
        uVar1 = *(ushort *)((Chunk *)(local_270 + lVar9) + 0x54);
        if (uVar1 == 0xffff) {
          uVar10 = Chunk::getNextIndex((Chunk *)(local_270 + lVar9),uVar10,(int *)local_268);
        }
        else {
          uVar10 = Chunk::getNextIndex((Chunk *)((ulong)uVar1 * 0x60 + *(long *)(this + 0xa0)),
                                       uVar10,(int *)local_268);
        }
        if (uVar10 == 0xffffffff) break;
        uVar6 = iVar8 << ((byte)*(undefined4 *)(this + 0x28) & 0x1f) |
                (local_268[0] & 1) << ((byte)*(undefined4 *)(this + 0x24) & 0x1f) |
                *(uint *)(this + 0x2c) & uVar10;
        lVar3 = (**(code **)(*(long *)this + 0xc0))(this,uVar6,local_248);
        local_258 = hkDefaultTriangleDegeneracyTolerance;
        uStack_254 = hkDefaultTriangleDegeneracyTolerance;
        uStack_250 = hkDefaultTriangleDegeneracyTolerance;
        uStack_24c = hkDefaultTriangleDegeneracyTolerance;
        iVar2 = hkcdTriangleUtil::isDegenerate
                          ((hkVector4f *)(lVar3 + 0x20),(hkVector4f *)(lVar3 + 0x30),
                           (hkVector4f *)(lVar3 + 0x40),(hkSimdFloat32 *)&local_258);
        if (iVar2 == 0) goto LAB_0122b10d;
      }
      local_270 = local_270 + 0x60;
    } while (iVar8 < *(int *)(this + 0xa8));
    uVar10 = 0;
  }
  uVar6 = 0xffffffff;
  if ((int)uVar10 < *(int *)(this + 0xb8)) {
    uVar6 = uVar11 << ((byte)*(undefined4 *)(this + 0x28) & 0x1f) | uVar10;
  }
LAB_0122b10d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}

