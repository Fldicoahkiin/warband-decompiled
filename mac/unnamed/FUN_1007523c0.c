// FUN_1007523c0  macOS 0x1007523c0

ulong FUN_1007523c0(long *param_1,uint param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  byte bVar12;
  long lVar13;
  byte bVar14;
  long lVar15;
  byte bVar16;
  long lVar17;
  byte bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  uVar8 = *(uint *)((long)param_1 + 0x1c);
  if (uVar8 == param_2) {
    *(undefined4 *)((long)param_1 + 0x1c) = 0;
  }
  else {
    lVar10 = *param_1;
    lVar13 = (ulong)param_2 * 0x30;
    lVar15 = (ulong)*(uint *)(lVar10 + 0x20 + lVar13) * 0x30;
    iVar9 = *(int *)(lVar10 + 0x20 + lVar15);
    lVar17 = (ulong)*(uint *)(lVar10 + lVar15 + 0x24 +
                             (ulong)(*(uint *)(lVar10 + 0x28 + lVar15) != param_2) * 4) * 0x30;
    if (iVar9 == 0) {
      *(int *)(lVar10 + (long)(int)uVar8 * 0x30) = (int)param_1[2];
      *(uint *)(param_1 + 2) = uVar8;
      *(int *)((long)param_1 + 0x1c) =
           (int)((ulong)((lVar10 + lVar17) - *param_1) >> 4) * -0x55555555;
      *(undefined4 *)(lVar10 + 0x20 + lVar17) = 0;
    }
    else {
      fVar2 = *(float *)(lVar10 + lVar13);
      fVar3 = *(float *)(lVar10 + 4 + lVar13);
      fVar4 = *(float *)(lVar10 + 8 + lVar13);
      fVar5 = *(float *)(lVar10 + 0x10 + lVar13);
      fVar6 = *(float *)(lVar10 + 0x14 + lVar13);
      fVar7 = *(float *)(lVar10 + 0x18 + lVar13);
      piVar1 = (int *)(lVar10 + 0x20 + lVar13);
      *(int *)(lVar10 + 0x20 + lVar17) = iVar9;
      lVar13 = *param_1;
      lVar15 = (ulong)*(uint *)(lVar10 + 0x20 + lVar15) * 0x30;
      *(int *)(lVar13 + lVar15 + 0x24 + (ulong)(*(int *)(lVar13 + 0x28 + lVar15) == *piVar1) * 4) =
           (int)((ulong)((lVar10 + lVar17) - lVar13) >> 4) * -0x55555555;
      iVar9 = *piVar1;
      *(int *)(*param_1 + (long)iVar9 * 0x30) = (int)param_1[2];
      *(int *)(param_1 + 2) = iVar9;
      lVar13 = *param_1;
      lVar10 = (ulong)*(uint *)(lVar10 + 0x20 + lVar17) * 0x30 + lVar13;
      do {
        uVar8 = *(uint *)(lVar10 + 0x20);
        uVar11 = (lVar10 - lVar13 >> 4) * -0x5555555555555555;
        lVar10 = (uVar11 & 0xffffffff) * 0x30;
        lVar15 = (ulong)*(uint *)(lVar13 + 0x24 + lVar10) * 0x30;
        lVar17 = (ulong)*(uint *)(lVar13 + 0x28 + lVar10) * 0x30;
        auVar20 = minps(*(undefined1 (*) [16])(lVar13 + lVar15),
                        *(undefined1 (*) [16])(lVar13 + lVar17));
        auVar19 = maxps(*(undefined1 (*) [16])(lVar13 + 0x10 + lVar15),
                        *(undefined1 (*) [16])(lVar13 + 0x10 + lVar17));
        *(undefined1 (*) [16])(lVar13 + lVar10) = auVar20;
        *(undefined1 (*) [16])(lVar13 + 0x10 + lVar10) = auVar19;
        bVar16 = 2;
        if (fVar3 < auVar20._4_4_) {
          bVar16 = 0;
        }
        bVar18 = 4;
        if (fVar4 < auVar20._8_4_) {
          bVar18 = 0;
        }
        bVar12 = 2;
        if (auVar19._4_4_ < fVar6) {
          bVar12 = 0;
        }
        bVar14 = 4;
        if (auVar19._8_4_ < fVar7) {
          bVar14 = 0;
        }
        if ((byte)((bVar12 | fVar5 <= auVar19._0_4_ | bVar14) &
                  (bVar16 | auVar20._0_4_ <= fVar2 | bVar18)) == 7) {
          return uVar11;
        }
        if (uVar8 == 0) break;
        lVar13 = *param_1;
        lVar10 = (ulong)uVar8 * 0x30 + lVar13;
      } while (lVar10 != 0);
    }
  }
  return (ulong)*(uint *)((long)param_1 + 0x1c);
}

