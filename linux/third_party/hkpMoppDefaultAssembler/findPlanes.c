// hkpMoppDefaultAssembler::findPlanes(hkpMoppTreeInternalNode const*, hkpMoppAssemblerNodeInfo const&, int&, int&)  Linux 0x12cbaf0

/* hkpMoppDefaultAssembler::findPlanes(hkpMoppTreeInternalNode const*, hkpMoppAssemblerNodeInfo
   const&, int&, int&) */

void __thiscall
hkpMoppDefaultAssembler::findPlanes
          (hkpMoppDefaultAssembler *this,hkpMoppTreeInternalNode *param_1,
          hkpMoppAssemblerNodeInfo *param_2,int *param_3,int *param_4)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  double dVar15;
  
  pfVar1 = *(float **)(param_1 + 0x68);
  fVar8 = *pfVar1;
  if (fVar8 == 0.0) {
    fVar9 = pfVar1[1];
    uVar5 = 0;
  }
  else {
    fVar9 = pfVar1[1];
    uVar5 = (uint)(fVar8 < 0.0);
  }
  iVar3 = 0;
  cVar2 = fVar8 != 0.0;
  if (fVar9 != 0.0) {
    cVar2 = cVar2 + '\x01';
    if (fVar9 < 0.0) {
      fVar8 = pfVar1[2];
      uVar5 = uVar5 + 1;
      iVar3 = 1;
      goto joined_r0x012cbb3e;
    }
    iVar3 = 1;
  }
  fVar8 = pfVar1[2];
joined_r0x012cbb3e:
  if (fVar8 != 0.0) {
    cVar2 = cVar2 + '\x01';
    iVar3 = 2;
    if (fVar8 < 0.0) {
      uVar5 = uVar5 + 1;
      iVar3 = 2;
    }
  }
  if (cVar2 == '\x01') {
    fVar11 = (float)(((double)*(float *)(param_1 + 0x70) -
                     (double)*(float *)(this + (long)iVar3 * 4 + 0x50)) *
                    (double)*(float *)(this + 0x5c));
    fVar9 = (float)(((double)*(float *)(param_1 + 0x74) -
                    (double)*(float *)(this + (long)iVar3 * 4 + 0x50)) *
                   (double)*(float *)(this + 0x5c));
    fVar8 = ((fVar11 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
    iVar4 = (int)(float)((uint)fVar11 & -(uint)(8388608.0 < ABS(fVar11)) |
                        ~-(uint)(8388608.0 < ABS(fVar11)) &
                        (uint)((float)(int)-(uint)(fVar11 < fVar8) + fVar8)) -
            *(int *)(param_2 + (long)iVar3 * 4 + 0x28) >>
            ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f);
    fVar8 = ((fVar9 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
    iVar3 = ((int)(float)((uint)fVar9 & -(uint)(8388608.0 < ABS(fVar9)) |
                         ~-(uint)(8388608.0 < ABS(fVar9)) &
                         (uint)((float)(int)-(uint)(fVar9 < fVar8) + fVar8)) -
             *(int *)(param_2 + (long)iVar3 * 4 + 0x28) >>
            ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f)) + 1;
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    else if (0xfe < iVar4) {
      iVar4 = 0xff;
    }
    if (iVar3 < 1) {
      iVar3 = 0;
    }
    else if (0xfe < iVar3) {
      iVar3 = 0xff;
    }
    *param_4 = iVar4;
    *param_3 = iVar3;
    if (*param_4 < 0) {
      *param_4 = 0;
      return;
    }
  }
  else {
    fVar8 = *(float *)(this + 0x5c);
    auVar14._4_4_ = fVar8;
    auVar14._0_4_ = fVar8;
    auVar14._8_4_ = fVar8;
    auVar14._12_4_ = fVar8;
    auVar14 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar14);
    dVar12 = (double)((*(float *)(this + 0x58) +
                      (float)(((uint)fVar8 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar8 == 0.0) |
                             ~-(uint)(fVar8 == 0.0) & auVar14._8_4_) *
                      (float)*(int *)(param_2 + 0x30)) * pfVar1[2] +
                     (*(float *)(this + 0x54) +
                     (float)(((uint)fVar8 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar8 == 0.0) |
                            ~-(uint)(fVar8 == 0.0) & auVar14._4_4_) *
                     (float)*(int *)(param_2 + 0x2c)) * pfVar1[1] +
                     (*(float *)(this + 0x50) +
                     (float)(((uint)fVar8 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar8 == 0.0) |
                            ~-(uint)(fVar8 == 0.0) & auVar14._0_4_) *
                     (float)*(int *)(param_2 + 0x28)) * *pfVar1);
    dVar10 = (double)(1 << ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f));
    if (cVar2 == '\x02') {
      dVar15 = 0.5;
      uVar6 = 0x60000000;
      uVar7 = 0x3ff6a09e;
    }
    else if (cVar2 == '\x03') {
      dVar15 = 0.3333333333333333;
      uVar6 = 0xe0000000;
      uVar7 = 0x3ffbb67a;
    }
    else {
      dVar15 = 1.0;
      uVar6 = 0;
      uVar7 = 0x3ff00000;
    }
    dVar13 = (double)CONCAT44(uVar7,uVar6) *
             ((((double)*(float *)(param_1 + 0x70) - dVar12) * (double)fVar8) / dVar10);
    dVar10 = (double)CONCAT44(uVar7,uVar6) *
             ((((double)*(float *)(param_1 + 0x74) - dVar12) * (double)fVar8) / dVar10);
    if (uVar5 != 0) {
      dVar13 = dVar13 + (double)(uVar5 * 0xff);
      dVar10 = dVar10 + (double)(uVar5 * 0xff);
    }
    fVar11 = (float)(dVar13 * dVar15);
    fVar9 = (float)(dVar10 * dVar15);
    fVar8 = ((fVar11 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
    iVar4 = (int)(float)((uint)fVar11 & -(uint)(8388608.0 < ABS(fVar11)) |
                        ~-(uint)(8388608.0 < ABS(fVar11)) &
                        (uint)((float)(int)-(uint)(fVar11 < fVar8) + fVar8));
    fVar8 = ((fVar9 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
    iVar3 = (int)(float)((uint)fVar9 & -(uint)(8388608.0 < ABS(fVar9)) |
                        ~-(uint)(8388608.0 < ABS(fVar9)) &
                        (uint)((float)(int)-(uint)(fVar9 < fVar8) + fVar8)) + 1;
    if (iVar4 < 1) {
      iVar4 = 0;
    }
    else if (0xfe < iVar4) {
      iVar4 = 0xff;
    }
    if (iVar3 < 1) {
      iVar3 = 0;
    }
    else if (0xfe < iVar3) {
      iVar3 = 0xff;
    }
    *param_4 = iVar4;
    *param_3 = iVar3;
  }
  return;
}

