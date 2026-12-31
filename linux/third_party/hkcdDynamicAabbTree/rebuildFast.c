// hkcdDynamicAabbTree::rebuildFast(int)  Linux 0x11765b0

/* hkcdDynamicAabbTree::rebuildFast(int) */

void __thiscall hkcdDynamicAabbTree::rebuildFast(hkcdDynamicAabbTree *this,int param_1)

{
  float *pfVar1;
  uint uVar2;
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *this_00;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 (*pauVar8) [16];
  long lVar9;
  undefined1 (*pauVar10) [16];
  uint uVar11;
  undefined1 (*pauVar12) [16];
  int iVar13;
  uint uVar14;
  ulong uVar15;
  float fVar16;
  float fVar19;
  float fVar20;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar21;
  float fVar24;
  float fVar25;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float *local_48 [3];
  
  this_00 = *(DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> **)
             (this + 0x10);
  iVar13 = param_1 * *(int *)(this_00 + 0x14);
  if ((0 < iVar13) && (uVar11 = *(uint *)(this_00 + 0x1c), uVar11 != 0)) {
    lVar9 = *(long *)this_00;
    uVar15 = (ulong)uVar11;
    if (*(int *)(lVar9 + 0x24 + uVar15 * 0x30) != 0) {
      do {
        uVar14 = *(uint *)(this_00 + 0x18);
        lVar5 = uVar15 * 0x30 + lVar9;
        *(uint *)(this_00 + 0x18) = uVar14 + 1;
        do {
          lVar5 = (ulong)*(uint *)(lVar5 + 4 + ((ulong)(uVar14 & 1) + 8) * 4) * 0x30 + lVar9;
          uVar14 = uVar14 >> 1 | (uint)((uVar14 & 1) != 0) << 0x1f;
        } while (*(int *)(lVar5 + 0x24) != 0);
        uVar15 = (lVar5 - lVar9 >> 4) * -0x5555555555555555;
        uVar14 = (uint)uVar15;
        lVar5 = (uVar15 & 0xffffffff) * 0x30;
        pfVar1 = (float *)(lVar9 + lVar5);
        fVar26 = *pfVar1;
        fVar27 = pfVar1[1];
        fVar28 = pfVar1[2];
        fVar29 = pfVar1[3];
        fVar30 = pfVar1[4];
        fVar31 = pfVar1[5];
        fVar16 = pfVar1[6];
        fVar19 = pfVar1[7];
        if (uVar14 == uVar11) {
          *(undefined4 *)(this_00 + 0x1c) = 0;
LAB_011767d8:
          *(uint *)(this_00 + 0x1c) = uVar14;
          *(undefined4 *)(lVar9 + 0x20 + lVar5) = 0;
        }
        else {
          lVar7 = (ulong)(uint)pfVar1[8] * 0x30 + lVar9;
          lVar6 = (ulong)*(uint *)(lVar7 + 4 + ((ulong)(uVar14 != *(uint *)(lVar7 + 0x28)) + 8) * 4)
                  * 0x30 + lVar9;
          if (*(int *)(lVar7 + 0x20) == 0) {
            *(undefined4 *)(lVar9 + (long)(int)uVar11 * 0x30) = *(undefined4 *)(this_00 + 0x10);
            *(uint *)(this_00 + 0x10) = uVar11;
            *(int *)(this_00 + 0x1c) = (int)(lVar6 - *(long *)this_00 >> 4) * -0x55555555;
            *(undefined4 *)(lVar6 + 0x20) = 0;
LAB_011767cc:
            uVar15 = (ulong)*(uint *)(this_00 + 0x1c);
            lVar9 = *(long *)this_00;
          }
          else {
            *(int *)(lVar6 + 0x20) = *(int *)(lVar7 + 0x20);
            lVar9 = *(long *)this_00 + (ulong)*(uint *)(lVar7 + 0x20) * 0x30;
            *(int *)(lVar9 + 4 + ((ulong)(pfVar1[8] == *(float *)(lVar9 + 0x28)) + 8) * 4) =
                 (int)(lVar6 - *(long *)this_00 >> 4) * -0x55555555;
            fVar20 = pfVar1[8];
            *(undefined4 *)((long)(int)fVar20 * 0x30 + *(long *)this_00) =
                 *(undefined4 *)(this_00 + 0x10);
            *(float *)(this_00 + 0x10) = fVar20;
            lVar9 = *(long *)this_00;
            lVar6 = (ulong)*(uint *)(lVar6 + 0x20) * 0x30 + lVar9;
            do {
              uVar11 = *(uint *)(lVar6 + 0x20);
              uVar15 = (lVar6 - lVar9 >> 4) * -0x5555555555555555;
              pauVar12 = (undefined1 (*) [16])((uVar15 & 0xffffffff) * 0x30 + lVar9);
              pauVar10 = (undefined1 (*) [16])(lVar9 + (ulong)*(uint *)(pauVar12[2] + 4) * 0x30);
              lVar6 = (ulong)*(uint *)(pauVar12[2] + 8) * 0x30;
              pauVar8 = (undefined1 (*) [16])(lVar9 + lVar6);
              auVar22 = minps(*pauVar10,*pauVar8);
              auVar17 = maxps(pauVar10[1],pauVar8[1]);
              *pauVar12 = auVar22;
              pauVar12[1] = auVar17;
              auVar23._0_4_ = -(uint)(fVar30 <= auVar17._0_4_ && auVar22._0_4_ <= fVar26);
              auVar23._4_4_ = -(uint)(fVar31 <= auVar17._4_4_ && auVar22._4_4_ <= fVar27);
              auVar23._8_4_ = -(uint)(fVar16 <= auVar17._8_4_ && auVar22._8_4_ <= fVar28);
              auVar23._12_4_ = -(uint)(fVar19 <= auVar17._12_4_ && auVar22._12_4_ <= fVar29);
              uVar3 = movmskps((int)lVar6,auVar23);
              if ((uVar3 & 7) == 7) {
                uVar15 = uVar15 & 0xffffffff;
                lVar9 = *(long *)this_00;
                goto LAB_011767d3;
              }
              if (uVar11 == 0) goto LAB_011767cc;
              lVar9 = *(long *)this_00;
              lVar6 = (ulong)uVar11 * 0x30 + lVar9;
            } while (lVar6 != 0);
            uVar15 = (ulong)*(uint *)(this_00 + 0x1c);
          }
LAB_011767d3:
          if ((int)uVar15 == 0) goto LAB_011767d8;
          uVar11 = *(uint *)(lVar9 + 0x20 + uVar15 * 0x30);
          if ((uVar11 != 0) &&
             (uVar3 = *(uint *)(lVar9 + 0x20 + (ulong)uVar11 * 0x30), uVar15 = (ulong)uVar3,
             uVar3 == 0)) {
            uVar15 = (ulong)uVar11;
          }
          uVar11 = *(uint *)(this_00 + 0x10);
          pauVar8 = (undefined1 (*) [16])(lVar9 + lVar5);
          auVar17 = *pauVar8;
          pauVar10 = pauVar8 + 1;
          fVar26 = *(float *)*pauVar10;
          fVar27 = *(float *)(pauVar8[1] + 4);
          fVar28 = *(float *)(pauVar8[1] + 8);
          auVar23 = *pauVar10;
          auVar22 = *pauVar10;
          if (uVar11 == 0) {
            iVar4 = hkcdDynamicTree::
                    DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                    ::reserveNodes(this_00,1);
            if (iVar4 == 0) {
              uVar11 = *(uint *)(this_00 + 0x10);
              lVar9 = *(long *)this_00;
              goto LAB_01176840;
            }
          }
          else {
LAB_01176840:
            *(undefined4 *)(this_00 + 0x10) = *(undefined4 *)(lVar9 + (long)(int)uVar11 * 0x30);
            pauVar8 = (undefined1 (*) [16])((ulong)uVar11 * 0x30 + lVar9);
            pauVar10 = (undefined1 (*) [16])(lVar9 + uVar15 * 0x30);
            uVar3 = *(uint *)(pauVar10[2] + 4);
            if (uVar3 != 0) {
              fVar29 = auVar17._0_4_ + fVar26;
              fVar30 = auVar17._4_4_ + fVar27;
              fVar31 = auVar17._8_4_ + fVar28;
              fVar26 = fVar26 - auVar17._0_4_;
              fVar27 = fVar27 - auVar17._4_4_;
              fVar28 = fVar28 - auVar17._8_4_;
              while( true ) {
                uVar2 = *(uint *)(pauVar10[2] + 8);
                auVar18 = minps(*pauVar10,auVar17);
                lVar9 = *(long *)this_00;
                *pauVar10 = auVar18;
                local_48[0] = (float *)((ulong)uVar3 * 0x30 + lVar9);
                auVar18 = maxps(pauVar10[1],auVar22);
                local_48[1] = (float *)((ulong)uVar2 * 0x30 + lVar9);
                pauVar10[1] = auVar18;
                fVar21 = (*local_48[1] + local_48[1][4]) - fVar29;
                fVar24 = (local_48[1][1] + local_48[1][5]) - fVar30;
                fVar25 = (local_48[1][2] + local_48[1][6]) - fVar31;
                fVar16 = (*local_48[0] + local_48[0][4]) - fVar29;
                fVar19 = (local_48[0][1] + local_48[0][5]) - fVar30;
                fVar20 = (local_48[0][2] + local_48[0][6]) - fVar31;
                pauVar10 = (undefined1 (*) [16])
                           local_48[(fVar25 * fVar25 + fVar24 * fVar24 + fVar21 * fVar21) *
                                    ((local_48[1][6] - local_48[1][2]) + fVar28 +
                                    (local_48[1][5] - local_48[1][1]) + fVar27 +
                                    (local_48[1][4] - *local_48[1]) + fVar26) <
                                    (fVar20 * fVar20 + fVar19 * fVar19 + fVar16 * fVar16) *
                                    ((local_48[0][6] - local_48[0][2]) + fVar28 +
                                    (local_48[0][5] - local_48[0][1]) + fVar27 +
                                    (local_48[0][4] - *local_48[0]) + fVar26)];
                if (*(int *)(pauVar10[2] + 4) == 0) break;
                uVar3 = *(uint *)(pauVar10[2] + 4);
              }
            }
            if (*(uint *)pauVar10[2] == 0) {
              *(uint *)(this_00 + 0x1c) = uVar11;
            }
            else {
              lVar9 = *(long *)this_00 + (ulong)*(uint *)pauVar10[2] * 0x30;
              *(uint *)(lVar9 + 4 +
                       ((ulong)(*(int *)(lVar9 + 0x28) ==
                               (int)((long)pauVar10 - *(long *)this_00 >> 4) * -0x55555555) + 8) * 4
                       ) = uVar11;
            }
            *(undefined4 *)pauVar8[2] = *(undefined4 *)pauVar10[2];
            lVar9 = *(long *)this_00;
            *(uint *)(pauVar8[2] + 8) = uVar14;
            *(int *)(pauVar8[2] + 4) = (int)((long)pauVar10 - lVar9 >> 4) * -0x55555555;
            *(uint *)pauVar10[2] = uVar11;
            *(uint *)(*(long *)this_00 + 0x20 + lVar5) = uVar11;
            auVar22 = minps(auVar17,*pauVar10);
            auVar17 = maxps(pauVar10[1],auVar23);
            *pauVar8 = auVar22;
            pauVar8[1] = auVar17;
          }
        }
        iVar13 = iVar13 + -1;
        if (iVar13 == 0) {
          return;
        }
        uVar11 = *(uint *)(this_00 + 0x1c);
        lVar9 = *(long *)this_00;
        uVar15 = (ulong)uVar11;
      } while( true );
    }
  }
  return;
}

