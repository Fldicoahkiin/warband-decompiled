// hkpTreeBroadPhase::removeHandles(hkpBroadPhaseHandle const* const*, int)  Linux 0x12f0a50

/* WARNING: Removing unreachable block (ram,0x012f0be5) */
/* WARNING: Removing unreachable block (ram,0x012f0bcc) */
/* WARNING: Removing unreachable block (ram,0x012f0abf) */
/* hkpTreeBroadPhase::removeHandles(hkpBroadPhaseHandle const* const*, int) */

void __thiscall
hkpTreeBroadPhase::removeHandles(hkpTreeBroadPhase *this,hkpBroadPhaseHandle **param_1,int param_2)

{
  hkpTreeBroadPhase *phVar1;
  undefined1 (*pauVar2) [16];
  ushort uVar3;
  float fVar4;
  uint uVar5;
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
  undefined1 (*pauVar17) [16];
  long lVar19;
  float *pfVar18;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  undefined1 (*pauVar24) [16];
  long lVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  
  lVar23 = 0;
  if (0 < param_2) {
    do {
      puVar20 = (undefined8 *)((long)*(int *)param_1[lVar23] * 0x10 + *(long *)(this + 0x120));
      uVar8 = (ushort)*(uint *)(puVar20 + 1);
      phVar1 = this + (ulong)(*(ushort *)((long)puVar20 + 10) >> 5 & 0xf) * 0x28 + 0x30;
      lVar22 = (ulong)(*(uint *)(puVar20 + 1) & 0xffff) * 0x20;
      lVar19 = *(long *)phVar1;
      uVar3 = *(ushort *)(phVar1 + 0x1c);
      pfVar18 = (float *)(lVar19 + lVar22);
      fVar14 = pfVar18[4];
      fVar15 = pfVar18[5];
      fVar13 = pfVar18[6];
      fVar9 = *pfVar18;
      fVar10 = pfVar18[1];
      fVar11 = pfVar18[2];
      fVar12 = pfVar18[3];
      if (uVar8 == uVar3) {
        *(undefined2 *)(phVar1 + 0x1c) = 0;
      }
      else {
        lVar21 = (ulong)*(ushort *)(pfVar18 + 3) * 0x20 + lVar19;
        lVar25 = (ulong)*(ushort *)
                         (lVar21 + 0x1c + (long)(int)(uint)(uVar8 != *(ushort *)(lVar21 + 0x1e)) * 2
                         ) * 0x20 + lVar19;
        if ((short)*(uint *)(lVar21 + 0xc) == 0) {
          *(undefined2 *)(lVar19 + (ulong)uVar3 * 0x20) = *(undefined2 *)(phVar1 + 0x10);
          *(ushort *)(phVar1 + 0x10) = uVar3;
          *(short *)(phVar1 + 0x1c) = (short)(lVar25 - *(long *)phVar1 >> 5);
          *(undefined4 *)(lVar25 + 0xc) = 0x3f000000;
LAB_012f0ccb:
          lVar19 = *(long *)phVar1;
        }
        else {
          *(uint *)(lVar25 + 0xc) = *(uint *)(lVar21 + 0xc) & 0xffff | 0x3f000000;
          lVar19 = *(long *)phVar1 + (ulong)*(ushort *)(lVar21 + 0xc) * 0x20;
          *(short *)(lVar19 + 0x1c + (ulong)(*(short *)(lVar19 + 0x1e) == SUB42(pfVar18[3],0)) * 2)
               = (short)(lVar25 - *(long *)phVar1 >> 5);
          fVar4 = pfVar18[3];
          *(undefined2 *)((ulong)((uint)fVar4 & 0xffff) * 0x20 + *(long *)phVar1) =
               *(undefined2 *)(phVar1 + 0x10);
          *(short *)(phVar1 + 0x10) = SUB42(fVar4,0);
          lVar19 = *(long *)phVar1;
          lVar21 = (ulong)*(ushort *)(lVar25 + 0xc) * 0x20 + lVar19;
          do {
            uVar5 = *(uint *)(lVar21 + 0xc);
            pauVar24 = (undefined1 (*) [16])((ulong)((int)lVar21 - (int)lVar19 & 0x1fffe0) + lVar19)
            ;
            pauVar2 = (undefined1 (*) [16])(lVar19 + (ulong)*(ushort *)(pauVar24[1] + 0xc) * 0x20);
            auVar29._0_8_ = *(ulong *)pauVar2[1] << 0x20;
            auVar29._8_8_ = *(long *)(pauVar2[1] + 8) << 0x20 | *(ulong *)pauVar2[1] >> 0x20;
            pauVar17 = (undefined1 (*) [16])(lVar19 + (ulong)*(ushort *)(pauVar24[1] + 0xe) * 0x20);
            auVar26 = minps(*pauVar2,*pauVar17);
            auVar28._0_8_ = *(ulong *)pauVar17[1] << 0x20;
            auVar28._8_8_ = *(long *)(pauVar17[1] + 8) << 0x20 | *(ulong *)pauVar17[1] >> 0x20;
            auVar28 = maxps(auVar28 >> 0x20,auVar29 >> 0x20);
            auVar6._12_4_ = *(undefined4 *)(*pauVar24 + 0xc);
            auVar6._0_12_ = auVar26._0_12_;
            *pauVar24 = auVar6;
            auVar7._12_4_ = *(undefined4 *)(pauVar24[1] + 0xc);
            auVar7._0_12_ = auVar28._0_12_;
            pauVar24[1] = auVar7;
            auVar27._0_4_ = -(uint)(fVar14 <= auVar28._0_4_ && auVar26._0_4_ <= fVar9);
            auVar27._4_4_ = -(uint)(fVar15 <= auVar28._4_4_ && auVar26._4_4_ <= fVar10);
            auVar27._8_4_ = -(uint)(fVar13 <= auVar28._8_4_ && auVar26._8_4_ <= fVar11);
            auVar27._12_4_ = -(uint)(0.0 <= auVar28._12_4_ && auVar26._12_4_ <= fVar12);
            uVar16 = movmskps((int)pauVar17,auVar27);
            if ((uVar16 & 7) == 7) goto LAB_012f0ccb;
            lVar19 = *(long *)phVar1;
          } while (((short)uVar5 != 0) &&
                  (lVar21 = (ulong)(uVar5 & 0xffff) * 0x20 + lVar19, lVar21 != 0));
        }
        pfVar18 = (float *)(lVar19 + lVar22);
      }
      lVar23 = lVar23 + 1;
      *(undefined2 *)pfVar18 = *(undefined2 *)(phVar1 + 0x10);
      *(int *)(phVar1 + 0x14) = *(int *)(phVar1 + 0x14) + -1;
      *(ushort *)(phVar1 + 0x10) = uVar8;
      *(undefined1 *)(puVar20 + 1) = 0;
      *(undefined1 *)((long)puVar20 + 9) = 0;
      *(undefined1 *)((long)puVar20 + 10) = 0;
      *(undefined1 *)((long)puVar20 + 0xb) = 0;
      *puVar20 = 0;
    } while ((int)lVar23 < param_2);
  }
  return;
}

