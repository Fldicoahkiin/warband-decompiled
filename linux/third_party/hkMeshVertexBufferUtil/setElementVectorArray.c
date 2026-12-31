// hkMeshVertexBufferUtil::setElementVectorArray(hkMeshVertexBuffer::LockedVertices::Buffer const&, float const*, int)  Linux 0x11d5a40

/* hkMeshVertexBufferUtil::setElementVectorArray(hkMeshVertexBuffer::LockedVertices::Buffer const&,
   float const*, int) */

undefined8 hkMeshVertexBufferUtil::setElementVectorArray(Buffer *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  if (param_1[0xc] == (Buffer)0x8) {
    puVar7 = *(uint **)param_1;
    iVar6 = *(int *)(param_1 + 8);
    if (0 < param_3) {
      pfVar1 = param_2 + (ulong)(param_3 - 1) * 4 + 4;
      do {
        fVar2 = *param_2;
        pfVar3 = param_2 + 1;
        pfVar4 = param_2 + 2;
        pfVar5 = param_2 + 3;
        param_2 = param_2 + 4;
        uVar8 = -(uint)(fVar2 * (float)0x437f0000 < (float)0x437f0000);
        uVar9 = -(uint)(*pfVar3 * (float)0x437f0000 < (float)0x437f0000);
        uVar10 = -(uint)(*pfVar4 * (float)0x437f0000 < (float)0x437f0000);
        uVar11 = -(uint)(*pfVar5 * (float)0x437f0000 < (float)0x437f0000);
        auVar12._0_4_ = (uint)(fVar2 * (float)0x437f0000) & uVar8;
        auVar12._4_4_ = (uint)(*pfVar3 * (float)0x437f0000) & uVar9;
        auVar12._8_4_ = (uint)(*pfVar4 * (float)0x437f0000) & uVar10;
        auVar12._12_4_ = (uint)(*pfVar5 * (float)0x437f0000) & uVar11;
        auVar13._8_4_ = ~uVar10 & 0x437f0000;
        auVar13._0_8_ = CONCAT44(~uVar9,~uVar8) & 0x437f0000437f0000;
        auVar13._12_4_ = ~uVar11 & 0x437f0000;
        auVar13 = maxps(auVar12 | auVar13,ZEXT816(0));
        *puVar7 = ((int)auVar13._4_4_ ^ -(uint)((float)0x4f000000 <= auVar13._4_4_)) << 8 |
                  ((int)auVar13._8_4_ ^ -(uint)((float)0x4f000000 <= auVar13._8_4_)) << 0x10 |
                  (int)auVar13._0_4_ ^ -(uint)((float)0x4f000000 <= auVar13._0_4_) |
                  ((int)auVar13._12_4_ ^ -(uint)((float)0x4f000000 <= auVar13._12_4_)) << 0x18;
        puVar7 = (uint *)((long)puVar7 + (long)iVar6);
      } while (param_2 != pfVar1);
    }
  }
  else {
    if (param_1[0xc] != (Buffer)0xa) {
      return 1;
    }
    iVar6 = (uint)(byte)param_1[0xd] * 4;
    if (4 < (byte)param_1[0xd]) {
      stridedZero((void *)(*(long *)param_1 + 0x10),*(int *)(param_1 + 8),iVar6 + -0x10,param_3);
    }
    stridedCopy(param_2,0x10,*(void **)param_1,*(int *)(param_1 + 8),iVar6,param_3);
  }
  return 0;
}

