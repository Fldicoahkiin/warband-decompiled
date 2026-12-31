// hkcdDynamicAabbTree::remove(unsigned int)  Linux 0x11753e0

/* hkcdDynamicAabbTree::remove(unsigned int) */

void __thiscall hkcdDynamicAabbTree::remove(hkcdDynamicAabbTree *this,uint param_1)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  float fVar3;
  long *plVar4;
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
  long lVar15;
  float *pfVar16;
  undefined1 (*pauVar17) [16];
  long lVar18;
  long lVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  plVar4 = *(long **)(this + 0x10);
  lVar15 = *plVar4;
  uVar2 = *(uint *)((long)plVar4 + 0x1c);
  pfVar16 = (float *)((ulong)param_1 * 0x30 + lVar15);
  fVar5 = *pfVar16;
  fVar6 = pfVar16[1];
  fVar7 = pfVar16[2];
  fVar8 = pfVar16[3];
  fVar9 = pfVar16[4];
  fVar10 = pfVar16[5];
  fVar11 = pfVar16[6];
  fVar12 = pfVar16[7];
  if (param_1 == uVar2) {
    *(undefined4 *)((long)plVar4 + 0x1c) = 0;
  }
  else {
    lVar18 = (ulong)(uint)pfVar16[8] * 0x30 + lVar15;
    lVar19 = (ulong)*(uint *)(lVar18 + 4 + ((ulong)(param_1 != *(uint *)(lVar18 + 0x28)) + 8) * 4) *
             0x30 + lVar15;
    if (*(int *)(lVar18 + 0x20) == 0) {
      *(int *)(lVar15 + (long)(int)uVar2 * 0x30) = (int)plVar4[2];
      *(uint *)(plVar4 + 2) = uVar2;
      *(int *)((long)plVar4 + 0x1c) = (int)(lVar19 - *plVar4 >> 4) * -0x55555555;
      *(undefined4 *)(lVar19 + 0x20) = 0;
LAB_01175568:
      lVar15 = *plVar4;
    }
    else {
      *(int *)(lVar19 + 0x20) = *(int *)(lVar18 + 0x20);
      lVar15 = *plVar4 + (ulong)*(uint *)(lVar18 + 0x20) * 0x30;
      *(int *)(lVar15 + 4 + ((ulong)(pfVar16[8] == *(float *)(lVar15 + 0x28)) + 8) * 4) =
           (int)(lVar19 - *plVar4 >> 4) * -0x55555555;
      fVar3 = pfVar16[8];
      *(int *)((long)(int)fVar3 * 0x30 + *plVar4) = (int)plVar4[2];
      *(float *)(plVar4 + 2) = fVar3;
      lVar15 = *plVar4;
      lVar18 = (ulong)*(uint *)(lVar19 + 0x20) * 0x30 + lVar15;
      do {
        uVar2 = *(uint *)(lVar18 + 0x20);
        pauVar17 = (undefined1 (*) [16])
                   ((ulong)(uint)((int)(lVar18 - lVar15 >> 4) * -0x55555555) * 0x30 + lVar15);
        pauVar1 = (undefined1 (*) [16])(lVar15 + (ulong)*(uint *)(pauVar17[2] + 4) * 0x30);
        pauVar14 = (undefined1 (*) [16])(lVar15 + (ulong)*(uint *)(pauVar17[2] + 8) * 0x30);
        auVar21 = minps(*pauVar1,*pauVar14);
        auVar20 = maxps(pauVar1[1],pauVar14[1]);
        *pauVar17 = auVar21;
        pauVar17[1] = auVar20;
        auVar22._0_4_ = -(uint)(fVar9 <= auVar20._0_4_ && auVar21._0_4_ <= fVar5);
        auVar22._4_4_ = -(uint)(fVar10 <= auVar20._4_4_ && auVar21._4_4_ <= fVar6);
        auVar22._8_4_ = -(uint)(fVar11 <= auVar20._8_4_ && auVar21._8_4_ <= fVar7);
        auVar22._12_4_ = -(uint)(fVar12 <= auVar20._12_4_ && auVar21._12_4_ <= fVar8);
        uVar13 = movmskps((int)pauVar14,auVar22);
        if ((uVar13 & 7) == 7) goto LAB_01175568;
        lVar15 = *plVar4;
      } while ((uVar2 != 0) && (lVar18 = (ulong)uVar2 * 0x30 + lVar15, lVar18 != 0));
    }
  }
  *(int *)(lVar15 + (long)(int)param_1 * 0x30) = (int)plVar4[2];
  *(int *)((long)plVar4 + 0x14) = *(int *)((long)plVar4 + 0x14) + -1;
  *(uint *)(plVar4 + 2) = param_1;
  return;
}

