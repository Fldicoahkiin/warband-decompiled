// FUN_10079da00  macOS 0x10079da00

void FUN_10079da00(long *param_1,long param_2,long param_3,long param_4,long param_5)

{
  long *plVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  long lVar5;
  undefined1 uVar6;
  byte bVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  *param_1 = param_2;
  param_1[1] = *(long *)(param_2 + 0x18);
  param_1[2] = param_3;
  param_1[3] = param_4;
  uVar6 = FUN_100837880();
  *(undefined1 *)((long)param_1 + 0x164) = uVar6;
  *(undefined1 *)((long)param_1 + 0x165) = 0;
  *(undefined1 *)((long)param_1 + 0x166) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0x3f800000;
  *(undefined4 *)((long)param_1 + 0x154) = 0x3f800000;
  param_1[0x2b] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  iVar8 = (**(code **)(*(long *)param_1[1] + 0x28))();
  if (iVar8 == 1) {
    *(undefined1 *)((long)param_1 + 0x165) = 1;
  }
  else if (iVar8 == 2) {
    *(undefined2 *)((long)param_1 + 0x165) = 0x101;
  }
  else if (iVar8 == 7) {
    *(undefined1 *)((long)param_1 + 0x166) = 1;
  }
  bVar7 = *(char *)(param_5 + 0x3f) != '\0' & *(byte *)((long)param_1 + 0x165);
  *(byte *)((long)param_1 + 0x165) = bVar7;
  *(byte *)((long)param_1 + 0x166) =
       *(byte *)((long)param_1 + 0x166) & *(char *)(param_5 + 0x3e) != '\0';
  if (*(char *)((long)param_1 + 0x164) != '\0') {
    FUN_1007ba060(param_2,param_1 + 4,param_1 + 6);
    fVar9 = *(float *)(param_1 + 4) - *(float *)(param_3 + 0x20);
    fVar17 = *(float *)((long)param_1 + 0x24) - *(float *)(param_3 + 0x24);
    fVar14 = *(float *)(param_1 + 5) - *(float *)(param_3 + 0x28);
    fVar13 = *(float *)(param_3 + 0x3c);
    fVar15 = fVar13 * fVar13 - 0.5;
    fVar12 = *(float *)(param_3 + 0x30);
    fVar2 = *(float *)(param_3 + 0x34);
    fVar3 = *(float *)(param_3 + 0x38);
    fVar16 = fVar14 * fVar3 + fVar17 * fVar2 + fVar9 * fVar12;
    fVar10 = fVar13 * (fVar17 * fVar3 - fVar14 * fVar2) + fVar12 * fVar16 + fVar15 * fVar9;
    fVar11 = fVar13 * (fVar14 * fVar12 - fVar3 * fVar9) + fVar2 * fVar16 + fVar15 * fVar17;
    fVar12 = fVar13 * (fVar9 * fVar2 - fVar17 * fVar12) + fVar3 * fVar16 + fVar15 * fVar14;
    fVar13 = fVar13 * 0.0 +
             fVar13 * fVar16 +
             fVar15 * (*(float *)((long)param_1 + 0x2c) - *(float *)(param_3 + 0x2c));
    param_1[4] = CONCAT44(fVar11 + fVar11,fVar10 + fVar10);
    param_1[5] = CONCAT44(fVar13 + fVar13,fVar12 + fVar12);
    fVar14 = *(float *)(param_1 + 6) - *(float *)(param_4 + 0x20);
    fVar9 = *(float *)((long)param_1 + 0x34) - *(float *)(param_4 + 0x24);
    fVar15 = *(float *)(param_1 + 7) - *(float *)(param_4 + 0x28);
    fVar13 = *(float *)(param_4 + 0x3c);
    fVar16 = fVar13 * fVar13 - 0.5;
    fVar12 = *(float *)(param_4 + 0x30);
    fVar2 = *(float *)(param_4 + 0x34);
    fVar3 = *(float *)(param_4 + 0x38);
    fVar17 = fVar15 * fVar3 + fVar9 * fVar2 + fVar14 * fVar12;
    fVar10 = fVar13 * (fVar9 * fVar3 - fVar15 * fVar2) + fVar12 * fVar17 + fVar16 * fVar14;
    fVar11 = fVar13 * (fVar15 * fVar12 - fVar3 * fVar14) + fVar2 * fVar17 + fVar16 * fVar9;
    fVar12 = fVar13 * (fVar14 * fVar2 - fVar9 * fVar12) + fVar3 * fVar17 + fVar16 * fVar15;
    fVar13 = fVar13 * 0.0 +
             fVar13 * fVar17 +
             fVar16 * (*(float *)((long)param_1 + 0x3c) - *(float *)(param_4 + 0x2c));
    param_1[6] = CONCAT44(fVar11 + fVar11,fVar10 + fVar10);
    param_1[7] = CONCAT44(fVar13 + fVar13,fVar12 + fVar12);
    bVar7 = *(byte *)((long)param_1 + 0x165);
  }
  if ((bVar7 == 0) && (*(char *)((long)param_1 + 0x166) == '\0')) {
    return;
  }
  if (iVar8 == 7) {
    lVar4 = param_1[1];
    if (*(char *)(lVar4 + 0x152) != '\0') {
      *(undefined1 *)((long)param_1 + 0x167) = 1;
      plVar1 = (long *)(lVar4 + 0x30 + (ulong)*(byte *)(lVar4 + 0x153) * 0x10);
      lVar5 = plVar1[1];
      param_1[0x14] = *plVar1;
      param_1[0x15] = lVar5;
      plVar1 = (long *)(lVar4 + 0x70 + (ulong)*(byte *)(lVar4 + 0x154) * 0x10);
      lVar5 = plVar1[1];
      param_1[0x16] = *plVar1;
      param_1[0x17] = lVar5;
      *(undefined4 *)(param_1 + 0x2b) = *(undefined4 *)(lVar4 + 0x15c);
      *(undefined4 *)((long)param_1 + 0x15c) = 0;
      return;
    }
  }
  else {
    if (iVar8 != 2) {
      if (iVar8 == 1) {
        lVar4 = param_1[1];
        lVar5 = *(long *)(lVar4 + 0x38);
        param_1[0x10] = *(long *)(lVar4 + 0x30);
        param_1[0x11] = lVar5;
        lVar5 = *(long *)(lVar4 + 0x78);
        param_1[0x12] = *(long *)(lVar4 + 0x70);
        param_1[0x13] = lVar5;
        return;
      }
      return;
    }
    lVar4 = param_1[1];
    lVar5 = *(long *)(lVar4 + 0x38);
    param_1[0x10] = *(long *)(lVar4 + 0x30);
    param_1[0x11] = lVar5;
    lVar5 = *(long *)(lVar4 + 0x78);
    param_1[0x12] = *(long *)(lVar4 + 0x70);
    param_1[0x13] = lVar5;
    if (*(char *)(lVar4 + 0xf2) != '\0') {
      lVar5 = *(long *)(lVar4 + 0x38);
      param_1[0x18] = *(long *)(lVar4 + 0x30);
      param_1[0x19] = lVar5;
      lVar5 = *(long *)(lVar4 + 0x58);
      param_1[0x14] = *(long *)(lVar4 + 0x50);
      param_1[0x15] = lVar5;
      lVar5 = *(long *)(lVar4 + 0x98);
      param_1[0x16] = *(long *)(lVar4 + 0x90);
      param_1[0x17] = lVar5;
      fVar13 = (*(float *)(lVar4 + 0xfc) - *(float *)(lVar4 + 0xf8)) * 0.5;
      *(float *)(param_1 + 0x2b) = fVar13;
      *(float *)((long)param_1 + 0x15c) = -(fVar13 + *(float *)(lVar4 + 0xf8));
      return;
    }
  }
  *(undefined1 *)((long)param_1 + 0x166) = 0;
  return;
}

