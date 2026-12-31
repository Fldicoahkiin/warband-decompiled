// hkpConvexPieceMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  Linux 0x122e750

/* hkpConvexPieceMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const */

hkpShapeBufferStorage * __thiscall
hkpConvexPieceMeshShape::getChildShape
          (hkpConvexPieceMeshShape *this,uint param_1,hkpShapeBufferStorage *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char cVar9;
  long lVar10;
  uint *puVar11;
  int iVar12;
  undefined8 *puVar13;
  long lVar14;
  long in_FS_OFFSET;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  hkpConvexPieceShape::hkpConvexPieceShape((hkpConvexPieceShape *)param_2,*(float *)(this + 0x38));
  *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(this + 0x30);
  lVar14 = *(long *)(this + 0x28);
  if (param_1 < *(uint *)(lVar14 + 0x28)) {
    puVar13 = (undefined8 *)((ulong)(param_2 + 0x5f) & 0xfffffffffffffff0);
    puVar2 = (uint *)((ulong)*(uint *)(*(long *)(lVar14 + 0x20) + (long)(int)param_1 * 4) * 4 +
                     *(long *)(lVar14 + 0x10));
    uVar3 = *puVar2;
    puVar11 = puVar2 + 1;
    *(undefined8 **)(param_2 + 0x28) = puVar13;
    *(uint **)(param_2 + 0x40) = puVar11;
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(uint *)(param_2 + 0x48) = uVar3;
    if (0 < (int)uVar3) {
      iVar12 = 0;
      lVar14 = 0;
      while( true ) {
        lVar10 = (**(code **)(*(long *)(*(long *)(this + 0x30) + 0x18) + 0x30))
                           (*(long *)(this + 0x30) + 0x18,puVar11[lVar14],local_248);
        cVar9 = vertexIsSet(this,puVar2,iVar12);
        if (cVar9 != '\0') {
          uVar8 = *(undefined8 *)(lVar10 + 0x28);
          *puVar13 = *(undefined8 *)(lVar10 + 0x20);
          puVar13[1] = uVar8;
          puVar13 = puVar13 + 2;
          *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 1;
        }
        cVar9 = vertexIsSet(this,puVar2,iVar12 + 1);
        if (cVar9 != '\0') {
          uVar8 = *(undefined8 *)(lVar10 + 0x38);
          *puVar13 = *(undefined8 *)(lVar10 + 0x30);
          puVar13[1] = uVar8;
          puVar13 = puVar13 + 2;
          *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 1;
        }
        cVar9 = vertexIsSet(this,puVar2,iVar12 + 2);
        if (cVar9 != '\0') {
          uVar5 = *(undefined4 *)(lVar10 + 0x44);
          uVar6 = *(undefined4 *)(lVar10 + 0x48);
          uVar7 = *(undefined4 *)(lVar10 + 0x4c);
          *(undefined4 *)puVar13 = *(undefined4 *)(lVar10 + 0x40);
          *(undefined4 *)((long)puVar13 + 4) = uVar5;
          *(undefined4 *)(puVar13 + 1) = uVar6;
          *(undefined4 *)((long)puVar13 + 0xc) = uVar7;
          puVar13 = puVar13 + 2;
          *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 1;
        }
        iVar4 = (int)lVar14;
        iVar12 = iVar12 + 3;
        lVar14 = lVar14 + 1;
        if (*(int *)(param_2 + 0x48) <= iVar4 + 1) break;
        puVar11 = *(uint **)(param_2 + 0x40);
      }
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x48) = 1;
    iVar12 = *(int *)(*(long *)(this + 0x28) + 0x28);
    lVar14 = *(long *)(*(long *)(this + 0x28) + 0x30);
    *(undefined4 *)(param_2 + 0x30) = 3;
    puVar1 = (undefined4 *)(lVar14 + (long)(int)(param_1 - iVar12) * 4);
    puVar13 = (undefined8 *)((ulong)(param_2 + 0x5f) & 0xfffffffffffffff0);
    *(undefined4 **)(param_2 + 0x40) = puVar1;
    *(undefined8 **)(param_2 + 0x28) = puVar13;
    lVar14 = (**(code **)(*(long *)(*(long *)(this + 0x30) + 0x18) + 0x30))
                       (*(long *)(this + 0x30) + 0x18,*puVar1,local_248);
    uVar8 = *(undefined8 *)(lVar14 + 0x28);
    *puVar13 = *(undefined8 *)(lVar14 + 0x20);
    puVar13[1] = uVar8;
    uVar8 = *(undefined8 *)(lVar14 + 0x38);
    puVar13[2] = *(undefined8 *)(lVar14 + 0x30);
    puVar13[3] = uVar8;
    uVar5 = *(undefined4 *)(lVar14 + 0x44);
    uVar6 = *(undefined4 *)(lVar14 + 0x48);
    uVar7 = *(undefined4 *)(lVar14 + 0x4c);
    *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(lVar14 + 0x40);
    *(undefined4 *)((long)puVar13 + 0x24) = uVar5;
    *(undefined4 *)(puVar13 + 5) = uVar6;
    *(undefined4 *)((long)puVar13 + 0x2c) = uVar7;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}

