// hkpTreeBroadPhase32::addHandles(hkpBroadPhaseHandle const* const*, hkAabb const*, int)  Linux 0x1303af0

/* hkpTreeBroadPhase32::addHandles(hkpBroadPhaseHandle const* const*, hkAabb const*, int) */

void __thiscall
hkpTreeBroadPhase32::addHandles
          (hkpTreeBroadPhase32 *this,hkpBroadPhaseHandle **param_1,hkAabb *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined1 (*pauVar13) [16];
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint> *this_00;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  long lVar16;
  ushort uVar17;
  long lVar18;
  float fVar19;
  float fVar22;
  float fVar23;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float *local_48 [3];
  
  if (0 < param_3) {
    lVar16 = 0;
    do {
      lVar12 = *(long *)((long)param_1 + lVar16);
      cVar1 = *(char *)(lVar12 + 4);
      if (cVar1 == '\x01') {
        lVar12 = lVar12 + *(char *)(lVar12 + 5);
        uVar8 = *(byte *)(lVar12 + 0x15c + (long)*(char *)(lVar12 + 0x20)) - 4;
        lVar12 = (-(ulong)(uVar8 < 2) & 0xffffffffffffffd8) + 0x78;
        uVar17 = 3 - (uVar8 < 2);
      }
      else if ((cVar1 < '\x01') || ('\x03' < cVar1)) {
        lVar12 = 0x50;
        uVar17 = 2;
      }
      else {
        lVar12 = 0x28;
        uVar17 = 1;
      }
      uVar8 = *(uint *)(this + 0x128);
      if (uVar8 == (*(uint *)(this + 300) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x120,0x10);
        uVar8 = *(uint *)(this + 0x128);
      }
      puVar10 = (undefined8 *)((long)(int)uVar8 * 0x10 + *(long *)(this + 0x120));
      uVar8 = *(uint *)(puVar10 + 1);
      *puVar10 = 0;
      *(uint *)(puVar10 + 1) = uVar8 & 0xffe00000;
      *(ushort *)((long)puVar10 + 10) = (ushort)((uVar8 & 0xffe00000) >> 0x10) & 0xfe1f;
      *(undefined1 *)((long)puVar10 + 0xb) = 0;
      iVar9 = *(int *)(this + 0x128);
      *(int *)(this + 0x128) = iVar9 + 1;
      puVar10 = (undefined8 *)((long)iVar9 * 0x10 + *(long *)(this + 0x120));
      pcVar5 = *(char **)((long)param_1 + lVar16);
      *puVar10 = pcVar5;
      *(ushort *)((long)puVar10 + 10) =
           *(ushort *)((long)puVar10 + 10) & 0xfe1f | (uVar17 & 0xf) << 5;
      *(byte *)((long)puVar10 + 0xb) = *(byte *)((long)puVar10 + 0xb) & 1 | *pcVar5 * '\x02';
      this_00 = (DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                 *)(this + lVar12 + 0x30);
      uVar2 = *(undefined4 *)pcVar5;
      uVar8 = *(uint *)(this_00 + 0x10);
      if (uVar8 == 0) {
        hkcdDynamicTree::
        DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
        reserveNodes(this_00,1);
        uVar8 = *(uint *)(this_00 + 0x10);
      }
      *(undefined4 *)(this_00 + 0x10) = *(undefined4 *)(*(long *)this_00 + (long)(int)uVar8 * 0x30);
      lVar18 = (ulong)uVar8 * 0x30;
      puVar11 = (undefined8 *)(*(long *)this_00 + lVar18);
      *(undefined4 *)((long)puVar11 + 0x24) = 0;
      *(undefined4 *)(puVar11 + 5) = uVar2;
      uVar6 = *(undefined8 *)(param_2 + lVar16 * 4 + 8);
      *puVar11 = *(undefined8 *)(param_2 + lVar16 * 4);
      puVar11[1] = uVar6;
      uVar6 = *(undefined8 *)(param_2 + lVar16 * 4 + 0x10 + 8);
      puVar11[2] = *(undefined8 *)(param_2 + lVar16 * 4 + 0x10);
      puVar11[3] = uVar6;
      uVar3 = *(uint *)(this_00 + 0x1c);
      lVar12 = *(long *)this_00;
      pauVar15 = (undefined1 (*) [16])(lVar12 + lVar18);
      auVar21 = *pauVar15;
      pauVar13 = pauVar15 + 1;
      fVar28 = *(float *)*pauVar13;
      fVar29 = *(float *)(pauVar15[1] + 4);
      fVar30 = *(float *)(pauVar15[1] + 8);
      auVar7 = *pauVar13;
      auVar27 = *pauVar13;
      if (uVar3 == 0) {
        *(uint *)(this_00 + 0x1c) = uVar8;
        *(undefined4 *)pauVar15[2] = 0;
      }
      else {
        uVar14 = *(uint *)(this_00 + 0x10);
        if (uVar14 == 0) {
          iVar9 = hkcdDynamicTree::
                  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                  ::reserveNodes(this_00,1);
          if (iVar9 != 0) goto LAB_01303c9c;
          uVar14 = *(uint *)(this_00 + 0x10);
          lVar12 = *(long *)this_00;
        }
        *(undefined4 *)(this_00 + 0x10) = *(undefined4 *)(lVar12 + (long)(int)uVar14 * 0x30);
        pauVar15 = (undefined1 (*) [16])((ulong)uVar14 * 0x30 + lVar12);
        pauVar13 = (undefined1 (*) [16])((ulong)uVar3 * 0x30 + lVar12);
        uVar3 = *(uint *)(pauVar13[2] + 4);
        if (uVar3 != 0) {
          fVar31 = auVar21._0_4_ + fVar28;
          fVar32 = auVar21._4_4_ + fVar29;
          fVar33 = auVar21._8_4_ + fVar30;
          fVar28 = fVar28 - auVar21._0_4_;
          fVar29 = fVar29 - auVar21._4_4_;
          fVar30 = fVar30 - auVar21._8_4_;
          while( true ) {
            uVar4 = *(uint *)(pauVar13[2] + 8);
            auVar20 = minps(*pauVar13,auVar21);
            local_48[0] = (float *)((ulong)uVar3 * 0x30 + lVar12);
            *pauVar13 = auVar20;
            auVar20 = maxps(pauVar13[1],auVar27);
            local_48[1] = (float *)(lVar12 + (ulong)uVar4 * 0x30);
            pauVar13[1] = auVar20;
            fVar24 = (*local_48[1] + local_48[1][4]) - fVar31;
            fVar25 = (local_48[1][1] + local_48[1][5]) - fVar32;
            fVar26 = (local_48[1][2] + local_48[1][6]) - fVar33;
            fVar19 = (*local_48[0] + local_48[0][4]) - fVar31;
            fVar22 = (local_48[0][1] + local_48[0][5]) - fVar32;
            fVar23 = (local_48[0][2] + local_48[0][6]) - fVar33;
            pauVar13 = (undefined1 (*) [16])
                       local_48[(fVar26 * fVar26 + fVar25 * fVar25 + fVar24 * fVar24) *
                                ((local_48[1][6] - local_48[1][2]) + fVar30 +
                                (local_48[1][5] - local_48[1][1]) + fVar29 +
                                (local_48[1][4] - *local_48[1]) + fVar28) <
                                (fVar23 * fVar23 + fVar22 * fVar22 + fVar19 * fVar19) *
                                ((local_48[0][6] - local_48[0][2]) + fVar30 +
                                (local_48[0][5] - local_48[0][1]) + fVar29 +
                                (local_48[0][4] - *local_48[0]) + fVar28)];
            if (*(int *)(pauVar13[2] + 4) == 0) break;
            uVar3 = *(uint *)(pauVar13[2] + 4);
            lVar12 = *(long *)this_00;
          }
        }
        if (*(uint *)pauVar13[2] == 0) {
          *(uint *)(this_00 + 0x1c) = uVar14;
        }
        else {
          lVar12 = (ulong)*(uint *)pauVar13[2] * 0x30 + *(long *)this_00;
          *(uint *)(lVar12 + 4 +
                   ((ulong)(*(int *)(lVar12 + 0x28) ==
                           (int)((long)pauVar13 - *(long *)this_00 >> 4) * -0x55555555) + 8) * 4) =
               uVar14;
        }
        *(undefined4 *)pauVar15[2] = *(undefined4 *)pauVar13[2];
        lVar12 = *(long *)this_00;
        *(uint *)(pauVar15[2] + 8) = uVar8;
        *(int *)(pauVar15[2] + 4) = (int)((long)pauVar13 - lVar12 >> 4) * -0x55555555;
        *(uint *)pauVar13[2] = uVar14;
        *(uint *)(*(long *)this_00 + 0x20 + lVar18) = uVar14;
        auVar27 = minps(auVar21,*pauVar13);
        auVar21 = maxps(pauVar13[1],auVar7);
        *pauVar15 = auVar27;
        pauVar15[1] = auVar21;
      }
LAB_01303c9c:
      *(int *)(this_00 + 0x14) = *(int *)(this_00 + 0x14) + 1;
      lVar16 = lVar16 + 8;
      *(uint *)(puVar10 + 1) = *(uint *)(puVar10 + 1) & 0xffe00000 | uVar8 & 0x1fffff;
    } while (lVar16 != (ulong)(param_3 - 1) * 8 + 8);
  }
  return;
}

