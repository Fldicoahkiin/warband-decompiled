// FUN_100978818  macOS 0x100978818

void FUN_100978818(long param_1)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  uVar2 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  lVar5 = 0xb0;
  do {
    *(undefined4 *)(param_1 + lVar5) = 0xffffffff;
    lVar5 = lVar5 + 0xc0;
  } while (lVar5 != 0xbf0);
  uVar3 = uVar2 & 0x10000;
  bVar11 = uVar3 == 0;
  puVar7 = &DAT_1037df118;
  if (bVar11) {
    puVar7 = &DAT_1037df058;
  }
  *(undefined8 *)(param_1 + 0xc0) = *puVar7;
  puVar8 = &DAT_1037df138;
  if (bVar11) {
    puVar8 = &DAT_1037df078;
  }
  *(undefined4 *)(param_1 + 0xd0) = *puVar8;
  puVar8 = &DAT_1037df13c;
  if (bVar11) {
    puVar8 = &DAT_1037df07c;
  }
  *(undefined4 *)(param_1 + 0xb4) = *puVar8;
  *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
  *(uint *)(param_1 + 0xb0) = uVar3 >> 0x10;
  iVar4 = uVar2 * 0x343fd + 0x269ec3;
  DAT_1012c4b10 = iVar4;
  *(undefined4 *)(param_1 + 0xf93218) = 0x3e428f5c;
  iVar9 = -1;
  iVar10 = 2;
  lVar5 = 5;
  switch((byte)((uint)*(undefined4 *)(param_1 + 0x10) >> 0x1c)) {
  case 2:
    DAT_1012c4b10 = iVar4 * 0x343fd + 0x269ec3;
    iVar10 = 3;
    iVar9 = 3;
    break;
  case 3:
    iVar10 = 2;
    iVar9 = 2;
    break;
  case 4:
  case 0xc:
    lVar5 = 4;
    goto LAB_100978932;
  case 5:
  case 0xd:
    *(undefined4 *)(param_1 + 0xf93218) = 0x3e851eb8;
    lVar5 = 6;
LAB_100978932:
    iVar10 = -1;
    iVar9 = -1;
    break;
  case 10:
    iVar10 = 3;
    lVar5 = 7;
    break;
  case 0xb:
    lVar5 = 7;
    iVar9 = 7;
  }
  *(undefined8 *)(param_1 + 0x180) = (&DAT_1037df058)[lVar5 * 0x18];
  *(undefined4 *)(param_1 + 400) = (&DAT_1037df078)[lVar5 * 0x30];
  *(undefined4 *)(param_1 + 0x174) = (&DAT_1037df07c)[lVar5 * 0x30];
  *(undefined4 *)(param_1 + 0x178) = 0xffffffff;
  *(int *)(param_1 + 0x170) = (int)lVar5;
  if (-1 < iVar10) {
    lVar6 = (long)iVar10;
    *(undefined8 *)(param_1 + 0x240) = (&DAT_1037df058)[lVar6 * 0x18];
    *(undefined4 *)(param_1 + 0x250) = (&DAT_1037df078)[lVar6 * 0x30];
    *(undefined4 *)(param_1 + 0x234) = (&DAT_1037df07c)[lVar6 * 0x30];
    *(undefined4 *)(param_1 + 0x238) = 0xffffffff;
  }
  *(int *)(param_1 + 0x230) = iVar10;
  *(undefined8 *)(param_1 + 0x300) = DAT_1037df658;
  *(undefined4 *)(param_1 + 0x310) = DAT_1037df678;
  *(undefined4 *)(param_1 + 0x2f4) = DAT_1037df67c;
  *(undefined4 *)(param_1 + 0x2f8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2f0) = 8;
  *(undefined8 *)(param_1 + 0x188) = 0;
  if (iVar9 < 0) {
    uVar1 = (&DAT_1037df068)[lVar5 * 0x18];
    *(undefined8 *)(param_1 + 0xf93264) = *(undefined8 *)(&DAT_1037df070 + lVar5 * 0x30);
    *(undefined8 *)(param_1 + 0xf9325c) = uVar1;
    return;
  }
  lVar5 = (long)iVar9;
  if ((&DAT_1037df060)[lVar5 * 0x18] != 0) {
    *(undefined8 *)(param_1 + 0x188) = (&DAT_1037df060)[lVar5 * 0x18];
  }
  uVar1 = (&DAT_1037df068)[lVar5 * 0x18];
  *(undefined8 *)(param_1 + 0xf93264) = *(undefined8 *)(&DAT_1037df070 + lVar5 * 0x30);
  *(undefined8 *)(param_1 + 0xf9325c) = uVar1;
  return;
}

