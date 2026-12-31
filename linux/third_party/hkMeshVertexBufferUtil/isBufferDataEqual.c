// hkMeshVertexBufferUtil::isBufferDataEqual(hkMeshVertexBuffer::LockedVertices::Buffer const&, hkMeshVertexBuffer::LockedVertices::Buffer const&, hkSimdFloat32 const&)  Linux 0x11d6db0

/* hkMeshVertexBufferUtil::isBufferDataEqual(hkMeshVertexBuffer::LockedVertices::Buffer const&,
   hkMeshVertexBuffer::LockedVertices::Buffer const&, hkSimdFloat32 const&) */

undefined8
hkMeshVertexBufferUtil::isBufferDataEqual(Buffer *param_1,Buffer *param_2,hkSimdFloat32 *param_3)

{
  Buffer BVar1;
  Buffer BVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  BVar1 = param_2[0xc];
  if ((BVar1 != param_1[0xc]) || (BVar2 = param_1[0xd], BVar2 != param_2[0xd])) {
    return 0;
  }
  if (10 < (byte)BVar1) {
    return 0;
  }
  uVar9 = (uint)(byte)BVar2;
  switch(BVar1) {
  case (Buffer)0x0:
  case (Buffer)0x9:
    break;
  case (Buffer)0x1:
  case (Buffer)0x2:
    if (BVar2 == (Buffer)0x0) {
      return 1;
    }
    if (**(char **)param_1 == **(char **)param_2) {
      uVar6 = 0;
      do {
        if (uVar6 == (byte)BVar2 - 1) {
          return 1;
        }
        lVar5 = uVar6 + 1;
        uVar6 = uVar6 + 1;
      } while ((*(char **)param_1)[lVar5] == (*(char **)param_2)[uVar6]);
    }
    break;
  case (Buffer)0x3:
  case (Buffer)0x4:
    if (BVar2 == (Buffer)0x0) {
      return 1;
    }
    if (**(short **)param_1 == **(short **)param_2) {
      lVar5 = 0;
      do {
        if (lVar5 == (ulong)((byte)BVar2 - 1) * 2) {
          return 1;
        }
        lVar4 = lVar5 + 2;
        lVar5 = lVar5 + 2;
      } while (*(short *)((long)*(short **)param_1 + lVar4) ==
               *(short *)((long)*(short **)param_2 + lVar5));
    }
    break;
  default:
    if (uVar9 == 0) {
      return 1;
    }
    if (**(int **)param_1 == **(int **)param_2) {
      lVar5 = 0;
      do {
        if (lVar5 == (ulong)((byte)BVar2 - 1) * 4) {
          return 1;
        }
        lVar4 = lVar5 + 4;
        lVar5 = lVar5 + 4;
      } while (*(int *)((long)*(int **)param_1 + lVar4) == *(int *)((long)*(int **)param_2 + lVar5))
      ;
    }
    break;
  case (Buffer)0x8:
    iVar11 = (int)(*(float *)param_3 * (float)0x437f0000);
    if (uVar9 == 0) {
      return 1;
    }
    lVar5 = 0;
    while( true ) {
      uVar7 = *(uint *)(*(long *)param_1 + lVar5 * 4);
      uVar3 = *(uint *)(*(long *)param_2 + lVar5 * 4);
      if ((uVar7 != uVar3) &&
         ((((*(float *)param_3 == 0.0 ||
            (iVar8 = (uVar7 & 0xff) - (uVar3 & 0xff), uVar10 = iVar8 >> 0x1f,
            iVar11 < (int)(iVar8 + uVar10 ^ uVar10))) ||
           (iVar8 = (uVar7 >> 8 & 0xff) - (uVar3 >> 8 & 0xff), uVar10 = iVar8 >> 0x1f,
           iVar11 < (int)(iVar8 + uVar10 ^ uVar10))) ||
          ((iVar8 = (uVar7 >> 0x10 & 0xff) - (uVar3 >> 0x10 & 0xff), uVar10 = iVar8 >> 0x1f,
           iVar11 < (int)(iVar8 + uVar10 ^ uVar10) ||
           (iVar8 = (uVar7 >> 0x18) - (uVar3 >> 0x18), uVar7 = iVar8 >> 0x1f,
           iVar11 < (int)(iVar8 + uVar7 ^ uVar7))))))) break;
      lVar5 = lVar5 + 1;
      if ((int)uVar9 <= (int)lVar5) {
        return 1;
      }
    }
    return 0;
  case (Buffer)0xa:
    if (BVar2 != (Buffer)0x0) {
      lVar5 = 0;
      do {
        if (*(float *)param_3 <=
            ABS(*(float *)(*(long *)param_1 + lVar5 * 4) - *(float *)(*(long *)param_2 + lVar5 * 4))
           ) {
          return 0;
        }
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < (int)uVar9);
    }
    return 1;
  }
  return 0;
}

