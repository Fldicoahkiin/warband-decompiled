// hkpTreeBroadPhase32::addUserObjects(int, hkpBroadPhaseHandle* const*, hkAabb const*)  Linux 0x1303fc0

/* hkpTreeBroadPhase32::addUserObjects(int, hkpBroadPhaseHandle* const*, hkAabb const*) */

void __thiscall
hkpTreeBroadPhase32::addUserObjects
          (hkpTreeBroadPhase32 *this,int param_1,hkpBroadPhaseHandle **param_2,hkAabb *param_3)

{
  hkAabb *phVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 (*pauVar10) [16];
  long lVar11;
  uint uVar12;
  undefined1 (*pauVar13) [16];
  uint uVar14;
  long lVar15;
  float fVar16;
  float fVar19;
  float fVar20;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float *local_48 [3];
  
  if (0 < param_1) {
    phVar1 = param_3 + (ulong)(param_1 - 1) * 0x20 + 0x20;
    do {
      uVar2 = *(uint *)(this + 0x138);
      uVar14 = uVar2;
      if (uVar2 == (*(uint *)(this + 0x13c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x130,0x10);
        uVar14 = *(uint *)(this + 0x138);
      }
      puVar8 = (undefined8 *)((long)(int)uVar14 * 0x10 + *(long *)(this + 0x130));
      uVar14 = *(uint *)(puVar8 + 1);
      *puVar8 = 0;
      *(uint *)(puVar8 + 1) = uVar14 & 0xffe00000;
      *(ushort *)((long)puVar8 + 10) = (ushort)((uVar14 & 0xffe00000) >> 0x10) & 0xfe1f;
      *(undefined1 *)((long)puVar8 + 0xb) = 0;
      iVar7 = *(int *)(this + 0x138);
      *(int *)(this + 0x138) = iVar7 + 1;
      puVar8 = (undefined8 *)((long)iVar7 * 0x10 + *(long *)(this + 0x130));
      *puVar8 = *param_2;
      *(ushort *)((long)puVar8 + 10) = *(ushort *)((long)puVar8 + 10) & 0xfe1f | 0x80;
      *(char *)((long)puVar8 + 0xb) = (char)uVar2 * '\x02';
      uVar14 = *(uint *)(this + 0xe0);
      if (uVar14 == 0) {
        hkcdDynamicTree::
        DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>::
        reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                      *)(this + 0xd0),1);
        uVar14 = *(uint *)(this + 0xe0);
      }
      *(undefined4 *)(this + 0xe0) =
           *(undefined4 *)(*(long *)(this + 0xd0) + (long)(int)uVar14 * 0x30);
      lVar15 = (ulong)uVar14 * 0x30;
      puVar9 = (undefined8 *)(*(long *)(this + 0xd0) + lVar15);
      *(undefined4 *)((long)puVar9 + 0x24) = 0;
      *(uint *)(puVar9 + 5) = uVar2;
      uVar5 = *(undefined8 *)(param_3 + 8);
      *puVar9 = *(undefined8 *)param_3;
      puVar9[1] = uVar5;
      uVar5 = *(undefined8 *)(param_3 + 0x18);
      puVar9[2] = *(undefined8 *)(param_3 + 0x10);
      puVar9[3] = uVar5;
      uVar3 = *(uint *)(this + 0xec);
      lVar11 = *(long *)(this + 0xd0);
      pauVar13 = (undefined1 (*) [16])(lVar11 + lVar15);
      auVar18 = *pauVar13;
      pauVar10 = pauVar13 + 1;
      fVar25 = *(float *)*pauVar10;
      fVar26 = *(float *)(pauVar13[1] + 4);
      fVar27 = *(float *)(pauVar13[1] + 8);
      auVar6 = *pauVar10;
      auVar24 = *pauVar10;
      if (uVar3 == 0) {
        *(uint *)(this + 0xec) = uVar14;
        *(undefined4 *)pauVar13[2] = 0;
      }
      else {
        uVar12 = *(uint *)(this + 0xe0);
        if (uVar12 == 0) {
          iVar7 = hkcdDynamicTree::
                  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                  ::reserveNodes((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
                                  *)(this + 0xd0),1);
          if (iVar7 != 0) goto LAB_01304026;
          uVar12 = *(uint *)(this + 0xe0);
          lVar11 = *(long *)(this + 0xd0);
        }
        *(undefined4 *)(this + 0xe0) = *(undefined4 *)(lVar11 + (long)(int)uVar12 * 0x30);
        pauVar13 = (undefined1 (*) [16])((ulong)uVar12 * 0x30 + lVar11);
        pauVar10 = (undefined1 (*) [16])((ulong)uVar3 * 0x30 + lVar11);
        uVar3 = *(uint *)(pauVar10[2] + 4);
        if (uVar3 != 0) {
          fVar28 = auVar18._0_4_ + fVar25;
          fVar29 = auVar18._4_4_ + fVar26;
          fVar30 = auVar18._8_4_ + fVar27;
          fVar25 = fVar25 - auVar18._0_4_;
          fVar26 = fVar26 - auVar18._4_4_;
          fVar27 = fVar27 - auVar18._8_4_;
          while( true ) {
            uVar4 = *(uint *)(pauVar10[2] + 8);
            auVar17 = minps(*pauVar10,auVar18);
            local_48[0] = (float *)((ulong)uVar3 * 0x30 + lVar11);
            *pauVar10 = auVar17;
            auVar17 = maxps(pauVar10[1],auVar24);
            local_48[1] = (float *)(lVar11 + (ulong)uVar4 * 0x30);
            pauVar10[1] = auVar17;
            fVar21 = (*local_48[1] + local_48[1][4]) - fVar28;
            fVar22 = (local_48[1][1] + local_48[1][5]) - fVar29;
            fVar23 = (local_48[1][2] + local_48[1][6]) - fVar30;
            fVar16 = (*local_48[0] + local_48[0][4]) - fVar28;
            fVar19 = (local_48[0][1] + local_48[0][5]) - fVar29;
            fVar20 = (local_48[0][2] + local_48[0][6]) - fVar30;
            pauVar10 = (undefined1 (*) [16])
                       local_48[(fVar23 * fVar23 + fVar22 * fVar22 + fVar21 * fVar21) *
                                ((local_48[1][6] - local_48[1][2]) + fVar27 +
                                (local_48[1][5] - local_48[1][1]) + fVar26 +
                                (local_48[1][4] - *local_48[1]) + fVar25) <
                                (fVar20 * fVar20 + fVar19 * fVar19 + fVar16 * fVar16) *
                                ((local_48[0][6] - local_48[0][2]) + fVar27 +
                                (local_48[0][5] - local_48[0][1]) + fVar26 +
                                (local_48[0][4] - *local_48[0]) + fVar25)];
            if (*(int *)(pauVar10[2] + 4) == 0) break;
            uVar3 = *(uint *)(pauVar10[2] + 4);
            lVar11 = *(long *)(this + 0xd0);
          }
        }
        if (*(uint *)pauVar10[2] == 0) {
          *(uint *)(this + 0xec) = uVar12;
        }
        else {
          lVar11 = (ulong)*(uint *)pauVar10[2] * 0x30 + *(long *)(this + 0xd0);
          *(uint *)(lVar11 + 4 +
                   ((ulong)(*(int *)(lVar11 + 0x28) ==
                           (int)((long)pauVar10 - *(long *)(this + 0xd0) >> 4) * -0x55555555) + 8) *
                   4) = uVar12;
        }
        *(undefined4 *)pauVar13[2] = *(undefined4 *)pauVar10[2];
        lVar11 = *(long *)(this + 0xd0);
        *(uint *)(pauVar13[2] + 8) = uVar14;
        *(int *)(pauVar13[2] + 4) = (int)((long)pauVar10 - lVar11 >> 4) * -0x55555555;
        *(uint *)pauVar10[2] = uVar12;
        *(uint *)(*(long *)(this + 0xd0) + 0x20 + lVar15) = uVar12;
        auVar24 = minps(auVar18,*pauVar10);
        auVar18 = maxps(pauVar10[1],auVar6);
        *pauVar13 = auVar24;
        pauVar13[1] = auVar18;
      }
LAB_01304026:
      *(int *)(this + 0xe4) = *(int *)(this + 0xe4) + 1;
      param_3 = param_3 + 0x20;
      param_2 = param_2 + 1;
      *(uint *)(puVar8 + 1) = *(uint *)(puVar8 + 1) & 0xffe00000 | uVar14 & 0x1fffff;
      *(uint *)*puVar8 = uVar2 | 0x80000000;
    } while (param_3 != phVar1);
  }
  return;
}

