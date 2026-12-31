// hkpTreeBroadPhase32::removeHandles(hkpBroadPhaseHandle const* const*, int)  Linux 0x12ffe50

/* hkpTreeBroadPhase32::removeHandles(hkpBroadPhaseHandle const* const*, int) */

void __thiscall
hkpTreeBroadPhase32::removeHandles
          (hkpTreeBroadPhase32 *this,hkpBroadPhaseHandle **param_1,int param_2)

{
  hkpTreeBroadPhase32 *phVar1;
  undefined1 (*pauVar2) [16];
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  undefined1 (*pauVar14) [16];
  float *pfVar15;
  undefined8 *puVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  undefined1 (*pauVar21) [16];
  long lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  
  lVar19 = 0;
  if (0 < param_2) {
    do {
      puVar16 = (undefined8 *)((long)*(int *)param_1[lVar19] * 0x10 + *(long *)(this + 0x120));
      uVar18 = *(uint *)(puVar16 + 1) & 0x1fffff;
      phVar1 = this + (ulong)(*(ushort *)((long)puVar16 + 10) >> 5 & 0xf) * 0x28 + 0x30;
      lVar20 = *(long *)phVar1;
      uVar3 = *(uint *)(phVar1 + 0x1c);
      pfVar15 = (float *)(lVar20 + (ulong)uVar18 * 0x30);
      fVar5 = *pfVar15;
      fVar6 = pfVar15[1];
      fVar7 = pfVar15[2];
      fVar8 = pfVar15[3];
      fVar9 = pfVar15[4];
      fVar10 = pfVar15[5];
      fVar11 = pfVar15[6];
      fVar12 = pfVar15[7];
      if (uVar18 == uVar3) {
        *(undefined4 *)(phVar1 + 0x1c) = 0;
      }
      else {
        lVar17 = (ulong)(uint)pfVar15[8] * 0x30 + lVar20;
        lVar22 = (ulong)*(uint *)(lVar17 + 0x24 +
                                 (long)(int)(uint)(uVar18 != *(uint *)(lVar17 + 0x28)) * 4) * 0x30 +
                 lVar20;
        if (*(int *)(lVar17 + 0x20) == 0) {
          *(undefined4 *)(lVar20 + (long)(int)uVar3 * 0x30) = *(undefined4 *)(phVar1 + 0x10);
          *(uint *)(phVar1 + 0x10) = uVar3;
          *(int *)(phVar1 + 0x1c) = (int)(lVar22 - *(long *)phVar1 >> 4) * -0x55555555;
          *(undefined4 *)(lVar22 + 0x20) = 0;
LAB_01300087:
          lVar20 = *(long *)phVar1;
        }
        else {
          *(int *)(lVar22 + 0x20) = *(int *)(lVar17 + 0x20);
          lVar20 = (ulong)*(uint *)(lVar17 + 0x20) * 0x30 + *(long *)phVar1;
          *(int *)(lVar20 + 4 + ((ulong)(pfVar15[8] == *(float *)(lVar20 + 0x28)) + 8) * 4) =
               (int)(lVar22 - *(long *)phVar1 >> 4) * -0x55555555;
          fVar4 = pfVar15[8];
          *(undefined4 *)((long)(int)fVar4 * 0x30 + *(long *)phVar1) =
               *(undefined4 *)(phVar1 + 0x10);
          *(float *)(phVar1 + 0x10) = fVar4;
          lVar20 = *(long *)phVar1;
          lVar17 = (ulong)*(uint *)(lVar22 + 0x20) * 0x30 + lVar20;
          do {
            uVar3 = *(uint *)(lVar17 + 0x20);
            pauVar21 = (undefined1 (*) [16])
                       ((ulong)(uint)((int)(lVar17 - lVar20 >> 4) * -0x55555555) * 0x30 + lVar20);
            pauVar2 = (undefined1 (*) [16])(lVar20 + (ulong)*(uint *)(pauVar21[2] + 4) * 0x30);
            pauVar14 = (undefined1 (*) [16])(lVar20 + (ulong)*(uint *)(pauVar21[2] + 8) * 0x30);
            auVar24 = minps(*pauVar2,*pauVar14);
            auVar23 = maxps(pauVar2[1],pauVar14[1]);
            *pauVar21 = auVar24;
            pauVar21[1] = auVar23;
            auVar25._0_4_ = -(uint)(fVar9 <= auVar23._0_4_ && auVar24._0_4_ <= fVar5);
            auVar25._4_4_ = -(uint)(fVar10 <= auVar23._4_4_ && auVar24._4_4_ <= fVar6);
            auVar25._8_4_ = -(uint)(fVar11 <= auVar23._8_4_ && auVar24._8_4_ <= fVar7);
            auVar25._12_4_ = -(uint)(fVar12 <= auVar23._12_4_ && auVar24._12_4_ <= fVar8);
            uVar13 = movmskps((int)pauVar14,auVar25);
            if ((uVar13 & 7) == 7) goto LAB_01300087;
            lVar20 = *(long *)phVar1;
          } while ((uVar3 != 0) && (lVar17 = (ulong)uVar3 * 0x30 + lVar20, lVar17 != 0));
        }
        pfVar15 = (float *)(lVar20 + (ulong)uVar18 * 0x30);
      }
      lVar19 = lVar19 + 1;
      *pfVar15 = *(float *)(phVar1 + 0x10);
      *(int *)(phVar1 + 0x14) = *(int *)(phVar1 + 0x14) + -1;
      *(uint *)(phVar1 + 0x10) = uVar18;
      *(undefined1 *)(puVar16 + 1) = 0;
      *(undefined1 *)((long)puVar16 + 9) = 0;
      *(undefined1 *)((long)puVar16 + 10) = 0;
      *(undefined1 *)((long)puVar16 + 0xb) = 0;
      *puVar16 = 0;
    } while ((int)lVar19 < param_2);
  }
  return;
}

