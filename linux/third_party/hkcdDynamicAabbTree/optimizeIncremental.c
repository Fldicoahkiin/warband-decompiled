// hkcdDynamicAabbTree::optimizeIncremental(int, int)  Linux 0x11759d0

/* hkcdDynamicAabbTree::optimizeIncremental(int, int) */

void __thiscall
hkcdDynamicAabbTree::optimizeIncremental(hkcdDynamicAabbTree *this,int param_1,int param_2)

{
  float *pfVar1;
  uint uVar2;
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *this_00;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined1 (*pauVar7) [16];
  long lVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  long lVar11;
  undefined1 (*pauVar12) [16];
  uint uVar13;
  ulong uVar14;
  float fVar15;
  float fVar18;
  float fVar19;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar20;
  float fVar23;
  float fVar24;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float *local_48 [3];
  
  this_00 = *(DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> **)
             (this + 0x10);
  if ((0 < param_1) && (uVar10 = *(uint *)(this_00 + 0x1c), uVar10 != 0)) {
    lVar8 = *(long *)this_00;
    uVar14 = (ulong)uVar10;
    if (*(int *)(lVar8 + 0x24 + uVar14 * 0x30) != 0) {
      do {
        uVar13 = *(uint *)(this_00 + 0x18);
        lVar5 = uVar14 * 0x30 + lVar8;
        *(uint *)(this_00 + 0x18) = uVar13 + 1;
        do {
          lVar5 = (ulong)*(uint *)(lVar5 + 4 + ((ulong)(uVar13 & 1) + 8) * 4) * 0x30 + lVar8;
          uVar13 = uVar13 >> 1 | (uint)((uVar13 & 1) != 0) << 0x1f;
        } while (*(int *)(lVar5 + 0x24) != 0);
        uVar14 = (lVar5 - lVar8 >> 4) * -0x5555555555555555;
        uVar13 = (uint)uVar14;
        lVar5 = (uVar14 & 0xffffffff) * 0x30;
        pfVar1 = (float *)(lVar8 + lVar5);
        fVar25 = *pfVar1;
        fVar26 = pfVar1[1];
        fVar27 = pfVar1[2];
        fVar28 = pfVar1[3];
        fVar29 = pfVar1[4];
        fVar30 = pfVar1[5];
        fVar15 = pfVar1[6];
        fVar18 = pfVar1[7];
        if (uVar13 == uVar10) {
          *(undefined4 *)(this_00 + 0x1c) = 0;
LAB_01175e32:
          pauVar9 = (undefined1 (*) [16])(lVar8 + lVar5);
LAB_01175e36:
          *(uint *)(this_00 + 0x1c) = uVar13;
          *(undefined4 *)pauVar9[2] = 0;
        }
        else {
          lVar6 = (ulong)(uint)pfVar1[8] * 0x30 + lVar8;
          lVar11 = (ulong)*(uint *)(lVar6 + 4 + ((ulong)(uVar13 != *(uint *)(lVar6 + 0x28)) + 8) * 4
                                   ) * 0x30 + lVar8;
          if (*(int *)(lVar6 + 0x20) == 0) {
            *(undefined4 *)(lVar8 + (long)(int)uVar10 * 0x30) = *(undefined4 *)(this_00 + 0x10);
            *(uint *)(this_00 + 0x10) = uVar10;
            *(int *)(this_00 + 0x1c) = (int)(lVar11 - *(long *)this_00 >> 4) * -0x55555555;
            *(undefined4 *)(lVar11 + 0x20) = 0;
LAB_01175bed:
            uVar14 = (ulong)*(uint *)(this_00 + 0x1c);
            lVar8 = *(long *)this_00;
          }
          else {
            *(int *)(lVar11 + 0x20) = *(int *)(lVar6 + 0x20);
            lVar8 = *(long *)this_00 + (ulong)*(uint *)(lVar6 + 0x20) * 0x30;
            *(int *)(lVar8 + 4 + ((ulong)(pfVar1[8] == *(float *)(lVar8 + 0x28)) + 8) * 4) =
                 (int)(lVar11 - *(long *)this_00 >> 4) * -0x55555555;
            fVar19 = pfVar1[8];
            *(undefined4 *)((long)(int)fVar19 * 0x30 + *(long *)this_00) =
                 *(undefined4 *)(this_00 + 0x10);
            *(float *)(this_00 + 0x10) = fVar19;
            lVar8 = *(long *)this_00;
            lVar6 = (ulong)*(uint *)(lVar11 + 0x20) * 0x30 + lVar8;
            do {
              uVar10 = *(uint *)(lVar6 + 0x20);
              uVar14 = (lVar6 - lVar8 >> 4) * -0x5555555555555555;
              pauVar12 = (undefined1 (*) [16])((uVar14 & 0xffffffff) * 0x30 + lVar8);
              pauVar9 = (undefined1 (*) [16])(lVar8 + (ulong)*(uint *)(pauVar12[2] + 4) * 0x30);
              lVar6 = (ulong)*(uint *)(pauVar12[2] + 8) * 0x30;
              pauVar7 = (undefined1 (*) [16])(lVar8 + lVar6);
              auVar21 = minps(*pauVar9,*pauVar7);
              auVar16 = maxps(pauVar9[1],pauVar7[1]);
              *pauVar12 = auVar21;
              pauVar12[1] = auVar16;
              auVar22._0_4_ = -(uint)(fVar29 <= auVar16._0_4_ && auVar21._0_4_ <= fVar25);
              auVar22._4_4_ = -(uint)(fVar30 <= auVar16._4_4_ && auVar21._4_4_ <= fVar26);
              auVar22._8_4_ = -(uint)(fVar15 <= auVar16._8_4_ && auVar21._8_4_ <= fVar27);
              auVar22._12_4_ = -(uint)(fVar18 <= auVar16._12_4_ && auVar21._12_4_ <= fVar28);
              uVar3 = movmskps((int)lVar6,auVar22);
              if ((uVar3 & 7) == 7) {
                uVar14 = uVar14 & 0xffffffff;
                lVar8 = *(long *)this_00;
                goto LAB_01175bf4;
              }
              if (uVar10 == 0) goto LAB_01175bed;
              lVar8 = *(long *)this_00;
              lVar6 = (ulong)uVar10 * 0x30 + lVar8;
            } while (lVar6 != 0);
            uVar14 = (ulong)*(uint *)(this_00 + 0x1c);
          }
LAB_01175bf4:
          if ((int)uVar14 == 0) goto LAB_01175e32;
          iVar4 = param_2;
          if (param_2 < 0) {
            uVar14 = (ulong)*(uint *)(this_00 + 0x1c);
          }
          else {
            while (iVar4 != 0) {
              iVar4 = iVar4 + -1;
              uVar10 = *(uint *)(lVar8 + 0x20 + uVar14 * 0x30);
              if (uVar10 == 0) break;
              uVar14 = (ulong)uVar10;
            }
          }
          pauVar9 = (undefined1 (*) [16])(lVar8 + lVar5);
          auVar16 = *pauVar9;
          pauVar7 = pauVar9 + 1;
          fVar25 = *(float *)*pauVar7;
          fVar26 = *(float *)(pauVar9[1] + 4);
          fVar27 = *(float *)(pauVar9[1] + 8);
          auVar22 = *pauVar7;
          auVar21 = *pauVar7;
          if ((int)uVar14 == 0) goto LAB_01175e36;
          uVar10 = *(uint *)(this_00 + 0x10);
          if (uVar10 == 0) {
            iVar4 = hkcdDynamicTree::
                    DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                    ::reserveNodes(this_00,1);
            if (iVar4 == 0) {
              uVar10 = *(uint *)(this_00 + 0x10);
              lVar8 = *(long *)this_00;
              goto LAB_01175c2f;
            }
          }
          else {
LAB_01175c2f:
            *(undefined4 *)(this_00 + 0x10) = *(undefined4 *)(lVar8 + (long)(int)uVar10 * 0x30);
            pauVar7 = (undefined1 (*) [16])((ulong)uVar10 * 0x30 + lVar8);
            pauVar9 = (undefined1 (*) [16])(lVar8 + uVar14 * 0x30);
            uVar3 = *(uint *)(pauVar9[2] + 4);
            if (uVar3 != 0) {
              fVar28 = auVar16._0_4_ + fVar25;
              fVar29 = auVar16._4_4_ + fVar26;
              fVar30 = auVar16._8_4_ + fVar27;
              fVar25 = fVar25 - auVar16._0_4_;
              fVar26 = fVar26 - auVar16._4_4_;
              fVar27 = fVar27 - auVar16._8_4_;
              while( true ) {
                uVar2 = *(uint *)(pauVar9[2] + 8);
                auVar17 = minps(*pauVar9,auVar16);
                lVar8 = *(long *)this_00;
                *pauVar9 = auVar17;
                local_48[0] = (float *)((ulong)uVar3 * 0x30 + lVar8);
                auVar17 = maxps(pauVar9[1],auVar21);
                local_48[1] = (float *)((ulong)uVar2 * 0x30 + lVar8);
                pauVar9[1] = auVar17;
                fVar20 = (*local_48[1] + local_48[1][4]) - fVar28;
                fVar23 = (local_48[1][1] + local_48[1][5]) - fVar29;
                fVar24 = (local_48[1][2] + local_48[1][6]) - fVar30;
                fVar15 = (*local_48[0] + local_48[0][4]) - fVar28;
                fVar18 = (local_48[0][1] + local_48[0][5]) - fVar29;
                fVar19 = (local_48[0][2] + local_48[0][6]) - fVar30;
                pauVar9 = (undefined1 (*) [16])
                          local_48[(fVar24 * fVar24 + fVar23 * fVar23 + fVar20 * fVar20) *
                                   ((local_48[1][6] - local_48[1][2]) + fVar27 +
                                   (local_48[1][5] - local_48[1][1]) + fVar26 +
                                   (local_48[1][4] - *local_48[1]) + fVar25) <
                                   (fVar19 * fVar19 + fVar18 * fVar18 + fVar15 * fVar15) *
                                   ((local_48[0][6] - local_48[0][2]) + fVar27 +
                                   (local_48[0][5] - local_48[0][1]) + fVar26 +
                                   (local_48[0][4] - *local_48[0]) + fVar25)];
                if (*(int *)(pauVar9[2] + 4) == 0) break;
                uVar3 = *(uint *)(pauVar9[2] + 4);
              }
            }
            if (*(uint *)pauVar9[2] == 0) {
              *(uint *)(this_00 + 0x1c) = uVar10;
            }
            else {
              lVar8 = *(long *)this_00 + (ulong)*(uint *)pauVar9[2] * 0x30;
              *(uint *)(lVar8 + 4 +
                       ((ulong)(*(int *)(lVar8 + 0x28) ==
                               (int)((long)pauVar9 - *(long *)this_00 >> 4) * -0x55555555) + 8) * 4)
                   = uVar10;
            }
            *(undefined4 *)pauVar7[2] = *(undefined4 *)pauVar9[2];
            lVar8 = *(long *)this_00;
            *(uint *)(pauVar7[2] + 8) = uVar13;
            *(int *)(pauVar7[2] + 4) = (int)((long)pauVar9 - lVar8 >> 4) * -0x55555555;
            *(uint *)pauVar9[2] = uVar10;
            *(uint *)(*(long *)this_00 + 0x20 + lVar5) = uVar10;
            auVar21 = minps(auVar16,*pauVar9);
            auVar16 = maxps(pauVar9[1],auVar22);
            *pauVar7 = auVar21;
            pauVar7[1] = auVar16;
          }
        }
        param_1 = param_1 + -1;
        if (param_1 == 0) {
          return;
        }
        uVar10 = *(uint *)(this_00 + 0x1c);
        lVar8 = *(long *)this_00;
        uVar14 = (ulong)uVar10;
      } while( true );
    }
  }
  return;
}

