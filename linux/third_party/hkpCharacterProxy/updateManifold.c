// hkpCharacterProxy::updateManifold(hkpAllCdPointCollector const&, hkpAllCdPointCollector const&, hkArray<hkpRootCdPoint, hkContainerHeapAllocator>&, hkArray<hkpRigidBody*, hkContainerHeapAllocator>&, hkArray<hkpPhantom*, hkContainerHeapAllocator>&, hkBool)  Linux 0x131c530

/* hkpCharacterProxy::updateManifold(hkpAllCdPointCollector const&, hkpAllCdPointCollector const&,
   hkArray<hkpRootCdPoint, hkContainerHeapAllocator>&, hkArray<hkpRigidBody*,
   hkContainerHeapAllocator>&, hkArray<hkpPhantom*, hkContainerHeapAllocator>&, hkBool) */

void __thiscall
hkpCharacterProxy::updateManifold
          (hkpCharacterProxy *this,long param_1,long param_2,hkArray *param_3,long *param_4,
          long *param_5,char param_7)

{
  float *pfVar1;
  float *pfVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  hkLifoAllocator *phVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  uint uVar10;
  hkpRootCdPoint *phVar11;
  float *pfVar12;
  undefined8 *puVar13;
  hkpRootCdPoint *extraout_RAX;
  long lVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  long *plVar18;
  hkpRootCdPoint *phVar19;
  hkpRootCdPoint *phVar20;
  int iVar21;
  long lVar22;
  hkpEntity *this_00;
  hkpPhantom *this_01;
  int iVar23;
  long lVar24;
  hkpRootCdPoint *phVar25;
  undefined8 *puVar26;
  undefined8 *in_FS_OFFSET;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  uint local_58;
  
  if (param_7 == '\0') {
    lVar22 = 0;
    if (0 < (int)param_4[1]) {
      do {
        hkpEntity::removeEntityListener
                  (*(hkpEntity **)(*param_4 + lVar22 * 8),(hkpEntityListener *)(this + 0x10));
        iVar21 = (int)lVar22;
        lVar22 = lVar22 + 1;
      } while (iVar21 + 1 < (int)param_4[1]);
    }
    lVar22 = 0;
    if (0 < (int)param_5[1]) {
      do {
        hkpPhantom::removePhantomListener
                  (*(hkpPhantom **)(*param_5 + lVar22 * 8),(hkpPhantomListener *)(this + 0x18));
        iVar21 = (int)lVar22;
        lVar22 = lVar22 + 1;
      } while (iVar21 + 1 < (int)param_5[1]);
    }
    *(undefined4 *)(param_4 + 1) = 0;
    *(undefined4 *)(param_5 + 1) = 0;
  }
  iVar21 = *(int *)(param_1 + 0x18);
  fVar28 = (float)0x7f7fffee;
  if (iVar21 == 0) {
    phVar20 = (hkpRootCdPoint *)0x0;
    local_58 = 0;
  }
  else {
    phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_58 = iVar21 * 0x40 + 0x7fU & 0xffffff80;
    phVar20 = *(hkpRootCdPoint **)(phVar6 + 0x18);
    if ((*(int *)(phVar6 + 0x10) < (int)local_58) ||
       (*(hkpRootCdPoint **)(phVar6 + 0x20) < phVar20 + (int)local_58)) {
      hkLifoAllocator::allocateFromNewSlab(phVar6,local_58);
      phVar20 = extraout_RAX;
    }
    else {
      *(hkpRootCdPoint **)(phVar6 + 0x18) = phVar20 + (int)local_58;
    }
    fVar28 = (float)0x7f7fffee;
    if (0 < iVar21) {
      phVar25 = phVar20;
      fVar32 = fVar28;
      do {
        phVar19 = phVar25 + (*(long *)(param_1 + 0x10) - (long)phVar20);
        uVar9 = *(undefined8 *)(phVar19 + 8);
        *(undefined8 *)phVar25 = *(undefined8 *)phVar19;
        *(undefined8 *)(phVar25 + 8) = uVar9;
        uVar7 = *(undefined4 *)(phVar19 + 0x14);
        uVar8 = *(undefined4 *)(phVar19 + 0x18);
        fVar28 = *(float *)(phVar19 + 0x1c);
        phVar11 = phVar20 + (long)(phVar25 + (0x10 - (long)phVar20));
        *(undefined4 *)phVar11 = *(undefined4 *)(phVar19 + 0x10);
        *(undefined4 *)(phVar11 + 4) = uVar7;
        *(undefined4 *)(phVar11 + 8) = uVar8;
        *(float *)(phVar11 + 0xc) = fVar28;
        *(undefined8 *)(phVar25 + 0x20) = *(undefined8 *)(phVar19 + 0x20);
        *(float *)(phVar25 + 0x28) = *(float *)(phVar19 + 0x28);
        *(undefined8 *)(phVar25 + 0x30) = *(undefined8 *)(phVar19 + 0x30);
        *(float *)(phVar25 + 0x38) = *(float *)(phVar19 + 0x38);
        if (fVar32 <= fVar28) {
          fVar28 = fVar32;
        }
        phVar25 = phVar25 + 0x40;
        fVar32 = fVar28;
      } while (phVar25 != phVar20 + (ulong)(iVar21 - 1) * 0x40 + 0x40);
    }
  }
  iVar23 = *(int *)(param_3 + 8) + -1;
  if (-1 < iVar23) {
    lVar22 = (long)iVar23 << 6;
    do {
      phVar25 = (hkpRootCdPoint *)(*(long *)param_3 + lVar22);
      if (iVar21 < 1) {
LAB_0131cc20:
        fireContactRemoved(this,phVar25);
        iVar17 = *(int *)(param_3 + 8) + -1;
        *(int *)(param_3 + 8) = iVar17;
        if (iVar23 != iVar17) {
          puVar26 = (undefined8 *)((long)iVar17 * 0x40 + *(long *)param_3);
          puVar13 = (undefined8 *)(*(long *)param_3 + lVar22);
          *puVar13 = *puVar26;
          puVar13[1] = puVar26[1];
          puVar13[2] = puVar26[2];
          puVar13[3] = puVar26[3];
          puVar13[4] = puVar26[4];
          puVar13[5] = puVar26[5];
          puVar13[6] = puVar26[6];
          puVar13[7] = puVar26[7];
        }
      }
      else {
        iVar16 = 0;
        lVar24 = *(long *)(phVar25 + 0x30);
        iVar17 = -1;
        fVar32 = 1.1;
        phVar11 = phVar20;
        do {
          lVar14 = *(long *)(phVar11 + 0x30);
          fVar27 = 0.0;
          fVar29 = 0.0;
          fVar30 = 0.0;
          if (*(char *)(lVar14 + 0x28) == '\x01') {
            lVar14 = lVar14 + *(char *)(lVar14 + 0x20);
            fVar30 = *(float *)phVar11 - *(float *)(lVar14 + 0x1c0);
            fVar31 = *(float *)(phVar11 + 4) - *(float *)(lVar14 + 0x1c4);
            fVar29 = *(float *)(phVar11 + 8) - *(float *)(lVar14 + 0x1c8);
            fVar27 = (fVar29 * *(float *)(lVar14 + 0x244) - *(float *)(lVar14 + 0x248) * fVar31) +
                     *(float *)(lVar14 + 0x230);
            fVar29 = (fVar30 * *(float *)(lVar14 + 0x248) - *(float *)(lVar14 + 0x240) * fVar29) +
                     *(float *)(lVar14 + 0x234);
            fVar30 = (fVar31 * *(float *)(lVar14 + 0x240) - *(float *)(lVar14 + 0x244) * fVar30) +
                     *(float *)(lVar14 + 0x238);
          }
          fVar33 = 0.0;
          fVar35 = 0.0;
          fVar31 = 0.0;
          if (*(char *)(lVar24 + 0x28) == '\x01') {
            lVar14 = *(char *)(lVar24 + 0x20) + lVar24;
            fVar33 = *(float *)phVar25 - *(float *)(lVar14 + 0x1c0);
            fVar34 = *(float *)(phVar25 + 4) - *(float *)(lVar14 + 0x1c4);
            fVar35 = *(float *)(phVar25 + 8) - *(float *)(lVar14 + 0x1c8);
            fVar31 = (fVar35 * *(float *)(lVar14 + 0x244) - *(float *)(lVar14 + 0x248) * fVar34) +
                     *(float *)(lVar14 + 0x230);
            fVar35 = (fVar33 * *(float *)(lVar14 + 0x248) - *(float *)(lVar14 + 0x240) * fVar35) +
                     *(float *)(lVar14 + 0x234);
            fVar33 = (fVar34 * *(float *)(lVar14 + 0x240) - *(float *)(lVar14 + 0x244) * fVar33) +
                     *(float *)(lVar14 + 0x238);
          }
          fVar27 = ((float)0x3f800000 -
                   (*(float *)(phVar11 + 0x18) * *(float *)(phVar25 + 0x18) +
                   *(float *)(phVar11 + 0x14) * *(float *)(phVar25 + 0x14) +
                   *(float *)(phVar11 + 0x10) * *(float *)(phVar25 + 0x10))) *
                   *(float *)(this + 0xb0) * *(float *)(this + 0xb0) * 10.0 +
                   ((fVar30 - fVar33) * (fVar30 - fVar33) +
                   (fVar29 - fVar35) * (fVar29 - fVar35) + (fVar27 - fVar31) * (fVar27 - fVar31)) *
                   0.1 + (*(float *)(phVar11 + 0x1c) - *(float *)(phVar25 + 0x1c)) *
                         (*(float *)(phVar11 + 0x1c) - *(float *)(phVar25 + 0x1c));
          if (fVar27 < fVar32) {
            fVar32 = fVar27;
            iVar17 = iVar16;
          }
          iVar16 = iVar16 + 1;
          phVar11 = phVar11 + 0x40;
        } while (iVar16 != iVar21);
        if (iVar17 == -1) goto LAB_0131cc20;
        phVar11 = phVar20 + (long)iVar17 * 0x40;
        if (*(long *)(phVar11 + 0x30) != lVar24) {
          fireContactRemoved(this,phVar25);
          fireContactAdded(this,phVar11);
        }
        uVar9 = *(undefined8 *)(phVar11 + 8);
        iVar21 = iVar21 + -1;
        *(undefined8 *)phVar25 = *(undefined8 *)phVar11;
        *(undefined8 *)(phVar25 + 8) = uVar9;
        uVar9 = *(undefined8 *)(phVar11 + 0x18);
        *(undefined8 *)(phVar25 + 0x10) = *(undefined8 *)(phVar11 + 0x10);
        *(undefined8 *)(phVar25 + 0x18) = uVar9;
        *(undefined8 *)(phVar25 + 0x20) = *(undefined8 *)(phVar11 + 0x20);
        *(undefined4 *)(phVar25 + 0x28) = *(undefined4 *)(phVar11 + 0x28);
        *(undefined8 *)(phVar25 + 0x30) = *(undefined8 *)(phVar11 + 0x30);
        *(undefined4 *)(phVar25 + 0x38) = *(undefined4 *)(phVar11 + 0x38);
        if (iVar17 != iVar21) {
          phVar25 = phVar20 + (long)iVar21 * 0x40;
          *(undefined8 *)phVar11 = *(undefined8 *)phVar25;
          *(undefined8 *)(phVar11 + 8) = *(undefined8 *)(phVar25 + 8);
          *(undefined8 *)(phVar11 + 0x10) = *(undefined8 *)(phVar25 + 0x10);
          *(undefined8 *)(phVar11 + 0x18) = *(undefined8 *)(phVar25 + 0x18);
          *(undefined8 *)(phVar11 + 0x20) = *(undefined8 *)(phVar25 + 0x20);
          *(undefined8 *)(phVar11 + 0x28) = *(undefined8 *)(phVar25 + 0x28);
          *(undefined8 *)(phVar11 + 0x30) = *(undefined8 *)(phVar25 + 0x30);
          *(undefined8 *)(phVar11 + 0x38) = *(undefined8 *)(phVar25 + 0x38);
        }
      }
      iVar23 = iVar23 + -1;
      lVar22 = lVar22 + -0x40;
    } while (iVar23 != -1);
  }
  if (0 < iVar21) {
    phVar25 = phVar20;
LAB_0131c965:
    do {
      if (*(float *)(phVar20 + (long)(phVar25 + (0x1c - (long)phVar20))) == fVar28) {
        iVar23 = findSurface(this,phVar25,param_3);
        if (-1 < iVar23) {
          phVar11 = (hkpRootCdPoint *)((long)iVar23 * 0x40 + *(long *)param_3);
          if (*(long *)(phVar25 + 0x30) != *(long *)(phVar11 + 0x30)) {
            fireContactRemoved(this,phVar11);
            fireContactAdded(this,phVar25);
          }
          uVar9 = *(undefined8 *)(phVar25 + 8);
          *(undefined8 *)phVar11 = *(undefined8 *)phVar25;
          *(undefined8 *)(phVar11 + 8) = uVar9;
          uVar9 = *(undefined8 *)(phVar20 + (long)(phVar25 + (0x10 - (long)phVar20)) + 8);
          *(undefined8 *)(phVar11 + 0x10) =
               *(undefined8 *)(phVar20 + (long)(phVar25 + (0x10 - (long)phVar20)));
          *(undefined8 *)(phVar11 + 0x18) = uVar9;
          *(undefined8 *)(phVar11 + 0x20) = *(undefined8 *)(phVar25 + 0x20);
          *(undefined4 *)(phVar11 + 0x28) = *(undefined4 *)(phVar25 + 0x28);
          *(undefined8 *)(phVar11 + 0x30) = *(undefined8 *)(phVar25 + 0x30);
          phVar19 = phVar25 + 0x38;
          phVar25 = phVar25 + 0x40;
          *(undefined4 *)(phVar11 + 0x38) = *(undefined4 *)phVar19;
          if (phVar25 == phVar20 + (ulong)(iVar21 - 1) * 0x40 + 0x40) break;
          goto LAB_0131c965;
        }
        uVar4 = *(uint *)(param_3 + 8);
        if (uVar4 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,0x40);
          uVar4 = *(uint *)(param_3 + 8);
        }
        puVar13 = (undefined8 *)((long)(int)uVar4 * 0x40 + *(long *)param_3);
        *puVar13 = *(undefined8 *)phVar25;
        puVar13[1] = *(undefined8 *)(phVar25 + 8);
        puVar13[2] = *(undefined8 *)(phVar25 + 0x10);
        puVar13[3] = *(undefined8 *)(phVar25 + 0x18);
        puVar13[4] = *(undefined8 *)(phVar25 + 0x20);
        puVar13[5] = *(undefined8 *)(phVar25 + 0x28);
        puVar13[6] = *(undefined8 *)(phVar25 + 0x30);
        puVar13[7] = *(undefined8 *)(phVar25 + 0x38);
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
        fireContactAdded(this,phVar25);
      }
      phVar25 = phVar25 + 0x40;
    } while (phVar25 != phVar20 + (ulong)(iVar21 - 1) * 0x40 + 0x40);
  }
  if (0 < *(int *)(param_2 + 0x18)) {
    phVar25 = *(hkpRootCdPoint **)(param_2 + 0x10);
    iVar21 = findSurface(this,phVar25,param_3);
    if (iVar21 == -1) {
      uVar4 = *(uint *)(param_3 + 8);
      if (uVar4 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,0x40);
        uVar4 = *(uint *)(param_3 + 8);
      }
      puVar13 = (undefined8 *)((long)(int)uVar4 * 0x40 + *(long *)param_3);
      *puVar13 = *(undefined8 *)phVar25;
      puVar13[1] = *(undefined8 *)(phVar25 + 8);
      puVar13[2] = *(undefined8 *)(phVar25 + 0x10);
      puVar13[3] = *(undefined8 *)(phVar25 + 0x18);
      puVar13[4] = *(undefined8 *)(phVar25 + 0x20);
      puVar13[5] = *(undefined8 *)(phVar25 + 0x28);
      puVar13[6] = *(undefined8 *)(phVar25 + 0x30);
      puVar13[7] = *(undefined8 *)(phVar25 + 0x38);
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      fireContactAdded(this,phVar25);
    }
  }
  iVar21 = *(int *)(param_3 + 8) + -1;
  if (0 < iVar21) {
    lVar22 = (long)iVar21 * -0x40;
    lVar24 = (long)iVar21 * 0x40;
    do {
      lVar22 = lVar22 + 0x40;
      lVar14 = *(long *)param_3;
      iVar23 = iVar21 + -1;
      phVar25 = (hkpRootCdPoint *)(lVar14 + lVar24);
      lVar5 = *(long *)(phVar25 + 0x30);
      pfVar1 = (float *)(lVar14 + lVar24 + -0x40);
      pfVar12 = pfVar1;
      iVar17 = iVar23;
      do {
        pfVar2 = (float *)((long)pfVar1 + (long)pfVar12 + (lVar22 - lVar14) + 0x10);
        fVar28 = 0.0;
        fVar32 = 0.0;
        fVar27 = 0.0;
        if (*(char *)(lVar5 + 0x28) == '\x01') {
          lVar15 = *(char *)(lVar5 + 0x20) + lVar5;
          fVar27 = *(float *)phVar25 - *(float *)(lVar15 + 0x1c0);
          fVar29 = *(float *)(phVar25 + 4) - *(float *)(lVar15 + 0x1c4);
          fVar32 = *(float *)(phVar25 + 8) - *(float *)(lVar15 + 0x1c8);
          fVar28 = (fVar32 * *(float *)(lVar15 + 0x244) - *(float *)(lVar15 + 0x248) * fVar29) +
                   *(float *)(lVar15 + 0x230);
          fVar32 = (fVar27 * *(float *)(lVar15 + 0x248) - *(float *)(lVar15 + 0x240) * fVar32) +
                   *(float *)(lVar15 + 0x234);
          fVar27 = (fVar29 * *(float *)(lVar15 + 0x240) - *(float *)(lVar15 + 0x244) * fVar27) +
                   *(float *)(lVar15 + 0x238);
          lVar15 = *(long *)(pfVar12 + 0xc);
          cVar3 = *(char *)(lVar15 + 0x28);
        }
        else {
          lVar15 = *(long *)(pfVar12 + 0xc);
          cVar3 = *(char *)(lVar15 + 0x28);
        }
        fVar31 = 0.0;
        fVar30 = 0.0;
        fVar29 = 0.0;
        if (cVar3 == '\x01') {
          lVar15 = lVar15 + *(char *)(lVar15 + 0x20);
          fVar31 = *pfVar12 - *(float *)(lVar15 + 0x1c0);
          fVar35 = pfVar12[1] - *(float *)(lVar15 + 0x1c4);
          fVar30 = pfVar12[2] - *(float *)(lVar15 + 0x1c8);
          fVar29 = (fVar30 * *(float *)(lVar15 + 0x244) - *(float *)(lVar15 + 0x248) * fVar35) +
                   *(float *)(lVar15 + 0x230);
          fVar30 = (fVar31 * *(float *)(lVar15 + 0x248) - *(float *)(lVar15 + 0x240) * fVar30) +
                   *(float *)(lVar15 + 0x234);
          fVar31 = (fVar35 * *(float *)(lVar15 + 0x240) - *(float *)(lVar15 + 0x244) * fVar31) +
                   *(float *)(lVar15 + 0x238);
        }
        if (((float)0x3f800000 -
            (*(float *)(phVar25 + 0x18) * pfVar2[2] +
            *(float *)(phVar25 + 0x14) * pfVar2[1] + *(float *)(phVar25 + 0x10) * *pfVar2)) *
            *(float *)(this + 0xb0) * *(float *)(this + 0xb0) * 10.0 +
            ((fVar27 - fVar31) * (fVar27 - fVar31) +
            (fVar32 - fVar30) * (fVar32 - fVar30) + (fVar28 - fVar29) * (fVar28 - fVar29)) * 0.1 +
            (*(float *)(phVar25 + 0x1c) - pfVar2[3]) * (*(float *)(phVar25 + 0x1c) - pfVar2[3]) <
            0.1) {
          fireContactRemoved(this,phVar25);
          iVar17 = *(int *)(param_3 + 8) + -1;
          *(int *)(param_3 + 8) = iVar17;
          if (iVar21 != iVar17) {
            puVar13 = (undefined8 *)((long)iVar17 * 0x40 + *(long *)param_3);
            puVar26 = (undefined8 *)(lVar24 + *(long *)param_3);
            *puVar26 = *puVar13;
            puVar26[1] = puVar13[1];
            puVar26[2] = puVar13[2];
            puVar26[3] = puVar13[3];
            puVar26[4] = puVar13[4];
            puVar26[5] = puVar13[5];
            puVar26[6] = puVar13[6];
            puVar26[7] = puVar13[7];
          }
          break;
        }
        iVar17 = iVar17 + -1;
        pfVar12 = pfVar12 + -0x10;
      } while (iVar17 != -1);
      iVar21 = iVar23;
      lVar24 = lVar24 + -0x40;
    } while (iVar23 != 0);
  }
  if ((param_7 == '\0') && (0 < *(int *)(param_3 + 8))) {
    lVar22 = 0;
    iVar21 = 0;
    do {
      while( true ) {
        lVar24 = *(long *)(*(long *)param_3 + 0x30 + lVar22);
        if (*(char *)(lVar24 + 0x28) == '\x01') break;
        if ((*(char *)(lVar24 + 0x28) == '\x02') &&
           (this_01 = (hkpPhantom *)(*(char *)(lVar24 + 0x20) + lVar24),
           this_01 != (hkpPhantom *)0x0)) {
          uVar4 = *(uint *)(param_5 + 1);
          if ((int)uVar4 < 1) {
LAB_0131cf21:
            if (uVar4 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,8);
              uVar4 = *(uint *)(param_5 + 1);
            }
            *(hkpPhantom **)(*param_5 + (long)(int)uVar4 * 8) = this_01;
            *(int *)(param_5 + 1) = (int)param_5[1] + 1;
            hkpPhantom::addPhantomListener(this_01,(hkpPhantomListener *)(this + 0x18));
          }
          else {
            plVar18 = (long *)*param_5;
            if (this_01 != (hkpPhantom *)*plVar18) {
              uVar10 = 0;
              do {
                plVar18 = plVar18 + 1;
                uVar10 = uVar10 + 1;
                if (uVar10 == uVar4) goto LAB_0131cf21;
              } while (this_01 != (hkpPhantom *)*plVar18);
              if (uVar10 == 0xffffffff) goto LAB_0131cf21;
            }
          }
        }
LAB_0131cde1:
        iVar21 = iVar21 + 1;
        lVar22 = lVar22 + 0x40;
        if (*(int *)(param_3 + 8) <= iVar21) goto LAB_0131ce7f;
      }
      uVar4 = *(uint *)(param_4 + 1);
      this_00 = (hkpEntity *)(*(char *)(lVar24 + 0x20) + lVar24);
      if (0 < (int)uVar4) {
        plVar18 = (long *)*param_4;
        if (this_00 != (hkpEntity *)*plVar18) {
          uVar10 = 0;
          do {
            plVar18 = plVar18 + 1;
            uVar10 = uVar10 + 1;
            if (uVar10 == uVar4) goto LAB_0131ce3d;
          } while (this_00 != (hkpEntity *)*plVar18);
          if (uVar10 == 0xffffffff) goto LAB_0131ce3d;
        }
        goto LAB_0131cde1;
      }
LAB_0131ce3d:
      if (uVar4 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,8)
        ;
        uVar4 = *(uint *)(param_4 + 1);
      }
      iVar21 = iVar21 + 1;
      lVar22 = lVar22 + 0x40;
      *(hkpEntity **)(*param_4 + (long)(int)uVar4 * 8) = this_00;
      *(int *)(param_4 + 1) = (int)param_4[1] + 1;
      hkpEntity::addEntityListener(this_00,(hkpEntityListener *)(this + 0x10));
    } while (iVar21 < *(int *)(param_3 + 8));
  }
LAB_0131ce7f:
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar6 + 0x10) < (int)local_58) ||
      (*(hkpRootCdPoint **)(phVar6 + 0x18) != phVar20 + (int)local_58)) ||
     (phVar20 == *(hkpRootCdPoint **)(phVar6 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar6,phVar20,local_58);
    return;
  }
  *(hkpRootCdPoint **)(phVar6 + 0x18) = phVar20;
  return;
}

