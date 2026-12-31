// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::optimizeIncremental(int, int)  Linux 0x1308800

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::optimizeIncremental(int, int) */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::optimizeIncremental
          (Tree<hkcdDynamicTree::DynamicStorage32> *this,int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  uint uVar8;
  undefined1 (*pauVar9) [16];
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  float fVar14;
  float fVar17;
  float fVar18;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar19;
  float fVar22;
  float fVar23;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float *local_48 [3];
  
  if ((0 < param_1) && (uVar8 = *(uint *)(this + 0x1c), uVar8 != 0)) {
    lVar5 = *(long *)this;
    uVar13 = (ulong)uVar8;
    if (*(int *)(lVar5 + 0x24 + uVar13 * 0x30) != 0) {
      do {
        uVar12 = *(uint *)(this + 0x18);
        lVar4 = uVar13 * 0x30 + lVar5;
        *(uint *)(this + 0x18) = uVar12 + 1;
        do {
          lVar4 = (ulong)*(uint *)(lVar4 + 4 + ((ulong)(uVar12 & 1) + 8) * 4) * 0x30 + lVar5;
          uVar12 = uVar12 >> 1 | (uint)((uVar12 & 1) != 0) << 0x1f;
        } while (*(int *)(lVar4 + 0x24) != 0);
        uVar13 = (lVar4 - lVar5 >> 4) * -0x5555555555555555;
        uVar12 = (uint)uVar13;
        lVar4 = (uVar13 & 0xffffffff) * 0x30;
        pauVar7 = (undefined1 (*) [16])(lVar5 + lVar4);
        fVar24 = *(float *)*pauVar7;
        fVar25 = *(float *)(*pauVar7 + 4);
        fVar26 = *(float *)(*pauVar7 + 8);
        fVar27 = *(float *)(*pauVar7 + 0xc);
        fVar28 = *(float *)pauVar7[1];
        fVar29 = *(float *)(pauVar7[1] + 4);
        fVar14 = *(float *)(pauVar7[1] + 8);
        fVar17 = *(float *)(pauVar7[1] + 0xc);
        if (uVar12 == uVar8) {
          *(undefined4 *)(this + 0x1c) = 0;
LAB_01308c77:
          *(uint *)(this + 0x1c) = uVar12;
          *(undefined4 *)pauVar7[2] = 0;
        }
        else {
          lVar10 = (ulong)*(uint *)pauVar7[2] * 0x30 + lVar5;
          lVar11 = (ulong)*(uint *)(lVar10 + 4 +
                                   ((ulong)(uVar12 != *(uint *)(lVar10 + 0x28)) + 8) * 4) * 0x30 +
                   lVar5;
          if (*(int *)(lVar10 + 0x20) == 0) {
            *(undefined4 *)(lVar5 + (long)(int)uVar8 * 0x30) = *(undefined4 *)(this + 0x10);
            *(uint *)(this + 0x10) = uVar8;
            *(int *)(this + 0x1c) = (int)(lVar11 - *(long *)this >> 4) * -0x55555555;
            *(undefined4 *)(lVar11 + 0x20) = 0;
LAB_01308a2d:
            lVar5 = *(long *)this;
            uVar13 = (ulong)*(uint *)(this + 0x1c);
            pauVar7 = (undefined1 (*) [16])(lVar5 + lVar4);
          }
          else {
            *(int *)(lVar11 + 0x20) = *(int *)(lVar10 + 0x20);
            lVar5 = *(long *)this + (ulong)*(uint *)(lVar10 + 0x20) * 0x30;
            *(int *)(lVar5 + 4 + ((ulong)(*(int *)pauVar7[2] == *(int *)(lVar5 + 0x28)) + 8) * 4) =
                 (int)(lVar11 - *(long *)this >> 4) * -0x55555555;
            iVar3 = *(int *)pauVar7[2];
            *(undefined4 *)((long)iVar3 * 0x30 + *(long *)this) = *(undefined4 *)(this + 0x10);
            *(int *)(this + 0x10) = iVar3;
            lVar5 = *(long *)this;
            lVar10 = (ulong)*(uint *)(lVar11 + 0x20) * 0x30 + lVar5;
            do {
              uVar8 = *(uint *)(lVar10 + 0x20);
              uVar13 = (lVar10 - lVar5 >> 4) * -0x5555555555555555;
              pauVar9 = (undefined1 (*) [16])((uVar13 & 0xffffffff) * 0x30 + lVar5);
              pauVar7 = (undefined1 (*) [16])(lVar5 + (ulong)*(uint *)(pauVar9[2] + 4) * 0x30);
              lVar10 = (ulong)*(uint *)(pauVar9[2] + 8) * 0x30;
              pauVar6 = (undefined1 (*) [16])(lVar5 + lVar10);
              auVar20 = minps(*pauVar7,*pauVar6);
              auVar15 = maxps(pauVar7[1],pauVar6[1]);
              *pauVar9 = auVar20;
              pauVar9[1] = auVar15;
              auVar21._0_4_ = -(uint)(fVar28 <= auVar15._0_4_ && auVar20._0_4_ <= fVar24);
              auVar21._4_4_ = -(uint)(fVar29 <= auVar15._4_4_ && auVar20._4_4_ <= fVar25);
              auVar21._8_4_ = -(uint)(fVar14 <= auVar15._8_4_ && auVar20._8_4_ <= fVar26);
              auVar21._12_4_ = -(uint)(fVar17 <= auVar15._12_4_ && auVar20._12_4_ <= fVar27);
              uVar2 = movmskps((int)lVar10,auVar21);
              if ((uVar2 & 7) == 7) {
                lVar5 = *(long *)this;
                uVar13 = uVar13 & 0xffffffff;
                pauVar7 = (undefined1 (*) [16])(lVar5 + lVar4);
                goto LAB_01308a38;
              }
              if (uVar8 == 0) goto LAB_01308a2d;
              lVar5 = *(long *)this;
              lVar10 = (ulong)uVar8 * 0x30 + lVar5;
            } while (lVar10 != 0);
            uVar13 = (ulong)*(uint *)(this + 0x1c);
            pauVar7 = (undefined1 (*) [16])(lVar5 + lVar4);
          }
LAB_01308a38:
          if ((int)uVar13 == 0) goto LAB_01308c77;
          iVar3 = param_2;
          if (param_2 < 0) {
            uVar13 = (ulong)*(uint *)(this + 0x1c);
          }
          else {
            while (iVar3 != 0) {
              iVar3 = iVar3 + -1;
              uVar8 = *(uint *)(lVar5 + 0x20 + uVar13 * 0x30);
              if (uVar8 == 0) break;
              uVar13 = (ulong)uVar8;
            }
          }
          auVar15 = *pauVar7;
          pauVar6 = pauVar7 + 1;
          fVar24 = *(float *)*pauVar6;
          fVar25 = *(float *)(pauVar7[1] + 4);
          fVar26 = *(float *)(pauVar7[1] + 8);
          auVar21 = *pauVar6;
          auVar20 = *pauVar6;
          if ((int)uVar13 == 0) goto LAB_01308c77;
          uVar8 = *(uint *)(this + 0x10);
          if (uVar8 == 0) {
            iVar3 = DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                    ::reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                                    *)this,1);
            if (iVar3 == 0) {
              uVar8 = *(uint *)(this + 0x10);
              lVar5 = *(long *)this;
              goto LAB_01308a71;
            }
          }
          else {
LAB_01308a71:
            pauVar7 = (undefined1 (*) [16])(uVar13 * 0x30 + lVar5);
            *(undefined4 *)(this + 0x10) = *(undefined4 *)(lVar5 + (long)(int)uVar8 * 0x30);
            uVar2 = *(uint *)(pauVar7[2] + 4);
            pauVar6 = (undefined1 (*) [16])((ulong)uVar8 * 0x30 + lVar5);
            if (uVar2 != 0) {
              fVar27 = auVar15._0_4_ + fVar24;
              fVar28 = auVar15._4_4_ + fVar25;
              fVar29 = auVar15._8_4_ + fVar26;
              fVar24 = fVar24 - auVar15._0_4_;
              fVar25 = fVar25 - auVar15._4_4_;
              fVar26 = fVar26 - auVar15._8_4_;
              while( true ) {
                uVar1 = *(uint *)(pauVar7[2] + 8);
                auVar16 = minps(*pauVar7,auVar15);
                local_48[0] = (float *)((ulong)uVar2 * 0x30 + lVar5);
                *pauVar7 = auVar16;
                auVar16 = maxps(pauVar7[1],auVar20);
                local_48[1] = (float *)(lVar5 + (ulong)uVar1 * 0x30);
                pauVar7[1] = auVar16;
                fVar19 = (*local_48[1] + local_48[1][4]) - fVar27;
                fVar22 = (local_48[1][1] + local_48[1][5]) - fVar28;
                fVar23 = (local_48[1][2] + local_48[1][6]) - fVar29;
                fVar14 = (*local_48[0] + local_48[0][4]) - fVar27;
                fVar17 = (local_48[0][1] + local_48[0][5]) - fVar28;
                fVar18 = (local_48[0][2] + local_48[0][6]) - fVar29;
                pauVar7 = (undefined1 (*) [16])
                          local_48[(fVar23 * fVar23 + fVar22 * fVar22 + fVar19 * fVar19) *
                                   ((local_48[1][6] - local_48[1][2]) + fVar26 +
                                   (local_48[1][5] - local_48[1][1]) + fVar25 +
                                   (local_48[1][4] - *local_48[1]) + fVar24) <
                                   (fVar18 * fVar18 + fVar17 * fVar17 + fVar14 * fVar14) *
                                   ((local_48[0][6] - local_48[0][2]) + fVar26 +
                                   (local_48[0][5] - local_48[0][1]) + fVar25 +
                                   (local_48[0][4] - *local_48[0]) + fVar24)];
                if (*(int *)(pauVar7[2] + 4) == 0) break;
                uVar2 = *(uint *)(pauVar7[2] + 4);
                lVar5 = *(long *)this;
              }
            }
            if (*(uint *)pauVar7[2] == 0) {
              *(uint *)(this + 0x1c) = uVar8;
            }
            else {
              lVar5 = *(long *)this + (ulong)*(uint *)pauVar7[2] * 0x30;
              *(uint *)(lVar5 + 4 +
                       ((ulong)(*(int *)(lVar5 + 0x28) ==
                               (int)((long)pauVar7 - *(long *)this >> 4) * -0x55555555) + 8) * 4) =
                   uVar8;
            }
            *(undefined4 *)pauVar6[2] = *(undefined4 *)pauVar7[2];
            lVar5 = *(long *)this;
            *(uint *)(pauVar6[2] + 8) = uVar12;
            *(int *)(pauVar6[2] + 4) = (int)((long)pauVar7 - lVar5 >> 4) * -0x55555555;
            *(uint *)pauVar7[2] = uVar8;
            *(uint *)(*(long *)this + 0x20 + lVar4) = uVar8;
            auVar20 = minps(auVar15,*pauVar7);
            auVar15 = maxps(pauVar7[1],auVar21);
            *pauVar6 = auVar20;
            pauVar6[1] = auVar15;
          }
        }
        param_1 = param_1 + -1;
        if (param_1 == 0) {
          return;
        }
        uVar8 = *(uint *)(this + 0x1c);
        lVar5 = *(long *)this;
        uVar13 = (ulong)uVar8;
      } while( true );
    }
  }
  return;
}

