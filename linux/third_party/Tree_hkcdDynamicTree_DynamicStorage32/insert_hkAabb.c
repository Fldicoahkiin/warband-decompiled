// void hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::insert<hkAabb>(hkAabb const*, int, int)  Linux 0x13b6550

/* void hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::insert<hkAabb>(hkAabb const*, int,
   int) */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::insert<hkAabb>
          (Tree<hkcdDynamicTree::DynamicStorage32> *this,hkAabb *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  int iVar5;
  undefined8 *puVar6;
  undefined1 (*pauVar7) [16];
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined1 (*pauVar12) [16];
  long lVar13;
  float fVar14;
  float fVar17;
  float fVar18;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float *local_48 [3];
  
  if (0 < param_2) {
    iVar8 = param_2 + param_3;
    do {
      uVar9 = *(uint *)(this + 0x10);
      if (uVar9 == 0) {
        DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
        reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                      *)this,1);
        uVar9 = *(uint *)(this + 0x10);
      }
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(*(long *)this + (long)(int)uVar9 * 0x30);
      lVar13 = (ulong)uVar9 * 0x30;
      puVar6 = (undefined8 *)(*(long *)this + lVar13);
      *(undefined4 *)((long)puVar6 + 0x24) = 0;
      *(int *)(puVar6 + 5) = param_3;
      uVar3 = *(undefined8 *)(param_1 + 8);
      *puVar6 = *(undefined8 *)param_1;
      puVar6[1] = uVar3;
      uVar3 = *(undefined8 *)(param_1 + 0x18);
      puVar6[2] = *(undefined8 *)(param_1 + 0x10);
      puVar6[3] = uVar3;
      uVar1 = *(uint *)(this + 0x1c);
      lVar11 = *(long *)this;
      pauVar12 = (undefined1 (*) [16])(lVar11 + lVar13);
      auVar16 = *pauVar12;
      pauVar7 = pauVar12 + 1;
      fVar23 = *(float *)*pauVar7;
      fVar24 = *(float *)(pauVar12[1] + 4);
      fVar25 = *(float *)(pauVar12[1] + 8);
      auVar4 = *pauVar7;
      auVar22 = *pauVar7;
      if (uVar1 == 0) {
        *(uint *)(this + 0x1c) = uVar9;
        *(undefined4 *)pauVar12[2] = 0;
      }
      else {
        uVar10 = *(uint *)(this + 0x10);
        if (uVar10 == 0) {
          iVar5 = DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                  ::reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                                  *)this,1);
          if (iVar5 != 0) goto LAB_013b658a;
          uVar10 = *(uint *)(this + 0x10);
          lVar11 = *(long *)this;
        }
        *(undefined4 *)(this + 0x10) = *(undefined4 *)(lVar11 + (long)(int)uVar10 * 0x30);
        pauVar12 = (undefined1 (*) [16])((ulong)uVar10 * 0x30 + lVar11);
        pauVar7 = (undefined1 (*) [16])((ulong)uVar1 * 0x30 + lVar11);
        uVar1 = *(uint *)(pauVar7[2] + 4);
        if (uVar1 != 0) {
          fVar26 = auVar16._0_4_ + fVar23;
          fVar27 = auVar16._4_4_ + fVar24;
          fVar28 = auVar16._8_4_ + fVar25;
          fVar23 = fVar23 - auVar16._0_4_;
          fVar24 = fVar24 - auVar16._4_4_;
          fVar25 = fVar25 - auVar16._8_4_;
          while( true ) {
            uVar2 = *(uint *)(pauVar7[2] + 8);
            auVar15 = minps(*pauVar7,auVar16);
            local_48[0] = (float *)((ulong)uVar1 * 0x30 + lVar11);
            *pauVar7 = auVar15;
            auVar15 = maxps(pauVar7[1],auVar22);
            local_48[1] = (float *)(lVar11 + (ulong)uVar2 * 0x30);
            pauVar7[1] = auVar15;
            fVar19 = (*local_48[1] + local_48[1][4]) - fVar26;
            fVar20 = (local_48[1][1] + local_48[1][5]) - fVar27;
            fVar21 = (local_48[1][2] + local_48[1][6]) - fVar28;
            fVar14 = (*local_48[0] + local_48[0][4]) - fVar26;
            fVar17 = (local_48[0][1] + local_48[0][5]) - fVar27;
            fVar18 = (local_48[0][2] + local_48[0][6]) - fVar28;
            pauVar7 = (undefined1 (*) [16])
                      local_48[(fVar21 * fVar21 + fVar20 * fVar20 + fVar19 * fVar19) *
                               ((local_48[1][6] - local_48[1][2]) + fVar25 +
                               (local_48[1][5] - local_48[1][1]) + fVar24 +
                               (local_48[1][4] - *local_48[1]) + fVar23) <
                               (fVar18 * fVar18 + fVar17 * fVar17 + fVar14 * fVar14) *
                               ((local_48[0][6] - local_48[0][2]) + fVar25 +
                               (local_48[0][5] - local_48[0][1]) + fVar24 +
                               (local_48[0][4] - *local_48[0]) + fVar23)];
            if (*(int *)(pauVar7[2] + 4) == 0) break;
            uVar1 = *(uint *)(pauVar7[2] + 4);
            lVar11 = *(long *)this;
          }
        }
        if (*(uint *)pauVar7[2] == 0) {
          *(uint *)(this + 0x1c) = uVar10;
        }
        else {
          lVar11 = *(long *)this + (ulong)*(uint *)pauVar7[2] * 0x30;
          *(uint *)(lVar11 + 4 +
                   ((ulong)(*(int *)(lVar11 + 0x28) ==
                           (int)((long)pauVar7 - *(long *)this >> 4) * -0x55555555) + 8) * 4) =
               uVar10;
        }
        *(undefined4 *)pauVar12[2] = *(undefined4 *)pauVar7[2];
        lVar11 = *(long *)this;
        *(uint *)(pauVar12[2] + 8) = uVar9;
        *(int *)(pauVar12[2] + 4) = (int)((long)pauVar7 - lVar11 >> 4) * -0x55555555;
        *(uint *)pauVar7[2] = uVar10;
        *(uint *)(*(long *)this + 0x20 + lVar13) = uVar10;
        auVar22 = minps(auVar16,*pauVar7);
        auVar16 = maxps(pauVar7[1],auVar4);
        *pauVar12 = auVar22;
        pauVar12[1] = auVar16;
      }
LAB_013b658a:
      *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
      param_3 = param_3 + 1;
      param_1 = param_1 + 0x20;
    } while (param_3 != iVar8);
  }
  return;
}

