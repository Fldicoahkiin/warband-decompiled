// hkMeshVertexBufferUtil::getElementVectorArray(hkMeshVertexBuffer::LockedVertices::Buffer const&, float*, int)  Linux 0x11d5c00

/* hkMeshVertexBufferUtil::getElementVectorArray(hkMeshVertexBuffer::LockedVertices::Buffer const&,
   float*, int) */

undefined8 hkMeshVertexBufferUtil::getElementVectorArray(Buffer *param_1,float *param_2,int param_3)

{
  undefined1 (*pauVar1) [12];
  Buffer BVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  uint *puVar9;
  float fVar10;
  ulong uVar11;
  float fVar12;
  undefined1 auVar13 [16];
  
  if (param_1[0xc] == (Buffer)0x8) {
    puVar9 = *(uint **)param_1;
    iVar6 = *(int *)(param_1 + 8);
    if (0 < param_3) {
      pfVar8 = param_2;
      do {
        uVar3 = *puVar9;
        puVar9 = (uint *)((long)puVar9 + (long)iVar6);
        uVar11 = CONCAT44(uVar3 >> 8,uVar3) & 0xff000000ff;
        *pfVar8 = (float)(int)uVar11 * (float)0x3b808081;
        pfVar8[1] = (float)(int)(uVar11 >> 0x20) * (float)0x3b808081;
        pfVar8[2] = (float)(uVar3 >> 0x10 & 0xff) * (float)0x3b808081;
        pfVar8[3] = (float)(uVar3 >> 0x18) * (float)0x3b808081;
        pfVar8 = pfVar8 + 4;
      } while (pfVar8 != param_2 + (ulong)(param_3 - 1) * 4 + 4);
    }
    goto LAB_011d5cac;
  }
  if (param_1[0xc] != (Buffer)0xa) {
    return 1;
  }
  BVar2 = param_1[0xd];
  if ((byte)BVar2 < 4) {
    iVar6 = param_3 + -1;
    pfVar8 = param_2;
    if (-1 < iVar6) {
      do {
        iVar6 = iVar6 + -1;
        pfVar8[0] = 0.0;
        pfVar8[1] = 0.0;
        pfVar8[2] = 0.0;
        pfVar8[3] = 0.0;
        pfVar8 = pfVar8 + 4;
      } while (iVar6 != -1);
    }
LAB_011d5d90:
    iVar6 = (uint)(byte)BVar2 * 4;
  }
  else {
    if (BVar2 == (Buffer)0x4) goto LAB_011d5d90;
    iVar6 = 0x10;
  }
  stridedCopy(*(void **)param_1,*(int *)(param_1 + 8),param_2,0x10,iVar6,param_3);
LAB_011d5cac:
  if ((param_1[0xe] == (Buffer)0x8) && (iVar6 = param_3 + -1, -1 < iVar6)) {
    do {
      iVar7 = iVar6 * 4;
      iVar6 = iVar6 + -1;
      pauVar1 = (undefined1 (*) [12])(param_2 + iVar7);
      uVar4 = *(undefined4 *)(*pauVar1 + 4);
      uVar5 = *(undefined4 *)(*pauVar1 + 8);
      fVar10 = (float)*(undefined8 *)*pauVar1;
      fVar12 = (float)((ulong)*(undefined8 *)*pauVar1 >> 0x20);
      auVar13._4_4_ = (float)0x3f800000 - (SUB124(*pauVar1,8) + fVar12 + SUB124(*pauVar1,0));
      auVar13._0_4_ = (float)0x3f800000 - (SUB124(*pauVar1,8) + fVar12 + SUB124(*pauVar1,0));
      auVar13._8_4_ = (float)0x3f800000 - (*(float *)(*pauVar1 + 8) + fVar12 + fVar10);
      auVar13._12_4_ = (float)0x3f800000 - (*(float *)(*pauVar1 + 8) + fVar12 + fVar10);
      auVar13 = maxps(auVar13,ZEXT816(0));
      *(undefined4 *)*pauVar1 = *(undefined4 *)*pauVar1;
      *(undefined4 *)(*pauVar1 + 4) = uVar4;
      *(undefined4 *)(*pauVar1 + 8) = uVar5;
      *(int *)pauVar1[1] = auVar13._12_4_;
    } while (iVar6 != -1);
  }
  return 0;
}

