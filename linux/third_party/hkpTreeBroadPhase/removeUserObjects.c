// hkpTreeBroadPhase::removeUserObjects(int, hkpBroadPhaseHandle* const*)  Linux 0x12f0720

/* WARNING: Removing unreachable block (ram,0x012f08ce) */
/* WARNING: Removing unreachable block (ram,0x012f07a6) */
/* WARNING: Removing unreachable block (ram,0x012f08e7) */
/* hkpTreeBroadPhase::removeUserObjects(int, hkpBroadPhaseHandle* const*) */

void __thiscall
hkpTreeBroadPhase::removeUserObjects
          (hkpTreeBroadPhase *this,int param_1,hkpBroadPhaseHandle **param_2)

{
  undefined1 (*pauVar1) [16];
  ushort uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ushort uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  uint uVar17;
  undefined1 (*pauVar18) [16];
  float *pfVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  undefined8 *puVar23;
  uint uVar24;
  undefined8 *puVar25;
  long lVar26;
  undefined1 (*pauVar27) [16];
  long lVar28;
  long lVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  
  lVar29 = 0;
  if (0 < param_1) {
    do {
      uVar3 = *(uint *)param_2[lVar29];
      iVar4 = *(int *)(this + 0x138);
      uVar24 = uVar3 & 0x7fffffff;
      puVar25 = (undefined8 *)(*(long *)(this + 0x130) + (ulong)uVar24 * 0x10);
      *(undefined4 *)*puVar25 = 0;
      lVar26 = *(long *)(this + 0xd0);
      uVar2 = *(ushort *)(this + 0xec);
      uVar8 = (ushort)*(uint *)(puVar25 + 1);
      lVar21 = (ulong)(*(uint *)(puVar25 + 1) & 0xffff) * 0x20;
      pfVar19 = (float *)(lVar26 + lVar21);
      fVar14 = pfVar19[4];
      fVar15 = pfVar19[5];
      fVar13 = pfVar19[6];
      fVar9 = *pfVar19;
      fVar10 = pfVar19[1];
      fVar11 = pfVar19[2];
      fVar12 = pfVar19[3];
      if (uVar8 == uVar2) {
        *(undefined2 *)(this + 0xec) = 0;
      }
      else {
        lVar28 = (ulong)*(ushort *)(pfVar19 + 3) * 0x20 + lVar26;
        lVar22 = (ulong)*(ushort *)
                         (lVar28 + 0x1c + (long)(int)(uint)(uVar8 != *(ushort *)(lVar28 + 0x1e)) * 2
                         ) * 0x20 + lVar26;
        if ((short)*(uint *)(lVar28 + 0xc) == 0) {
          *(undefined2 *)(lVar26 + (ulong)uVar2 * 0x20) = *(undefined2 *)(this + 0xe0);
          *(ushort *)(this + 0xe0) = uVar2;
          *(short *)(this + 0xec) = (short)(lVar22 - *(long *)(this + 0xd0) >> 5);
          *(undefined4 *)(lVar22 + 0xc) = 0x3f000000;
LAB_012f0a27:
          lVar26 = *(long *)(this + 0xd0);
        }
        else {
          *(uint *)(lVar22 + 0xc) = *(uint *)(lVar28 + 0xc) & 0xffff | 0x3f000000;
          lVar26 = (ulong)*(ushort *)(lVar28 + 0xc) * 0x20 + *(long *)(this + 0xd0);
          *(short *)(lVar26 + 0x1c + (ulong)(*(short *)(lVar26 + 0x1e) == SUB42(pfVar19[3],0)) * 2)
               = (short)(lVar22 - *(long *)(this + 0xd0) >> 5);
          fVar5 = pfVar19[3];
          *(undefined2 *)((ulong)((uint)fVar5 & 0xffff) * 0x20 + *(long *)(this + 0xd0)) =
               *(undefined2 *)(this + 0xe0);
          *(short *)(this + 0xe0) = SUB42(fVar5,0);
          lVar26 = *(long *)(this + 0xd0);
          lVar22 = (ulong)*(ushort *)(lVar22 + 0xc) * 0x20 + lVar26;
          do {
            uVar17 = *(uint *)(lVar22 + 0xc);
            pauVar27 = (undefined1 (*) [16])((ulong)((int)lVar22 - (int)lVar26 & 0x1fffe0) + lVar26)
            ;
            pauVar1 = (undefined1 (*) [16])(lVar26 + (ulong)*(ushort *)(pauVar27[1] + 0xc) * 0x20);
            auVar33._0_8_ = *(ulong *)pauVar1[1] << 0x20;
            auVar33._8_8_ = *(long *)(pauVar1[1] + 8) << 0x20 | *(ulong *)pauVar1[1] >> 0x20;
            pauVar18 = (undefined1 (*) [16])(lVar26 + (ulong)*(ushort *)(pauVar27[1] + 0xe) * 0x20);
            auVar30 = minps(*pauVar1,*pauVar18);
            auVar32._0_8_ = *(ulong *)pauVar18[1] << 0x20;
            auVar32._8_8_ = *(long *)(pauVar18[1] + 8) << 0x20 | *(ulong *)pauVar18[1] >> 0x20;
            auVar32 = maxps(auVar32 >> 0x20,auVar33 >> 0x20);
            auVar6._12_4_ = *(undefined4 *)(*pauVar27 + 0xc);
            auVar6._0_12_ = auVar30._0_12_;
            *pauVar27 = auVar6;
            auVar7._12_4_ = *(undefined4 *)(pauVar27[1] + 0xc);
            auVar7._0_12_ = auVar32._0_12_;
            pauVar27[1] = auVar7;
            auVar31._0_4_ = -(uint)(fVar14 <= auVar32._0_4_ && auVar30._0_4_ <= fVar9);
            auVar31._4_4_ = -(uint)(fVar15 <= auVar32._4_4_ && auVar30._4_4_ <= fVar10);
            auVar31._8_4_ = -(uint)(fVar13 <= auVar32._8_4_ && auVar30._8_4_ <= fVar11);
            auVar31._12_4_ = -(uint)(0.0 <= auVar32._12_4_ && auVar30._12_4_ <= fVar12);
            uVar16 = movmskps((int)pauVar18,auVar31);
            if ((uVar16 & 7) == 7) goto LAB_012f0a27;
            lVar26 = *(long *)(this + 0xd0);
          } while (((short)uVar17 != 0) &&
                  (lVar22 = (ulong)(uVar17 & 0xffff) * 0x20 + lVar26, lVar22 != 0));
        }
        pfVar19 = (float *)(lVar26 + lVar21);
      }
      *(undefined2 *)pfVar19 = *(undefined2 *)(this + 0xe0);
      *(ushort *)(this + 0xe0) = uVar8;
      *(int *)(this + 0xe4) = *(int *)(this + 0xe4) + -1;
      uVar17 = *(int *)(this + 0x138) - 1;
      *(uint *)(this + 0x138) = uVar17;
      if (uVar24 != uVar17) {
        puVar20 = (undefined8 *)((long)(int)uVar17 * 0x10 + *(long *)(this + 0x130));
        puVar23 = (undefined8 *)((ulong)uVar24 * 0x10 + *(long *)(this + 0x130));
        *puVar23 = *puVar20;
        puVar23[1] = puVar20[1];
      }
      if ((int)uVar24 < iVar4 + -1) {
        *(short *)((ulong)*(ushort *)(puVar25 + 1) * 0x20 + *(long *)(this + 0xd0) + 0x1e) =
             (short)uVar3;
        *(uint *)*puVar25 = uVar24 | 0x80000000;
      }
      lVar29 = lVar29 + 1;
    } while ((int)lVar29 < param_1);
  }
  return;
}

