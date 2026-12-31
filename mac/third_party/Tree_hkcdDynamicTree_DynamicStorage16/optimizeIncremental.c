// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::optimizeIncremental(int, int)  macOS 0x100792520

ulong FUN_100792520(long *param_1,uint param_2,float *param_3)

{
  uint *puVar1;
  float fVar2;
  ushort uVar3;
  uint uVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  byte bVar9;
  long lVar10;
  long lVar11;
  byte bVar12;
  byte bVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  uVar3 = *(ushort *)((long)param_1 + 0x1c);
  if (uVar3 == param_2) {
    *(undefined2 *)((long)param_1 + 0x1c) = 0;
  }
  else {
    lVar8 = *param_1;
    lVar7 = (ulong)(param_2 & 0xffff) * 0x20;
    lVar10 = (ulong)*(ushort *)(lVar8 + 0xc + lVar7) * 0x20;
    lVar11 = (ulong)*(ushort *)
                     (lVar8 + lVar10 + 0x1c +
                     (ulong)((uint)*(ushort *)(lVar8 + 0x1e + lVar10) != (param_2 & 0xffff)) * 2) *
             0x20;
    iVar14 = (int)lVar8 + (int)lVar11;
    uVar4 = *(uint *)(lVar8 + 0xc + lVar10);
    if ((short)uVar4 == 0) {
      *(short *)(lVar8 + (ulong)uVar3 * 0x20) = (short)param_1[2];
      *(ushort *)(param_1 + 2) = uVar3;
      *(short *)((long)param_1 + 0x1c) = (short)((uint)(iVar14 - (int)*param_1) >> 5);
      *(undefined4 *)(lVar8 + 0xc + lVar11) = 0x3f000000;
      uVar6 = (ulong)*(ushort *)((long)param_1 + 0x1c);
      goto LAB_100792738;
    }
    puVar1 = (uint *)(lVar8 + 0xc + lVar7);
    *(uint *)(lVar8 + 0xc + lVar11) = uVar4 & 0xffff | 0x3f000000;
    lVar7 = *param_1;
    lVar10 = (ulong)*(ushort *)(lVar8 + 0xc + lVar10) * 0x20;
    *(short *)(lVar7 + lVar10 + 0x1c +
              (ulong)(*(short *)(lVar7 + 0x1e + lVar10) == (short)*puVar1) * 2) =
         (short)((uint)(iVar14 - (int)lVar7) >> 5);
    uVar4 = *puVar1;
    *(short *)(*param_1 + (ulong)(uVar4 & 0xffff) * 0x20) = (short)param_1[2];
    *(short *)(param_1 + 2) = (short)uVar4;
    lVar7 = *param_1;
    lVar8 = (ulong)*(ushort *)(lVar8 + 0xc + lVar11) * 0x20 + lVar7;
    do {
      uVar4 = *(uint *)(lVar8 + 0xc);
      uVar6 = lVar8 - lVar7 & 0x1fffe0;
      lVar10 = (ulong)*(ushort *)(lVar7 + 0x1c + uVar6) * 0x20;
      fVar17 = *(float *)(lVar7 + 0x10 + lVar10);
      fVar16 = *(float *)(lVar7 + 0x14 + lVar10);
      fVar15 = *(float *)(lVar7 + 0x18 + lVar10);
      fVar20 = *(float *)(lVar7 + 4 + lVar10);
      fVar18 = *(float *)(lVar7 + 8 + lVar10);
      lVar11 = (ulong)*(ushort *)(lVar7 + 0x1e + uVar6) * 0x20;
      fVar19 = *(float *)(lVar7 + lVar10);
      if (*(float *)(lVar7 + lVar11) <= *(float *)(lVar7 + lVar10)) {
        fVar19 = *(float *)(lVar7 + lVar11);
      }
      fVar2 = *(float *)(lVar7 + 4 + lVar11);
      if (fVar2 <= fVar20) {
        fVar20 = fVar2;
      }
      fVar2 = *(float *)(lVar7 + 8 + lVar11);
      if (fVar2 <= fVar18) {
        fVar18 = fVar2;
      }
      fVar2 = *(float *)(lVar7 + 0x10 + lVar11);
      if (fVar17 <= fVar2) {
        fVar17 = fVar2;
      }
      fVar2 = *(float *)(lVar7 + 0x14 + lVar11);
      if (fVar16 <= fVar2) {
        fVar16 = fVar2;
      }
      fVar2 = *(float *)(lVar7 + 0x18 + lVar11);
      if (fVar15 <= fVar2) {
        fVar15 = fVar2;
      }
      *(float *)(lVar7 + uVar6) = fVar19;
      *(float *)(lVar7 + 4 + uVar6) = fVar20;
      *(float *)(lVar7 + 8 + uVar6) = fVar18;
      *(float *)(lVar7 + 0x10 + uVar6) = fVar17;
      *(float *)(lVar7 + 0x14 + uVar6) = fVar16;
      *(float *)(lVar7 + 0x18 + uVar6) = fVar15;
      bVar9 = 2;
      if (param_3[1] < fVar20) {
        bVar9 = 0;
      }
      bVar12 = 4;
      if (param_3[2] < fVar18) {
        bVar12 = 0;
      }
      bVar5 = 2;
      if (fVar16 < param_3[5]) {
        bVar5 = 0;
      }
      bVar13 = 4;
      if (fVar15 < param_3[6]) {
        bVar13 = 0;
      }
      if ((byte)((bVar5 | param_3[4] <= fVar17 | bVar13) & (bVar9 | fVar19 <= *param_3 | bVar12)) ==
          7) {
        uVar6 = (ulong)(lVar8 - lVar7) >> 5;
        goto LAB_100792738;
      }
      if ((short)uVar4 == 0) break;
      lVar7 = *param_1;
      lVar8 = (ulong)(uVar4 & 0xffff) * 0x20 + lVar7;
    } while (lVar8 != 0);
  }
  uVar6 = (ulong)*(ushort *)((long)param_1 + 0x1c);
LAB_100792738:
  return uVar6 & 0xffff;
}

