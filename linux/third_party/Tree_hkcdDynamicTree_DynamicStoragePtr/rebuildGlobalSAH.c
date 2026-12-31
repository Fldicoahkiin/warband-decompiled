// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rebuildGlobalSAH(int, int, int)  Linux 0x12abf50

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rebuildGlobalSAH(int, int, int) */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::rebuildGlobalSAH
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  hkOstream *phVar9;
  long lVar10;
  undefined4 *puVar11;
  int iVar12;
  float *pfVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  float *pfVar21;
  undefined8 uVar22;
  undefined4 *puVar23;
  long in_FS_OFFSET;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  ulong uStack_4a0;
  long lStack_498;
  undefined4 uStack_490;
  int iStack_48c;
  long local_488;
  undefined4 local_480;
  int local_47c;
  long local_478;
  undefined4 local_470;
  undefined4 local_46c;
  long local_468;
  undefined8 *local_458;
  uint uStack_450;
  uint uStack_44c;
  undefined8 local_448 [64];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_480 = 0;
  local_488 = 0;
  local_47c = -0x80000000;
  local_478 = 0;
  local_468 = 0;
  local_470 = 0;
  local_46c = 0;
  copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>(this,(Tree *)&local_488);
  fVar25 = (float)computeCost((Tree<hkcdDynamicTree::DynamicStoragePtr> *)&local_488);
  if (param_1 <= param_2) {
    do {
      rebuildBranchSAH(this,*(undefined8 *)(this + 0x20),1,param_1,0x10);
      if (*(long *)(this + 0x20) != 0) {
        fVar31 = 0.0;
        lVar10 = *(long *)this;
        lVar17 = *(long *)(this + 0x20);
LAB_012ac060:
        pfVar13 = (float *)(lVar17 * 0x40 + lVar10);
        lVar15 = *(long *)(pfVar13 + 10);
        if ((int)lVar15 != 0) {
          fVar26 = (pfVar13[5] - pfVar13[1]) * (pfVar13[4] - *pfVar13);
          fVar28 = (pfVar13[6] - pfVar13[2]) * (pfVar13[5] - pfVar13[1]);
          fVar29 = (pfVar13[4] - *pfVar13) * (pfVar13[6] - pfVar13[2]);
          fVar27 = fVar29 + fVar28 + fVar26;
          if (fVar27 <= 1e-07) goto LAB_012ac0ab;
          lVar17 = *(long *)(pfVar13 + 0xc);
          pfVar13 = (float *)(lVar15 * 0x40 + lVar10);
          pfVar21 = (float *)(lVar17 * 0x40 + lVar10);
          fVar30 = 1.0;
          if ((int)*(long *)(pfVar13 + 10) != 0) {
            iVar16 = 0;
            lVar18 = *(long *)(pfVar13 + 10);
            do {
              lVar20 = lVar18 * 0x40 + lVar10;
              lVar14 = *(long *)(lVar20 + 0x28);
              iVar12 = (int)lVar14;
              if (iVar12 == 0) {
                lVar14 = *(long *)(lVar20 + 0x20);
                while (lVar20 = lVar14, lVar15 != lVar20) {
                  if (lVar18 != *(long *)(lVar10 + 0x30 + lVar20 * 0x40)) {
                    if (lVar20 == 0) {
                      lVar14 = lVar18;
                      goto LAB_012ac202;
                    }
                    break;
                  }
                  lVar18 = lVar20;
                  lVar14 = *(long *)(lVar10 + 0x20 + lVar20 * 0x40);
                }
                lVar14 = *(long *)(lVar10 + 0x30 + lVar20 * 0x40);
                if ((lVar14 == lVar18) && (lVar15 == lVar20)) {
                  lVar14 = 0;
                }
              }
LAB_012ac202:
              iVar16 = iVar16 + (uint)(iVar12 == 0);
              if (lVar14 == 0) goto LAB_012ac220;
              lVar18 = lVar14;
            } while( true );
          }
          goto LAB_012ac225;
        }
        lVar18 = *(long *)(pfVar13 + 8);
        lVar15 = 0;
        if ((lVar18 != 0) && (lVar15 = *(long *)(lVar10 + 0x30 + lVar18 * 0x40), lVar17 == lVar15))
        {
          while (lVar17 = *(long *)(lVar10 + 0x20 + lVar18 * 0x40), lVar17 != 0) {
            lVar15 = *(long *)(lVar10 + 0x30 + lVar17 * 0x40);
            if (lVar15 != lVar18) goto LAB_012ac0ab;
            lVar18 = lVar17;
          }
          lVar15 = 0;
        }
        goto LAB_012ac0ab;
      }
      fVar31 = 0.0;
LAB_012ac0b0:
      if (fVar31 < fVar25) {
        hkErrStream::hkErrStream((hkErrStream *)&local_458,local_248,0x200);
        phVar9 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_458,"#");
        phVar9 = (hkOstream *)hkOstream::operator<<(phVar9,param_1);
        phVar9 = (hkOstream *)hkOstream::operator<<(phVar9,": ");
        hkOstream::operator<<(phVar9,fVar31);
        hkErrorFwd::messageReport
                  (-1,local_248,
                   "../../Geometry/Internal/DataStructures/DynamicTree/hkcdDynamicTree.inl",0x2d3);
        hkErrStream::~hkErrStream((hkErrStream *)&local_458);
        local_480 = 0;
        if (-1 < local_47c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_488,local_47c << 6);
        }
        local_488 = 0;
        local_47c = -0x80000000;
        local_478 = 0;
        local_468 = 0;
        local_470 = 0;
        local_46c = 0;
        DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::
        reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                      *)&local_488,*(int *)(this + 0x18) * 2);
        if (*(long *)(this + 0x20) != 0) {
          lStack_498 = 0;
          uStack_490 = 0;
          iStack_48c = -0x80000000;
          uStack_4a0 = 0;
          hkArrayBase<unsigned_long>::_setSize
                    ((hkArrayBase<unsigned_long> *)&lStack_498,
                     (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int *)(this + 8),
                     &uStack_4a0);
          iVar16 = 0;
          uStack_44c = 0x80000040;
          local_448[0] = 0;
          uStack_450 = 1;
          lVar10 = *(long *)(this + 0x20);
          local_458 = local_448;
          do {
            while( true ) {
              puVar23 = (undefined4 *)(lVar10 * 0x40 + *(long *)this);
              lVar10 = *(long *)(lStack_498 + (long)(int)lVar10 * 8);
              uVar1 = *puVar23;
              uVar2 = puVar23[1];
              uVar3 = puVar23[2];
              uVar4 = puVar23[3];
              uVar5 = puVar23[4];
              uVar6 = puVar23[5];
              uVar7 = puVar23[6];
              uVar8 = puVar23[7];
              if (local_478 == 0) {
                DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                ::reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
                                *)&local_488,1);
              }
              lVar17 = *(long *)(local_488 + (long)(int)local_478 * 0x40);
              puVar11 = (undefined4 *)(local_488 + local_478 * 0x40);
              *(long *)(puVar11 + 8) = lVar10;
              *puVar11 = uVar1;
              puVar11[1] = uVar2;
              puVar11[2] = uVar3;
              puVar11[3] = uVar4;
              puVar11[4] = uVar5;
              puVar11[5] = uVar6;
              puVar11[6] = uVar7;
              puVar11[7] = uVar8;
              if (lVar10 != 0) break;
              lVar10 = *(long *)(puVar23 + 10);
              uVar22 = *(undefined8 *)(puVar23 + 0xc);
              local_468 = local_478;
              if ((int)lVar10 == 0) goto LAB_012ac608;
LAB_012ac6e7:
              *(long *)(lStack_498 + (long)(int)lVar10 * 8) = local_478;
              *(long *)(lStack_498 + (long)(int)uVar22 * 8) = local_478;
              local_478 = lVar17;
              if (uStack_450 == (uStack_44c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_458,8);
              }
              iVar16 = 0;
              local_458[(int)uStack_450] = uVar22;
              uStack_450 = uStack_450 + 1;
              if (lVar10 == 0) goto LAB_012ac73b;
            }
            *(long *)(lVar10 * 0x40 + local_488 + 8 + ((long)iVar16 + 4) * 8) = local_478;
            lVar10 = *(long *)(puVar23 + 10);
            uVar22 = *(undefined8 *)(puVar23 + 0xc);
            if ((int)lVar10 != 0) goto LAB_012ac6e7;
