// hkpConvexPieceShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const  Linux 0x122e9e0

/* hkpConvexPieceShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const */

void __thiscall
hkpConvexPieceShape::convertVertexIdsToVertices
          (hkpConvexPieceShape *this,ushort *param_1,int param_2,hkcdVertex *param_3)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long in_FS_OFFSET;
  undefined1 auStack_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar5 = param_2 + -1;
  if (-1 < iVar5) {
    do {
      iVar5 = iVar5 + -1;
      uVar2 = *param_1;
      param_1 = param_1 + 1;
      lVar4 = (**(code **)(*(long *)(*(long *)(this + 0x38) + 0x18) + 0x30))
                        (*(long *)(this + 0x38) + 0x18,
                         *(undefined4 *)(*(long *)(this + 0x40) + (long)(int)(uVar2 / 3) * 4),
                         auStack_248);
      puVar1 = (undefined8 *)(lVar4 + 0x20 + (long)(int)((uint)uVar2 % 3) * 0x10);
      uVar3 = puVar1[1];
      *(undefined8 *)param_3 = *puVar1;
      *(undefined8 *)(param_3 + 8) = uVar3;
      *(uint *)(param_3 + 0xc) = uVar2 | 0x3f000000;
      param_3 = param_3 + 0x10;
    } while (iVar5 != -1);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

