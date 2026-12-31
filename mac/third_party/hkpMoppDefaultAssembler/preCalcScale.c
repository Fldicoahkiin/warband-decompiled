// hkpMoppDefaultAssembler::preCalcScale(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&)  macOS 0x10077ff70

int FUN_10077ff70(long param_1,long param_2,long param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 local_78 [8];
  int local_70;
  
  iVar1 = param_4[2];
  if (*(char *)(param_2 + 8) == '\0') {
    if ((*(char *)(param_2 + 0x3d) == '\0') && (*param_4 < *(int *)(param_1 + 0x34))) {
      iVar10 = iVar1 + -8;
      if (iVar1 + -8 < 0) {
        iVar10 = 0;
      }
      if (2 < *(int *)(param_3 + 0x24) - iVar10) {
        *(undefined1 *)(param_2 + 0x3e) = 1;
      }
    }
    if (*(char *)(param_2 + 0x3e) == '\x01') {
      iVar10 = param_4[2] + -8;
      if (iVar10 < 0) {
        iVar10 = 0;
      }
      iVar11 = *(int *)(param_3 + 0x24);
      iVar10 = iVar11 - iVar10;
      if (0 < iVar10) {
        iVar7 = 4;
        if (iVar10 < 5) {
          iVar7 = iVar10;
        }
        do {
          param_4[9] = iVar11 - iVar7;
          lVar14 = 0;
          while (iVar10 = *(int *)(param_3 + 0x28 + lVar14 * 4),
                iVar10 = ((param_4[lVar14 * 2 + 3] - iVar10 >> (*(byte *)(param_3 + 0x24) & 0x1f))
                         << (*(byte *)(param_3 + 0x24) & 0x1f)) + iVar10,
                param_4[lVar14 + 10] = iVar10,
                param_4[lVar14 * 2 + 4] - iVar10 >> (*(byte *)(param_4 + 9) & 0x1f) < 0xff) {
            lVar14 = lVar14 + 1;
            if (2 < (int)lVar14) goto LAB_100780226;
          }
          iVar11 = *(int *)(param_3 + 0x24);
          iVar7 = iVar7 + -1;
        } while( true );
      }
      param_4[9] = iVar11;
      param_4[10] = *(int *)(param_3 + 0x28);
      param_4[0xb] = *(int *)(param_3 + 0x2c);
      param_4[0xc] = *(int *)(param_3 + 0x30);
    }
LAB_100780226:
    lVar14 = *(long *)(param_2 + 0x80);
    lVar2 = *(long *)(param_2 + 0x88);
    if (lVar2 == 0) {
      iVar7 = -1;
      iVar11 = 0x7fffffff;
    }
    else {
      FUN_100783e60(local_78,param_4,lVar2);
      iVar7 = FUN_10077ff70(param_1,lVar2,param_4,local_78);
      iVar11 = local_70;
    }
    if (lVar14 == 0) {
      iVar10 = iVar11 + 2;
      if (iVar1 + 2 <= iVar11 + 2) {
        iVar10 = iVar1 + 2;
      }
    }
    else {
      FUN_100783e60(local_78,param_4,lVar14,param_1 + 0x50);
      iVar8 = FUN_10077ff70(param_1,lVar14,param_4,local_78);
      if (iVar11 <= local_70) {
        local_70 = iVar11;
      }
      iVar10 = local_70 + 2;
      if (iVar1 + 2 <= local_70 + 2) {
        iVar10 = iVar1 + 2;
      }
      iVar11 = iVar1;
      if (((*(char *)(param_2 + 0x3d) == '\0') ||
          (iVar11 = iVar10, *(char *)(lVar14 + 0x3d) == '\0')) && (iVar8 < iVar11)) {
        *(undefined1 *)(lVar14 + 0x3e) = 1;
      }
      if ((*(char *)(lVar14 + 0x3e) == '\0') && (iVar8 < iVar10)) {
        iVar10 = iVar8;
      }
    }
    if (lVar2 != 0) {
      if (((*(char *)(param_2 + 0x3d) == '\0') || (iVar1 = iVar10, *(char *)(lVar2 + 0x3d) == '\0'))
         && (iVar7 < iVar1)) {
        *(undefined1 *)(lVar2 + 0x3e) = 1;
      }
      if ((*(char *)(lVar2 + 0x3e) == '\0') && (iVar7 < iVar10)) {
        iVar10 = iVar7;
      }
    }
  }
  else {
    lVar14 = 0;
    fVar15 = *(float *)(param_1 + 0x78);
    do {
      if (*(char *)(param_2 + 0x3d) == '\0') {
        *(undefined1 *)(param_2 + 0x3f + lVar14) = 1;
      }
      fVar16 = *(float *)(param_1 + 0x80 + lVar14 * 4);
      if ((fVar16 <= *(float *)(param_2 + 0x14 + lVar14 * 8) -
                     *(float *)(param_2 + 0x10 + lVar14 * 8)) || (fVar15 <= fVar16)) {
LAB_100780090:
        fVar16 = fVar15;
      }
      else {
        fVar17 = *(float *)(param_1 + 0x5c) * fVar16;
        uVar9 = (uint)fVar17 >> 0x17 & 0xff;
        cVar4 = (char)((uint)fVar17 >> 0x17);
        iVar10 = uVar9 - 0x97;
        uVar6 = ~(iVar10 >> 0x1f);
        bVar5 = (byte)(iVar10 >> 0x1f);
        bVar3 = 0x96U - cVar4 & bVar5;
        uVar12 = ~((int)ABS(fVar17) + -1 >> 0x1f) & (uint)fVar17;
        uVar13 = (uVar12 & 0x7fffff | 0x800000) &
                 (-0x800000 >> ((bVar5 & 0x17) - bVar3 & 0x1f) | uVar6);
        if ((((int)(~((int)(uVar9 - 0x7f) >> 0x1f) &
                   (1 - uVar13) + (uVar13 * 2 - 1 | (int)uVar12 >> 0x1f)) >> (bVar3 & 0x1f)) <<
            (cVar4 + 0x6aU & (byte)uVar6 & 0x1f)) * 0x80 < 1 << ((byte)iVar1 & 0x1f)) {
          if (*(char *)(param_2 + 0x3d) == '\0') {
            *(undefined1 *)(param_2 + 0x3f + lVar14) = 2;
          }
          goto LAB_100780090;
        }
      }
      lVar14 = lVar14 + 1;
      fVar15 = fVar16;
    } while (lVar14 != 3);
    fVar16 = fVar16 * *(float *)(param_1 + 0x5c) * 0.9;
    uVar6 = (uint)fVar16 >> 0x17 & 0xff;
    cVar4 = (char)((uint)fVar16 >> 0x17);
    iVar10 = uVar6 - 0x97;
    uVar9 = ~(iVar10 >> 0x1f);
    bVar5 = (byte)(iVar10 >> 0x1f);
    bVar3 = 0x96U - cVar4 & bVar5;
    uVar12 = ~((int)ABS(fVar16) + -1 >> 0x1f) & (uint)fVar16;
    uVar13 = (uVar12 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar5 & 0x17) - bVar3 & 0x1f) | uVar9)
    ;
    iVar10 = 6;
    for (uVar6 = ((int)(~((int)(uVar6 - 0x7f) >> 0x1f) &
                       (1 - uVar13) + (uVar13 * 2 - 1 | (int)uVar12 >> 0x1f)) >> (bVar3 & 0x1f)) <<
                 (cVar4 + 0x6aU & (byte)uVar9 & 0x1f); uVar6 != 0; uVar6 = uVar6 >> 1) {
      iVar10 = iVar10 + 1;
    }
    if (iVar1 <= iVar10) {
      iVar1 = iVar10;
    }
    iVar10 = iVar1;
  }
  return iVar10;
}