LAB_012ac608:
            *(long *)(puVar11 + 10) = lVar10;
            iVar16 = 1;
            *(undefined8 *)(puVar11 + 0xc) = uVar22;
            lVar10 = (long)(int)uStack_450;
            uStack_450 = uStack_450 - 1;
            lVar10 = local_458[lVar10 + -1];
            local_478 = lVar17;
          } while (lVar10 != 0);
LAB_012ac73b:
          uStack_450 = 0;
          if (-1 < (int)uStack_44c) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_458,uStack_44c * 8);
          }
          local_458 = (undefined8 *)0x0;
          uStack_44c = 0x80000000;
          uStack_490 = 0;
          if (-1 < iStack_48c) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,lStack_498,iStack_48c * 8);
          }
        }
        local_470 = *(undefined4 *)(this + 0x18);
        local_46c = *(undefined4 *)(this + 0x1c);
        fVar25 = fVar31;
      }
      param_1 = param_1 + param_3;
    } while (param_1 <= param_2);
  }
  copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>
            ((Tree<hkcdDynamicTree::DynamicStoragePtr> *)&local_488,(Tree *)this);
  local_480 = 0;
  if (-1 < local_47c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_488,local_47c << 6);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_012ac220:
  fVar30 = (float)iVar16;
LAB_012ac225:
  fVar32 = 0.0;
  if (lVar17 != 0) {
    fVar32 = 1.0;
    if ((int)*(long *)(pfVar21 + 10) != 0) {
      iVar16 = 0;
      lVar18 = *(long *)(pfVar21 + 10);
      do {
        lVar20 = lVar18 * 0x40 + lVar10;
        lVar14 = *(long *)(lVar20 + 0x28);
        iVar12 = (int)lVar14;
        if (iVar12 == 0) {
          lVar20 = *(long *)(lVar20 + 0x20);
          lVar19 = lVar18;
          if (lVar17 != lVar20) {
            lVar14 = lVar18;
            lVar19 = lVar20;
            if (*(long *)(lVar10 + 0x30 + lVar20 * 0x40) == lVar18) {
              do {
                lVar20 = *(long *)(lVar10 + 0x20 + lVar19 * 0x40);
                if (lVar17 == lVar20) goto LAB_012ac390;
                bVar24 = lVar19 == *(long *)(lVar10 + 0x30 + lVar20 * 0x40);
                lVar14 = lVar19;
                lVar19 = lVar20;
              } while (bVar24);
            }
            lVar19 = lVar14;
            if (lVar20 == 0) goto LAB_012ac267;
          }
LAB_012ac390:
          lVar14 = *(long *)(lVar10 + 0x30 + lVar20 * 0x40);
          if ((lVar14 == lVar19) && (lVar17 == lVar20)) {
            lVar14 = 0;
          }
        }
LAB_012ac267:
        iVar16 = iVar16 + (uint)(iVar12 == 0);
        if (lVar14 == 0) goto LAB_012ac280;
        lVar18 = lVar14;
      } while( true );
    }
  }
