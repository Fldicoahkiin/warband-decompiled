// hkpTreeBroadPhase32::removeUserObjects(int, hkpBroadPhaseHandle* const*)  Linux 0x12ffb80

/* hkpTreeBroadPhase32::removeUserObjects(int, hkpBroadPhaseHandle* const*) */

void __thiscall
hkpTreeBroadPhase32::removeUserObjects
          (hkpTreeBroadPhase32 *this,int param_1,hkpBroadPhaseHandle **param_2)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  float *pfVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined1 (*pauVar19) [16];
  long lVar20;
  uint uVar21;
  undefined8 *puVar22;
  long lVar23;
  undefined8 *puVar24;
  long lVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  
  lVar23 = 0;
  if (0 < param_1) {
    do {
      iVar2 = *(int *)(this + 0x138);
      uVar12 = *(uint *)param_2[lVar23] & 0x7fffffff;
      puVar24 = (undefined8 *)(*(long *)(this + 0x130) + (ulong)uVar12 * 0x10);
      *(undefined4 *)*puVar24 = 0;
      lVar18 = *(long *)(this + 0xd0);
      uVar14 = *(uint *)(this + 0xec);
      uVar21 = *(uint *)(puVar24 + 1) & 0x1fffff;
      pfVar16 = (float *)(lVar18 + (ulong)uVar21 * 0x30);
      fVar4 = *pfVar16;
      fVar5 = pfVar16[1];
      fVar6 = pfVar16[2];
      fVar7 = pfVar16[3];
      fVar8 = pfVar16[4];
      fVar9 = pfVar16[5];
      fVar10 = pfVar16[6];
      fVar11 = pfVar16[7];
      if (uVar21 == uVar14) {
        *(undefined4 *)(this + 0xec) = 0;
      }
      else {
        lVar20 = (ulong)(uint)pfVar16[8] * 0x30 + lVar18;
        lVar25 = (ulong)*(uint *)(lVar20 + 0x24 +
                                 (long)(int)(uint)(uVar21 != *(uint *)(lVar20 + 0x28)) * 4) * 0x30 +
                 lVar18;
        if (*(int *)(lVar20 + 0x20) == 0) {
          *(undefined4 *)(lVar18 + (long)(int)uVar14 * 0x30) = *(undefined4 *)(this + 0xe0);
          *(uint *)(this + 0xe0) = uVar14;
          *(int *)(this + 0xec) = (int)(lVar25 - *(long *)(this + 0xd0) >> 4) * -0x55555555;
          *(undefined4 *)(lVar25 + 0x20) = 0;
LAB_012ffe33:
          lVar18 = *(long *)(this + 0xd0);
        }
        else {
          *(int *)(lVar25 + 0x20) = *(int *)(lVar20 + 0x20);
          lVar18 = (ulong)*(uint *)(lVar20 + 0x20) * 0x30 + *(long *)(this + 0xd0);
          *(int *)(lVar18 + 4 + ((ulong)(pfVar16[8] == *(float *)(lVar18 + 0x28)) + 8) * 4) =
               (int)(lVar25 - *(long *)(this + 0xd0) >> 4) * -0x55555555;
          fVar3 = pfVar16[8];
          *(undefined4 *)((long)(int)fVar3 * 0x30 + *(long *)(this + 0xd0)) =
               *(undefined4 *)(this + 0xe0);
          *(float *)(this + 0xe0) = fVar3;
          lVar18 = *(long *)(this + 0xd0);
          lVar20 = (ulong)*(uint *)(lVar25 + 0x20) * 0x30 + lVar18;
          do {
            uVar14 = *(uint *)(lVar20 + 0x20);
            pauVar19 = (undefined1 (*) [16])
                       ((ulong)(uint)((int)(lVar20 - lVar18 >> 4) * -0x55555555) * 0x30 + lVar18);
            pauVar1 = (undefined1 (*) [16])(lVar18 + (ulong)*(uint *)(pauVar19[2] + 4) * 0x30);
            pauVar15 = (undefined1 (*) [16])(lVar18 + (ulong)*(uint *)(pauVar19[2] + 8) * 0x30);
            auVar27 = minps(*pauVar1,*pauVar15);
            auVar26 = maxps(pauVar1[1],pauVar15[1]);
            *pauVar19 = auVar27;
            pauVar19[1] = auVar26;
            auVar28._0_4_ = -(uint)(fVar8 <= auVar26._0_4_ && auVar27._0_4_ <= fVar4);
            auVar28._4_4_ = -(uint)(fVar9 <= auVar26._4_4_ && auVar27._4_4_ <= fVar5);
            auVar28._8_4_ = -(uint)(fVar10 <= auVar26._8_4_ && auVar27._8_4_ <= fVar6);
            auVar28._12_4_ = -(uint)(fVar11 <= auVar26._12_4_ && auVar27._12_4_ <= fVar7);
            uVar13 = movmskps((int)pauVar15,auVar28);
            if ((uVar13 & 7) == 7) goto LAB_012ffe33;
            lVar18 = *(long *)(this + 0xd0);
          } while ((uVar14 != 0) && (lVar20 = (ulong)uVar14 * 0x30 + lVar18, lVar20 != 0));
        }
        pfVar16 = (float *)(lVar18 + (ulong)uVar21 * 0x30);
      }
      *pfVar16 = *(float *)(this + 0xe0);
      *(uint *)(this + 0xe0) = uVar21;
      *(int *)(this + 0xe4) = *(int *)(this + 0xe4) + -1;
      uVar14 = *(int *)(this + 0x138) - 1;
      *(uint *)(this + 0x138) = uVar14;
      if (uVar12 != uVar14) {
        puVar17 = (undefined8 *)((long)(int)uVar14 * 0x10 + *(long *)(this + 0x130));
        puVar22 = (undefined8 *)((ulong)uVar12 * 0x10 + *(long *)(this + 0x130));
        *puVar22 = *puVar17;
        puVar22[1] = puVar17[1];
      }
      if ((int)uVar12 < iVar2 + -1) {
        *(uint *)((ulong)(*(uint *)(puVar24 + 1) & 0x1fffff) * 0x30 + *(long *)(this + 0xd0) + 0x28)
             = uVar12;
        *(uint *)*puVar24 = uVar12 | 0x80000000;
      }
      lVar23 = lVar23 + 1;
    } while ((int)lVar23 < param_1);
  }
  return;
}

