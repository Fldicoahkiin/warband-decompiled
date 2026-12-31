// hkpConvexPieceMeshShape::getStats(hkpConvexPieceMeshShape::Stats&)  Linux 0x122e940

/* hkpConvexPieceMeshShape::getStats(hkpConvexPieceMeshShape::Stats&) */

void __thiscall hkpConvexPieceMeshShape::getStats(hkpConvexPieceMeshShape *this,Stats *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  
  iVar2 = *(int *)(*(long *)(this + 0x28) + 0x38) + *(int *)param_1;
  *(int *)param_1 = iVar2;
  iVar4 = *(int *)(*(long *)(this + 0x28) + 0x38) + *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar4;
  lVar1 = *(long *)(this + 0x28);
  iVar7 = *(int *)(lVar1 + 0x28);
  if (0 < iVar7) {
    iVar3 = *(int *)(param_1 + 0xc);
    lVar6 = 0;
    iVar5 = 0;
    do {
      iVar7 = *(int *)(*(long *)(lVar1 + 0x10) + (long)*(int *)(*(long *)(lVar1 + 0x20) + lVar6) * 4
                      );
      iVar2 = iVar2 + iVar7;
      if (iVar3 < iVar7) {
        iVar3 = iVar7;
      }
      *(int *)param_1 = iVar2;
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 4;
      *(int *)(param_1 + 0xc) = iVar3;
      lVar1 = *(long *)(this + 0x28);
      iVar7 = *(int *)(lVar1 + 0x28);
    } while (iVar5 < iVar7);
  }
  iVar7 = iVar7 + iVar4;
  *(int *)(param_1 + 4) = iVar7;
  *(float *)(param_1 + 8) = (float)iVar2 / (float)iVar7;
  return;
}

