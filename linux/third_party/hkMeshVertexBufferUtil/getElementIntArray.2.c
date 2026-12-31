// hkMeshVertexBufferUtil::getElementIntArray(hkMeshVertexBuffer::LockedVertices const&, int, hkBitField const&, int*, int)  Linux 0x11d4c50

/* hkMeshVertexBufferUtil::getElementIntArray(hkMeshVertexBuffer::LockedVertices const&, int,
   hkBitField const&, int*, int) */

undefined8
hkMeshVertexBufferUtil::getElementIntArray
          (LockedVertices *param_1,int param_2,hkBitField *param_3,int *param_4,int param_5)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  LockedVertices *pLVar4;
  LockedVertices *pLVar5;
  int iVar6;
  long lVar7;
  LockedVertices local_348 [8];
  LockedVertices aLStack_340 [5];
  byte abStack_33b [759];
  undefined4 local_44;
  
  iVar6 = 0;
  uVar3 = 0;
  lVar7 = (long)param_2 * 0x18;
  pLVar4 = param_1;
  pLVar5 = local_348;
  for (lVar2 = 0x62; lVar2 != 0; lVar2 = lVar2 + -1) {
    *(undefined8 *)pLVar5 = *(undefined8 *)pLVar4;
    pLVar4 = pLVar4 + 8;
    pLVar5 = pLVar5 + 8;
  }
  local_44 = 1;
  lVar2 = *(long *)(param_1 + lVar7);
  if (0 < *(int *)(param_3 + 0x10)) {
    do {
      while ((*(uint *)(*(long *)param_3 + (long)((int)uVar3 >> 5) * 4) >> (uVar3 & 0x1f) & 1) != 0)
      {
        *(long *)(local_348 + lVar7) = (int)(*(int *)(local_348 + lVar7 + 8) * uVar3) + lVar2;
        iVar1 = getElementIntArray(local_348,param_2,param_4 + iVar6);
        if (iVar1 != 0) {
          return 1;
        }
        uVar3 = uVar3 + 1;
        iVar6 = iVar6 + (uint)abStack_33b[lVar7];
        if (*(int *)(param_3 + 0x10) <= (int)uVar3) {
          return 0;
        }
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < *(int *)(param_3 + 0x10));
  }
  return 0;
}