LAB_012ac285:
  auVar33._4_4_ = fVar29 + fVar28 + fVar26;
  auVar33._0_4_ = fVar27;
  auVar33._8_4_ = fVar29 + fVar28 + fVar26;
  auVar33._12_4_ = fVar29 + fVar28 + fVar26;
  auVar33 = rcpps(ZEXT416((uint)fVar32),auVar33);
  fVar26 = ((float)0x40000000 - fVar27 * auVar33._0_4_) * auVar33._0_4_;
  fVar31 = fVar31 + fVar26 * ((pfVar13[4] - *pfVar13) * (pfVar13[6] - pfVar13[2]) +
                             (pfVar13[6] - pfVar13[2]) * (pfVar13[5] - pfVar13[1]) +
                             (pfVar13[5] - pfVar13[1]) * (pfVar13[4] - *pfVar13)) * fVar30 +
           ((pfVar21[4] - *pfVar21) * (pfVar21[6] - pfVar21[2]) +
           (pfVar21[6] - pfVar21[2]) * (pfVar21[5] - pfVar21[1]) +
           (pfVar21[5] - pfVar21[1]) * (pfVar21[4] - *pfVar21)) * fVar26 * fVar32;
LAB_012ac0ab:
  lVar17 = lVar15;
  if (lVar15 == 0) goto LAB_012ac0b0;
  goto LAB_012ac060;
LAB_012ac280:
  fVar32 = (float)iVar16;
  goto LAB_012ac285;
}

