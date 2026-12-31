// hkCalcMultiPenetrationDepth(hkTransformf const&, hkpConvexShape const*, hkpConvexShape const**, int, hkTransformf const&, hkContactPoint**)  Linux 0x12bfec0

/* hkCalcMultiPenetrationDepth(hkTransformf const&, hkpConvexShape const*, hkpConvexShape const**,
   int, hkTransformf const&, hkContactPoint**) */

undefined8
hkCalcMultiPenetrationDepth
          (hkTransformf *param_1,hkpConvexShape *param_2,hkpConvexShape **param_3,int param_4,
          hkTransformf *param_5,hkContactPoint **param_6)

{
  Vertex *pVVar1;
  float fVar2;
  float fVar3;
  hkLifoAllocator *phVar4;
  hkpConvexShape *phVar5;
  float *pfVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  bool bVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  hkpConvexPenetrationUtil *extraout_RAX;
  undefined8 uVar34;
  hkpConvexPenetrationUtil *phVar35;
  long lVar36;
  undefined8 *in_FS_OFFSET;
  float fVar37;
  float fVar38;
  float fVar39;
  hkpConvexPenetrationUtil *local_e0;
  hkpGskStatus local_8c [4];
  int local_88 [4];
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  hkpGskOut local_68 [16];
  float local_58;
  float fStack_54;
  float fStack_50;
  
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar31 = param_4 * 0x4470 + 0x7fU & 0xffffff80;
  local_e0 = *(hkpConvexPenetrationUtil **)(phVar4 + 0x18);
  if ((*(int *)(phVar4 + 0x10) < (int)uVar31) ||
     (*(hkpConvexPenetrationUtil **)(phVar4 + 0x20) < local_e0 + (int)uVar31)) {
    hkLifoAllocator::allocateFromNewSlab(phVar4,uVar31);
    local_e0 = extraout_RAX;
  }
  else {
    *(hkpConvexPenetrationUtil **)(phVar4 + 0x18) = local_e0 + (int)uVar31;
  }
  if (param_4 < 1) {
LAB_012c0420:
    if (param_4 != 2) {
LAB_012c0290:
      uVar34 = 1;
      goto LAB_012c0295;
    }
  }
  else {
    iVar33 = 0;
    lVar36 = 0;
    do {
      while( true ) {
        phVar35 = local_e0 + (long)iVar33 * 0x4470;
        *(hkpConvexShape **)(phVar35 + 0x150) = param_3[lVar36];
        *(hkContactPoint **)(phVar35 + 0x158) = param_6[lVar36];
        uVar34 = *(undefined8 *)(param_5 + 8);
        phVar5 = param_3[lVar36];
        *(undefined8 *)phVar35 = *(undefined8 *)param_5;
        *(undefined8 *)(phVar35 + 8) = uVar34;
        uVar34 = *(undefined8 *)(param_5 + 0x18);
        *(undefined8 *)(phVar35 + 0x10) = *(undefined8 *)(param_5 + 0x10);
        *(undefined8 *)(phVar35 + 0x18) = uVar34;
        uVar34 = *(undefined8 *)(param_5 + 0x28);
        *(undefined8 *)(phVar35 + 0x20) = *(undefined8 *)(param_5 + 0x20);
        *(undefined8 *)(phVar35 + 0x28) = uVar34;
        uVar34 = *(undefined8 *)(param_5 + 0x30);
        uVar29 = *(undefined8 *)(param_5 + 0x38);
        *(hkpConvexShape **)(phVar35 + 0x60) = phVar5;
        *(hkpConvexPenetrationUtil **)(phVar35 + 0x70) = phVar35 + 0x90;
        *(undefined8 *)(phVar35 + 0x30) = uVar34;
        *(undefined8 *)(phVar35 + 0x38) = uVar29;
        *(hkpConvexPenetrationUtil **)(phVar35 + 0x78) = phVar35 + 0xd0;
        *(hkpConvexShape **)(phVar35 + 0x58) = param_2;
        *(undefined8 *)(phVar35 + 0x40) = 0x38d1b71738d1b717;
        *(undefined8 *)(phVar35 + 0x48) = 0x38d1b71738d1b717;
        *(undefined4 *)(phVar35 + 0x50) = 0x322bcc76;
        *(undefined4 *)(phVar35 + 0x68) = 0;
        *(hkpConvexPenetrationUtil **)(phVar35 + 0x80) = phVar35 + 0x110;
        *(undefined4 *)(phVar35 + 0x88) = 0;
        iVar32 = hkpConvexPenetrationUtil::builtTetrahedron(phVar35,local_68,local_8c);
        iVar7 = (int)lVar36;
        if (iVar32 == 1) break;
        *(undefined4 *)(phVar35 + 0x168) = 4;
        *(undefined8 *)(phVar35 + 0x1b0) = 0;
        *(undefined8 *)(phVar35 + 400) = *(undefined8 *)(phVar35 + 0x90);
        *(undefined8 *)(phVar35 + 0x198) = *(undefined8 *)(phVar35 + 0x98);
        *(undefined8 *)(phVar35 + 0x1f0) = 0;
        *(undefined8 *)(phVar35 + 0x1a0) = *(undefined8 *)(phVar35 + 0xd0);
        *(undefined8 *)(phVar35 + 0x1a8) = *(undefined8 *)(phVar35 + 0xd8);
        *(undefined8 *)(phVar35 + 0x230) = 0;
        iVar33 = iVar33 + 1;
        *(undefined8 *)(phVar35 + 0x180) = *(undefined8 *)(phVar35 + 0x110);
        *(undefined8 *)(phVar35 + 0x188) = *(undefined8 *)(phVar35 + 0x118);
        *(undefined8 *)(phVar35 + 0x270) = 0;
        *(undefined8 *)(phVar35 + 0x1d0) = *(undefined8 *)(phVar35 + 0xa0);
        *(undefined8 *)(phVar35 + 0x1d8) = *(undefined8 *)(phVar35 + 0xa8);
        *(undefined8 *)(phVar35 + 0x1e0) = *(undefined8 *)(phVar35 + 0xe0);
        *(undefined8 *)(phVar35 + 0x1e8) = *(undefined8 *)(phVar35 + 0xe8);
        *(undefined8 *)(phVar35 + 0x1c0) = *(undefined8 *)(phVar35 + 0x120);
        *(undefined8 *)(phVar35 + 0x1c8) = *(undefined8 *)(phVar35 + 0x128);
        *(undefined8 *)(phVar35 + 0x210) = *(undefined8 *)(phVar35 + 0xb0);
        *(undefined8 *)(phVar35 + 0x218) = *(undefined8 *)(phVar35 + 0xb8);
        *(undefined8 *)(phVar35 + 0x220) = *(undefined8 *)(phVar35 + 0xf0);
        *(undefined8 *)(phVar35 + 0x228) = *(undefined8 *)(phVar35 + 0xf8);
        *(undefined8 *)(phVar35 + 0x200) = *(undefined8 *)(phVar35 + 0x130);
        *(undefined8 *)(phVar35 + 0x208) = *(undefined8 *)(phVar35 + 0x138);
        *(undefined8 *)(phVar35 + 0x250) = *(undefined8 *)(phVar35 + 0xc0);
        *(undefined8 *)(phVar35 + 600) = *(undefined8 *)(phVar35 + 200);
        *(undefined8 *)(phVar35 + 0x260) = *(undefined8 *)(phVar35 + 0x100);
        *(undefined8 *)(phVar35 + 0x268) = *(undefined8 *)(phVar35 + 0x108);
        *(undefined8 *)(phVar35 + 0x240) = *(undefined8 *)(phVar35 + 0x140);
        *(undefined8 *)(phVar35 + 0x248) = *(undefined8 *)(phVar35 + 0x148);
        hkcdWingedEdge::addTetrahedron((hkcdWingedEdge *)(phVar35 + 0x160));
        lVar36 = lVar36 + 1;
        *(undefined4 *)(phVar35 + 0x16c) = 0;
        if (param_4 <= iVar7 + 1) goto LAB_012c0157;
      }
      param_4 = param_4 + -1;
      lVar36 = lVar36 + 1;
    } while (iVar7 + 1 < param_4);
LAB_012c0157:
    if (param_4 < 3) goto LAB_012c0420;
  }
  local_88[0] = 0;
  local_88[1] = 0;
  do {
    lVar36 = 0;
    bVar30 = false;
    hkcdWingedEdge::find2ClosestMultiTriangles
              ((hkcdWingedEdge *)(local_e0 + 0x160),(hkcdWingedEdge *)(local_e0 + 0x45d0),
               (hkVector4f *)&local_78,(Triangle **)(local_e0 + 0x4460),
               (Triangle **)(local_e0 + 0x88d0));
    phVar35 = local_e0;
    do {
      if ((local_88[lVar36] != 2) && (iVar33 = *(int *)(phVar35 + 0x168), 0x36 < iVar33)) {
        *(int *)(phVar35 + 0x168) = iVar33 + 1;
        pVVar1 = (Vertex *)(phVar35 + (long)iVar33 * 0x40 + 0x180);
        *(undefined8 *)(pVVar1 + 0x30) = 0;
        hkpConvexPenetrationUtil::getPointForSimplex
                  (phVar35,*(hkVector4f **)(phVar35 + 0x4460),pVVar1);
        iVar33 = hkpConvexPenetrationUtil::tryToExpandPolytope
                           (phVar35,(hkcdWingedEdge *)(phVar35 + 0x160),
                            *(Triangle **)(phVar35 + 0x4460),pVVar1,
                            (hkpGskStatus *)(local_88 + (int)lVar36));
        if (iVar33 == 1) {
          if (local_88[lVar36] == 3) goto LAB_012c0290;
        }
        else {
          bVar30 = true;
        }
      }
      lVar36 = lVar36 + 1;
      phVar35 = phVar35 + 0x4470;
    } while ((int)lVar36 < 2);
  } while (bVar30);
  iVar33 = 0;
  fVar37 = -local_78;
  fVar38 = -fStack_74;
  fVar39 = -fStack_70;
  fVar8 = *(float *)param_1;
  fVar9 = *(float *)(param_1 + 4);
  fVar10 = *(float *)(param_1 + 8);
  fVar11 = *(float *)(param_1 + 0x10);
  fVar12 = *(float *)(param_1 + 0x14);
  fVar13 = *(float *)(param_1 + 0x18);
  fVar14 = *(float *)(param_1 + 0x20);
  fVar15 = *(float *)(param_1 + 0x24);
  fVar16 = *(float *)(param_1 + 0x28);
  fVar2 = *(float *)(param_2 + 0x18);
  phVar35 = local_e0;
  do {
    iVar33 = iVar33 + 1;
    hkpConvexPenetrationUtil::convertResultToFeature
              (phVar35,(hkcdWingedEdge *)(phVar35 + 0x160),*(Triangle **)(phVar35 + 0x4460),local_68
              );
    fVar17 = *(float *)(param_1 + 4);
    fVar18 = *(float *)(param_1 + 8);
    fVar19 = *(float *)(param_1 + 0xc);
    fVar20 = *(float *)(param_1 + 0x14);
    fVar21 = *(float *)(param_1 + 0x18);
    fVar22 = *(float *)(param_1 + 0x1c);
    fVar23 = *(float *)(param_1 + 0x24);
    fVar24 = *(float *)(param_1 + 0x28);
    fVar25 = *(float *)(param_1 + 0x2c);
    fVar3 = *(float *)(*(long *)(phVar35 + 0x150) + 0x18);
    pfVar6 = *(float **)(phVar35 + 0x158);
    fVar26 = *(float *)(param_1 + 0x34);
    fVar27 = *(float *)(param_1 + 0x38);
    fVar28 = *(float *)(param_1 + 0x3c);
    *pfVar6 = local_58 * *(float *)param_1 + fStack_54 * *(float *)(param_1 + 0x10) +
              fStack_50 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
    pfVar6[1] = local_58 * fVar17 + fStack_54 * fVar20 + fStack_50 * fVar23 + fVar26;
    pfVar6[2] = local_58 * fVar18 + fStack_54 * fVar21 + fStack_50 * fVar24 + fVar27;
    pfVar6[3] = local_58 * fVar19 + fStack_54 * fVar22 + fStack_50 * fVar25 + fVar28;
    lVar36 = *(long *)(phVar35 + 0x158);
    phVar35 = phVar35 + 0x4470;
    *(float *)(lVar36 + 0x10) = fVar37 * fVar8 + fVar38 * fVar11 + fVar39 * fVar14;
    *(float *)(lVar36 + 0x14) = fVar37 * fVar9 + fVar38 * fVar12 + fVar39 * fVar15;
    *(float *)(lVar36 + 0x18) = fVar37 * fVar10 + fVar38 * fVar13 + fVar39 * fVar16;
    *(float *)(lVar36 + 0x1c) = ((0.0 - fStack_6c) - fVar2) - fVar3;
  } while (iVar33 < 2);
  uVar34 = 0;
LAB_012c0295:
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar4 + 0x10) < (int)uVar31) ||
      (*(hkpConvexPenetrationUtil **)(phVar4 + 0x18) != local_e0 + (int)uVar31)) ||
     (local_e0 == *(hkpConvexPenetrationUtil **)(phVar4 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar4,local_e0,uVar31);
  }
  else {
    *(hkpConvexPenetrationUtil **)(phVar4 + 0x18) = local_e0;
  }
  return uVar34;
}

