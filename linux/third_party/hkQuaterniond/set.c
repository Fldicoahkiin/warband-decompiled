// hkQuaterniond::set(hkRotationd const&)  Linux 0x1396510

/* hkQuaterniond::set(hkRotationd const&) */

void __thiscall hkQuaterniond::set(hkQuaterniond *this,hkRotationd *param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  hkRotationd *phVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  hkRotationd *phVar9;
  hkRotationd *phVar10;
  long lVar11;
  long lVar12;
  double dVar13;
  double dVar14;
  int local_50 [4];
  double local_40 [4];
  
  dVar14 = *(double *)(param_1 + 0x50);
  dVar13 = *(double *)(param_1 + 0x28) + *(double *)param_1 + dVar14;
  if (0.0 < dVar13) {
    local_40[3] = SQRT(dVar13 + 1.0);
    dVar14 = 0.5 / local_40[3];
    local_40[3] = local_40[3] * 0.5;
    local_40[0] = (*(double *)(param_1 + 0x30) - *(double *)(param_1 + 0x48)) * dVar14;
    local_40[1] = (*(double *)(param_1 + 0x40) - *(double *)(param_1 + 0x10)) * dVar14;
    local_40[2] = (*(double *)(param_1 + 8) - *(double *)(param_1 + 0x20)) * dVar14;
    goto LAB_013965bb;
  }
  local_50[0] = 1;
  local_50[1] = 2;
  local_50[2] = 0;
  cVar3 = *(double *)param_1 < *(double *)(param_1 + 0x28);
  lVar5 = (long)(int)(uint)(byte)cVar3;
  phVar10 = param_1 + (ulong)(byte)cVar3 * 0x20;
  dVar13 = *(double *)(phVar10 + lVar5 * 8);
  if (dVar13 < dVar14) {
    phVar10 = param_1 + 0x40;
    lVar12 = 0x20;
    iVar7 = 1;
    iVar8 = 0;
    cVar3 = '\x02';
    lVar5 = 2;
    lVar11 = 1;
    lVar6 = 0;
    phVar4 = param_1;
    dVar13 = dVar14;
LAB_01396778:
    phVar9 = phVar4 + lVar6 * 8;
  }
  else {
    iVar8 = local_50[lVar5];
    lVar6 = (long)iVar8;
    iVar7 = local_50[lVar6];
    phVar4 = param_1 + lVar6 * 0x20;
    if (iVar8 < 2) {
      lVar11 = (long)iVar7;
      lVar12 = lVar11 << 5;
      goto LAB_01396778;
    }
    phVar9 = phVar4 + (long)(iVar8 + -2) * 8 + 0x10;
    lVar11 = (long)iVar7;
    lVar12 = lVar11 << 5;
  }
  if (iVar7 < 2) {
    lVar1 = lVar11 * 8;
    dVar14 = ((dVar13 + 1.0) - *(double *)(param_1 + lVar11 * 8 + lVar12)) - *(double *)phVar9;
  }
  else {
    dVar14 = ((dVar13 + 1.0) - *(double *)phVar9) -
             *(double *)(param_1 + (long)(iVar7 + -2) * 8 + lVar12 + 0x10);
    lVar1 = (long)(iVar7 + -2) * 8 + 0x10;
  }
  dVar13 = 0.5 / SQRT(dVar14);
  local_40[lVar5] = SQRT(dVar14) * 0.5;
  if (iVar8 < 2) {
    dVar14 = *(double *)(param_1 + lVar6 * 8 + lVar12);
    lVar2 = lVar6 * 8;
  }
  else {
    dVar14 = *(double *)(param_1 + (long)(iVar8 + -2) * 8 + lVar12 + 0x10);
    lVar2 = (long)(iVar8 + -2) * 8 + 0x10;
  }
  local_40[3] = (*(double *)(phVar4 + lVar1) - dVar14) * dVar13;
  phVar9 = phVar4 + lVar5 * 8;
  if (cVar3 == '\x02') {
    phVar9 = phVar4 + 0x10;
  }
  lVar1 = lVar11 * 8;
  local_40[lVar6] = (*(double *)(phVar10 + lVar2) + *(double *)phVar9) * dVar13;
  if (1 < iVar7) {
    lVar1 = (long)(iVar7 + -2) * 8 + 0x10;
  }
  lVar5 = lVar5 * 8 + lVar12;
  if (cVar3 == '\x02') {
    lVar5 = lVar12 + 0x10;
  }
  local_40[lVar11] = (*(double *)(phVar10 + lVar1) + *(double *)(param_1 + lVar5)) * dVar13;
LAB_013965bb:
  *(double *)this = local_40[0];
  *(double *)(this + 8) = local_40[1];
  *(double *)(this + 0x10) = local_40[2];
  *(double *)(this + 0x18) = local_40[3];
  return;
}

