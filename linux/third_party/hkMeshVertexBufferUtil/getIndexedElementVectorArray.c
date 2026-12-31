// hkMeshVertexBufferUtil::getIndexedElementVectorArray(hkMeshVertexBuffer::LockedVertices::Buffer const&, int const*, float*, int)  Linux 0x11d40f0

/* hkMeshVertexBufferUtil::getIndexedElementVectorArray(hkMeshVertexBuffer::LockedVertices::Buffer
   const&, int const*, float*, int) */

undefined8
hkMeshVertexBufferUtil::getIndexedElementVectorArray
          (Buffer *param_1,int *param_2,float *param_3,int param_4)

{
  int *piVar1;
  float fVar2;
  Buffer BVar3;
  Buffer BVar4;
  uint uVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  
  BVar3 = param_1[0xc];
  BVar4 = param_1[0xd];
  if ((((param_1[0xe] == (Buffer)0x3) && (BVar4 == (Buffer)0x4)) && (BVar3 == (Buffer)0x2)) ||
     (BVar3 == (Buffer)0x8)) {
    if (param_4 < 1) {
      return 0;
    }
    lVar6 = 0;
    do {
      piVar1 = param_2 + lVar6;
      lVar6 = lVar6 + 1;
      uVar5 = *(uint *)(*(long *)param_1 + (long)(*(int *)(param_1 + 8) * *piVar1));
      uVar8 = CONCAT44(uVar5 >> 8,uVar5) & 0xff000000ff;
      *param_3 = (float)(int)uVar8 * (float)0x3b808081;
      param_3[1] = (float)(int)(uVar8 >> 0x20) * (float)0x3b808081;
      param_3[2] = (float)((int)uVar5 >> 0x10 & 0xff) * (float)0x3b808081;
      param_3[3] = (float)(uVar5 >> 0x18) * (float)0x3b808081;
      param_3 = param_3 + 4;
    } while ((int)lVar6 < param_4);
    return 0;
  }
  if (BVar3 != (Buffer)0xa) {
    return 1;
  }
  if ((byte)BVar4 < 5) {
    if (BVar4 == (Buffer)0x2) {
      if (param_4 < 1) {
        return 0;
      }
      lVar6 = 0;
      do {
        pfVar7 = (float *)((long)(*(int *)(param_1 + 8) * *(int *)((long)param_2 + lVar6)) +
                          *(long *)param_1);
        param_3[lVar6] = *pfVar7;
        fVar2 = pfVar7[1];
        param_3[lVar6 + 2] = 0.0;
        param_3[lVar6 + 3] = 0.0;
        param_3[lVar6 + 1] = fVar2;
        lVar6 = lVar6 + 4;
      } while (lVar6 != (ulong)(param_4 - 1) * 4 + 4);
      return 0;
    }
    if ((byte)BVar4 < 3) {
      if (BVar4 != (Buffer)0x1) {
        return 0;
      }
      if (param_4 < 1) {
        return 0;
      }
      lVar6 = 0;
      do {
        fVar2 = *(float *)(*(long *)param_1 +
                          (long)(*(int *)(param_1 + 8) * *(int *)((long)param_2 + lVar6)));
        param_3[lVar6 + 1] = 0.0;
        param_3[lVar6 + 2] = 0.0;
        param_3[lVar6] = fVar2;
        param_3[lVar6 + 3] = 0.0;
        lVar6 = lVar6 + 4;
      } while (lVar6 != (ulong)(param_4 - 1) * 4 + 4);
      return 0;
    }
    if (BVar4 == (Buffer)0x3) {
      if (param_4 < 1) {
        return 0;
      }
      lVar6 = 0;
      do {
        pfVar7 = (float *)((long)(*(int *)(param_1 + 8) * *(int *)((long)param_2 + lVar6)) +
                          *(long *)param_1);
        param_3[lVar6] = *pfVar7;
        param_3[lVar6 + 1] = pfVar7[1];
        fVar2 = pfVar7[2];
        param_3[lVar6 + 3] = 0.0;
        param_3[lVar6 + 2] = fVar2;
        lVar6 = lVar6 + 4;
      } while (lVar6 != (ulong)(param_4 - 1) * 4 + 4);
      return 0;
    }
    if (BVar4 != (Buffer)0x4) {
      return 0;
    }
  }
  if (0 < param_4) {
    lVar6 = 0;
    do {
      pfVar7 = (float *)((long)(*(int *)(param_1 + 8) * *(int *)((long)param_2 + lVar6)) +
                        *(long *)param_1);
      param_3[lVar6] = *pfVar7;
      param_3[lVar6 + 1] = pfVar7[1];
      param_3[lVar6 + 2] = pfVar7[2];
      param_3[lVar6 + 3] = pfVar7[3];
      lVar6 = lVar6 + 4;
    } while (lVar6 != (ulong)(param_4 - 1) * 4 + 4);
  }
  return 0;
}

