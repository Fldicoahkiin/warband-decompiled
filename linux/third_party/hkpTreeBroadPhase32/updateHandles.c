// hkpTreeBroadPhase32::updateHandles(hkpBroadPhaseHandle const* const*, hkAabb const*, int)  Linux 0x1302ef0

/* hkpTreeBroadPhase32::updateHandles(hkpBroadPhaseHandle const* const*, hkAabb const*, int) */

void __thiscall
hkpTreeBroadPhase32::updateHandles
          (hkpTreeBroadPhase32 *this,hkpBroadPhaseHandle **param_1,hkAabb *param_2,int param_3)

{
  undefined1 (*pauVar1) [16];
  hkpBroadPhaseHandle **pphVar2;
  Tree<hkcdDynamicTree::DynamicStorage32> *this_00;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined1 (*pauVar19) [16];
  byte bVar20;
  uint uVar21;
  uint uVar22;
  undefined1 (*pauVar23) [16];
  float *pfVar24;
  uint uVar25;
  long lVar26;
  long lVar27;
  hkAabb *phVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  fVar4 = *(float *)(this + 0x140);
  fVar5 = *(float *)(this + 0x15c);
  if (0 < param_3) {
    pphVar2 = param_1 + (ulong)(param_3 - 1) + 1;
    phVar28 = param_2;
    do {
      plVar15 = (long *)((long)*(int *)*param_1 * 0x10 + *(long *)(this + 0x120));
      this_00 = (Tree<hkcdDynamicTree::DynamicStorage32> *)
                (this + (ulong)(*(ushort *)((long)plVar15 + 10) >> 5 & 0xf) * 0x28 + 0x30);
      bVar20 = (*(byte *)((long)plVar15 + 0xb) >> 1) + 1;
      *(byte *)((long)plVar15 + 0xb) = *(byte *)((long)plVar15 + 0xb) & 1 | bVar20 * '\x02';
      if (((bVar20 & 0x7f) == 0) || ((*(ushort *)((long)plVar15 + 10) & 0x1e0) != 0x60)) {
        lVar18 = *(long *)this_00;
        uVar22 = *(uint *)(this_00 + 0x1c);
        uVar25 = *(uint *)(plVar15 + 1) & 0x1fffff;
        lVar16 = (ulong)uVar25 * 0x30;
        pfVar24 = (float *)(lVar18 + lVar16);
        fVar6 = *pfVar24;
        fVar7 = pfVar24[1];
        fVar8 = pfVar24[2];
        fVar9 = pfVar24[3];
        fVar10 = pfVar24[4];
        fVar11 = pfVar24[5];
        fVar12 = pfVar24[6];
        fVar13 = pfVar24[7];
        if (uVar25 == uVar22) {
          *(undefined4 *)(this_00 + 0x1c) = 0;
        }
        else {
          lVar26 = (ulong)(uint)pfVar24[8] * 0x30 + lVar18;
          lVar27 = (ulong)*(uint *)(lVar26 + 0x24 +
                                   (long)(int)(uint)(uVar25 != *(uint *)(lVar26 + 0x28)) * 4) * 0x30
                   + lVar18;
          if (*(int *)(lVar26 + 0x20) == 0) {
            *(undefined4 *)(lVar18 + (long)(int)uVar22 * 0x30) = *(undefined4 *)(this_00 + 0x10);
            *(uint *)(this_00 + 0x10) = uVar22;
            *(int *)(this_00 + 0x1c) = (int)(lVar27 - *(long *)this_00 >> 4) * -0x55555555;
            *(undefined4 *)(lVar27 + 0x20) = 0;
LAB_013032b1:
            lVar18 = *(long *)this_00;
          }
          else {
            *(int *)(lVar27 + 0x20) = *(int *)(lVar26 + 0x20);
            lVar18 = (ulong)*(uint *)(lVar26 + 0x20) * 0x30 + *(long *)this_00;
            *(int *)(lVar18 + 4 + ((ulong)(pfVar24[8] == *(float *)(lVar18 + 0x28)) + 8) * 4) =
                 (int)(lVar27 - *(long *)this_00 >> 4) * -0x55555555;
            fVar3 = pfVar24[8];
            *(undefined4 *)((long)(int)fVar3 * 0x30 + *(long *)this_00) =
                 *(undefined4 *)(this_00 + 0x10);
            *(float *)(this_00 + 0x10) = fVar3;
            lVar18 = *(long *)this_00;
            lVar26 = (ulong)*(uint *)(lVar27 + 0x20) * 0x30 + lVar18;
            do {
              uVar22 = *(uint *)(lVar26 + 0x20);
              pauVar19 = (undefined1 (*) [16])
                         ((ulong)(uint)((int)(lVar26 - lVar18 >> 4) * -0x55555555) * 0x30 + lVar18);
              pauVar1 = (undefined1 (*) [16])(lVar18 + (ulong)*(uint *)(pauVar19[2] + 4) * 0x30);
              pauVar23 = (undefined1 (*) [16])(lVar18 + (ulong)*(uint *)(pauVar19[2] + 8) * 0x30);
              auVar32 = minps(*pauVar1,*pauVar23);
              auVar29 = maxps(pauVar1[1],pauVar23[1]);
              *pauVar19 = auVar32;
              pauVar19[1] = auVar29;
              auVar33._0_4_ = -(uint)(fVar10 <= auVar29._0_4_ && auVar32._0_4_ <= fVar6);
              auVar33._4_4_ = -(uint)(fVar11 <= auVar29._4_4_ && auVar32._4_4_ <= fVar7);
              auVar33._8_4_ = -(uint)(fVar12 <= auVar29._8_4_ && auVar32._8_4_ <= fVar8);
              auVar33._12_4_ = -(uint)(fVar13 <= auVar29._12_4_ && auVar32._12_4_ <= fVar9);
              uVar21 = movmskps((int)pauVar23,auVar33);
              if ((uVar21 & 7) == 7) goto LAB_013032b1;
              lVar18 = *(long *)this_00;
            } while ((uVar22 != 0) && (lVar26 = (ulong)uVar22 * 0x30 + lVar18, lVar26 != 0));
          }
          pfVar24 = (float *)(lVar18 + lVar16);
        }
        uVar14 = *(undefined8 *)(phVar28 + 8);
        *(undefined8 *)pfVar24 = *(undefined8 *)phVar28;
        *(undefined8 *)(pfVar24 + 2) = uVar14;
        uVar14 = *(undefined8 *)(param_2 + (long)(phVar28 + (0x10 - (long)param_2)) + 8);
        *(undefined8 *)(pfVar24 + 4) =
             *(undefined8 *)(param_2 + (long)(phVar28 + (0x10 - (long)param_2)));
        *(undefined8 *)(pfVar24 + 6) = uVar14;
        puVar17 = (undefined8 *)(lVar16 + *(long *)this_00);
        local_58 = *puVar17;
        uStack_50 = puVar17[1];
        local_48 = puVar17[2];
        uStack_40 = puVar17[3];
        hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalInsert
                  (this_00,uVar25,*(uint *)(this_00 + 0x1c),(hkAabb *)&local_58);
      }
      else {
        auVar29 = *(undefined1 (*) [16])phVar28;
        uVar25 = *(uint *)(plVar15 + 1) & 0x1fffff;
        lVar18 = (ulong)uVar25 * 0x30;
        auVar32 = *(undefined1 (*) [16])(param_2 + (long)(phVar28 + (0x10 - (long)param_2)));
        pfVar24 = (float *)(*(long *)this_00 + lVar18);
        auVar30._4_4_ = -(uint)(auVar29._4_4_ < pfVar24[1]);
        auVar30._0_4_ = -(uint)(auVar29._0_4_ < *pfVar24);
        auVar30._8_4_ = -(uint)(auVar29._8_4_ < pfVar24[2]);
        auVar30._12_4_ = -(uint)(auVar29._12_4_ < pfVar24[3]);
        auVar34._4_4_ = -(uint)(pfVar24[5] < auVar32._4_4_);
        auVar34._0_4_ = -(uint)(pfVar24[4] < auVar32._0_4_);
        auVar34._8_4_ = -(uint)(pfVar24[6] < auVar32._8_4_);
        auVar34._12_4_ = -(uint)(pfVar24[7] < auVar32._12_4_);
        uVar22 = movmskps((int)pfVar24,auVar30 | auVar34);
        if ((uVar22 & 7) != 0) {
          lVar16 = *plVar15 + (long)*(char *)(*plVar15 + 5);
          pfVar24 = (float *)(lVar16 + 0x230 + (long)*(char *)(lVar16 + 0x20));
          auVar35._0_4_ = auVar29._0_4_ + fVar5 * *pfVar24;
          auVar35._4_4_ = auVar29._4_4_ + fVar5 * pfVar24[1];
          auVar35._8_4_ = auVar29._8_4_ + fVar5 * pfVar24[2];
          auVar35._12_4_ = auVar29._12_4_ + fVar4;
          auVar31._0_4_ = fVar5 * *pfVar24 + auVar32._0_4_;
          auVar31._4_4_ = fVar5 * pfVar24[1] + auVar32._4_4_;
          auVar31._8_4_ = fVar5 * pfVar24[2] + auVar32._8_4_;
          auVar31._12_4_ = fVar4 + auVar32._12_4_;
          local_78 = minps(auVar35,auVar29);
          local_68 = maxps(auVar31,auVar32);
          uVar22 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalRemove
                             (this_00,uVar25,(hkAabb *)local_78);
          puVar17 = (undefined8 *)(*(long *)this_00 + lVar18);
          *puVar17 = local_78._0_8_;
          puVar17[1] = local_78._8_8_;
          puVar17[2] = local_68._0_8_;
          puVar17[3] = local_68._8_8_;
          puVar17 = (undefined8 *)(lVar18 + *(long *)this_00);
          local_58 = *puVar17;
          uStack_50 = puVar17[1];
          local_48 = puVar17[2];
          uStack_40 = puVar17[3];
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalInsert
                    (this_00,uVar25,uVar22,(hkAabb *)&local_58);
        }
      }
      param_1 = param_1 + 1;
      phVar28 = phVar28 + 0x20;
    } while (param_1 != pphVar2);
  }
  return;
}

