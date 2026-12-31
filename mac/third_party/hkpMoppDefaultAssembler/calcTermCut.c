// hkpMoppDefaultAssembler::calcTermCut(hkpMoppTreeNode*, hkpMoppAssemblerCutInfo&)  macOS 0x100780370

void FUN_100780370(long param_1,long param_2,long param_3)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  float fVar12;
  
  lVar10 = 0;
  do {
    fVar12 = (float)(1 << (*(byte *)(param_3 + 0x24) & 0x1f)) / *(float *)(param_1 + 0x5c);
    if (fVar12 <= *(float *)(param_1 + 0x78)) {
      fVar12 = *(float *)(param_1 + 0x78);
    }
    fVar1 = *(float *)(param_1 + 0x80 + lVar10);
    if ((*(float *)(param_2 + 0x14 + lVar10 * 2) - *(float *)(param_2 + 0x10 + lVar10 * 2) < fVar1)
       && (fVar1 <= fVar12)) {
      fVar12 = fVar1;
    }
    fVar12 = fVar12 * *(float *)(param_1 + 0x5c);
    uVar7 = (uint)fVar12 >> 0x17 & 0xff;
    cVar3 = (char)((uint)fVar12 >> 0x17);
    iVar8 = uVar7 - 0x97;
    uVar9 = ~(iVar8 >> 0x1f);
    bVar4 = (byte)(iVar8 >> 0x1f);
    bVar2 = 0x96U - cVar3 & bVar4;
    uVar5 = ~((int)ABS(fVar12) + -1 >> 0x1f) & (uint)fVar12;
    uVar6 = (uVar5 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar4 & 0x17) - bVar2 & 0x1f) | uVar9);
    iVar11 = ((int)(~((int)(uVar7 - 0x7f) >> 0x1f) &
                   (1 - uVar6) + (uVar6 * 2 - 1 | (int)uVar5 >> 0x1f)) >> (bVar2 & 0x1f)) <<
             (cVar3 + 0x6aU & (byte)uVar9 & 0x1f);
    iVar8 = *(int *)(param_3 + 0x10 + lVar10 * 2);
    *(int *)(param_2 + 0x48 + lVar10) = *(int *)(param_3 + 0xc + lVar10 * 2) - iVar11;
    *(int *)(param_2 + 0x54 + lVar10) = iVar8 + 1 + iVar11;
    lVar10 = lVar10 + 4;
  } while (lVar10 != 0xc);
  return;
}

