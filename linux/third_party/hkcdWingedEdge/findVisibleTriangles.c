// hkcdWingedEdge::findVisibleTriangles(hkcdWingedEdge::Triangle*, hkVector4f const&, hkPadSpu<int>&, hkPadSpu<hkcdWingedEdge::Edge*>&)  Linux 0x13a2690

/* hkcdWingedEdge::findVisibleTriangles(hkcdWingedEdge::Triangle*, hkVector4f const&,
   hkPadSpu<int>&, hkPadSpu<hkcdWingedEdge::Edge*>&) */

undefined8 __thiscall
hkcdWingedEdge::findVisibleTriangles
          (hkcdWingedEdge *this,Triangle *param_1,hkVector4f *param_2,hkPadSpu *param_3,
          hkPadSpu *param_4)

{
  float *pfVar1;
  undefined8 uVar2;
  long *plVar3;
  int iVar4;
  Triangle *pTVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  plVar3 = *(long **)(param_1 + 0x20);
  pTVar5 = (Triangle *)plVar3[3];
  if (*(int *)(pTVar5 + 0x74) == 0) {
    pfVar1 = *(float **)(pTVar5 + 0x10);
    fVar6 = (*(float *)(param_2 + 8) - pfVar1[2]) * *(float *)(pTVar5 + 8) +
            (*(float *)(param_2 + 4) - pfVar1[1]) * *(float *)(pTVar5 + 4) +
            (*(float *)param_2 - *pfVar1) * *(float *)pTVar5;
    fVar7 = *(float *)this;
    if (fVar7 < fVar6) {
      fVar8 = *(float *)(this + 4);
      if (fVar8 <= fVar6) {
        iVar4 = 1;
        goto LAB_013a27bf;
      }
      *(float *)(this + 4) = fVar6;
      iVar4 = 1;
LAB_013a28e8:
      *(int *)(pTVar5 + 0x74) = iVar4;
      if (iVar4 != 1) goto LAB_013a28f5;
      uVar2 = findVisibleTriangles(this,pTVar5,param_2,param_3,param_4);
      if ((int)uVar2 == 2) goto LAB_013a2715;
      goto LAB_013a26db;
    }
    fVar6 = fVar6 + 1e-07;
    if (fVar6 <= fVar7) {
      fVar8 = *(float *)(this + 4);
      iVar4 = 2;
    }
    else {
      fVar8 = *(float *)(this + 4);
      *(float *)this = fVar6;
      iVar4 = 2;
      fVar7 = fVar6;
    }
LAB_013a27bf:
    if (fVar7 < fVar8) goto LAB_013a28e8;
LAB_013a27c8:
    *(undefined4 *)(pTVar5 + 0x74) = 4;
    uVar2 = 2;
    goto LAB_013a2715;
  }
  uVar2 = 0;
  if (*(int *)(pTVar5 + 0x74) == 2) {
LAB_013a28f5:
    *(long **)(*plVar3 + 0x30) = plVar3;
    uVar2 = 0;
    *(int *)param_3 = *(int *)param_3 + 1;
    *(long **)param_4 = plVar3;
  }
LAB_013a26db:
  plVar3 = *(long **)(param_1 + 0x40);
  pTVar5 = (Triangle *)plVar3[3];
  if (*(int *)(pTVar5 + 0x74) == 0) {
    pfVar1 = *(float **)(pTVar5 + 0x10);
    fVar6 = (*(float *)(param_2 + 8) - pfVar1[2]) * *(float *)(pTVar5 + 8) +
            (*(float *)(param_2 + 4) - pfVar1[1]) * *(float *)(pTVar5 + 4) +
            (*(float *)param_2 - *pfVar1) * *(float *)pTVar5;
    fVar7 = *(float *)this;
    if (fVar6 <= fVar7) {
      fVar6 = fVar6 + 1e-07;
      if (fVar6 <= fVar7) {
        fVar8 = *(float *)(this + 4);
        iVar4 = 2;
      }
      else {
        fVar8 = *(float *)(this + 4);
        *(float *)this = fVar6;
        iVar4 = 2;
        fVar7 = fVar6;
      }
LAB_013a292f:
      if (fVar8 <= fVar7) goto LAB_013a27c8;
    }
    else {
      fVar8 = *(float *)(this + 4);
      if (fVar8 <= fVar6) {
        iVar4 = 1;
        goto LAB_013a292f;
      }
      *(float *)(this + 4) = fVar6;
      iVar4 = 1;
    }
    *(int *)(pTVar5 + 0x74) = iVar4;
    if (iVar4 == 1) {
      uVar2 = findVisibleTriangles(this,pTVar5,param_2,param_3,param_4);
      if ((int)uVar2 == 2) goto LAB_013a2715;
      goto LAB_013a26f8;
    }
LAB_013a283b:
    *(long **)(*plVar3 + 0x30) = plVar3;
    *(int *)param_3 = *(int *)param_3 + 1;
    *(long **)param_4 = plVar3;
    plVar3 = *(long **)(param_1 + 0x60);
    pTVar5 = (Triangle *)plVar3[3];
    iVar4 = *(int *)(pTVar5 + 0x74);
    if (iVar4 != 0) goto LAB_013a270c;
LAB_013a285e:
    pfVar1 = *(float **)(pTVar5 + 0x10);
    fVar6 = (*(float *)(param_2 + 8) - pfVar1[2]) * *(float *)(pTVar5 + 8) +
            (*(float *)(param_2 + 4) - pfVar1[1]) * *(float *)(pTVar5 + 4) +
            (*(float *)param_2 - *pfVar1) * *(float *)pTVar5;
    fVar7 = *(float *)this;
    if (fVar6 <= fVar7) {
      fVar6 = fVar6 + 1e-07;
      if (fVar7 < fVar6) {
        *(float *)this = fVar6;
        fVar8 = *(float *)(this + 4);
        iVar4 = 2;
      }
      else {
        fVar8 = *(float *)(this + 4);
        iVar4 = 2;
        fVar6 = fVar7;
      }
LAB_013a2957:
      if (fVar8 <= fVar6) goto LAB_013a27c8;
    }
    else {
      fVar8 = *(float *)(this + 4);
      if (fVar8 <= fVar6) {
        iVar4 = 1;
        fVar6 = fVar7;
        goto LAB_013a2957;
      }
      *(float *)(this + 4) = fVar6;
      iVar4 = 1;
    }
    *(int *)(pTVar5 + 0x74) = iVar4;
    if (iVar4 == 1) {
      uVar2 = findVisibleTriangles(this,pTVar5,param_2,param_3,param_4);
      goto LAB_013a2715;
    }
  }
  else {
    if (*(int *)(pTVar5 + 0x74) == 2) goto LAB_013a283b;
LAB_013a26f8:
    plVar3 = *(long **)(param_1 + 0x60);
    pTVar5 = (Triangle *)plVar3[3];
    iVar4 = *(int *)(pTVar5 + 0x74);
    if (iVar4 == 0) goto LAB_013a285e;
LAB_013a270c:
    if (iVar4 != 2) goto LAB_013a2715;
  }
  *(long **)(*plVar3 + 0x30) = plVar3;
  *(int *)param_3 = *(int *)param_3 + 1;
  *(long **)param_4 = plVar3;
LAB_013a2715:
  *(undefined4 *)(param_1 + 0x70) = 0x7f7fffee;
  iVar4 = *(int *)(this + 0xc);
  if (iVar4 < 100) {
    *(Triangle **)(this + (long)iVar4 * 8 + 0xde0) = param_1;
    *(int *)(this + 0xc) = iVar4 + 1;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

