// FUN_004ff5a0  Windows 0x4ff5a0

/* WARNING: Removing unreachable block (ram,0x004ff5cb) */
/* WARNING: Removing unreachable block (ram,0x004ff83d) */
/* WARNING: Removing unreachable block (ram,0x004ff841) */
/* WARNING: Removing unreachable block (ram,0x004ff869) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004ff5a0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  uVar2 = DAT_0085f3a0 >> 0x10 & 1;
  puVar1 = (undefined4 *)(param_1 + 0x150);
  iVar5 = 3;
  do {
    puVar1[-0x2a] = 0xffffffff;
    *puVar1 = 0xffffffff;
    puVar1[0x2a] = 0xffffffff;
    puVar1[0x54] = 0xffffffff;
    puVar1[0x7e] = 0xffffffff;
    puVar1 = puVar1 + 0xd2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xb4) = DAT_02d54128;
    *(undefined4 *)(param_1 + 0xbc) = _DAT_02d54140;
    uVar3 = DAT_02d54144;
  }
  else {
    if (uVar2 != 1) goto LAB_004ff669;
    *(undefined4 *)(param_1 + 0xa8) = 1;
    *(undefined4 *)(param_1 + 0xb4) = DAT_02d541d8;
    *(undefined4 *)(param_1 + 0xbc) = _DAT_02d541f0;
    uVar3 = DAT_02d541f4;
  }
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xac) = uVar3;
LAB_004ff669:
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar7 = DAT_0085f3c8 - 1;
  *(undefined4 *)(&DAT_00f93084 + param_1) = 0x3e428f5c;
  iVar4 = 2;
  iVar6 = 5;
  iVar5 = -1;
  switch(uVar2 >> 0x1c & uVar7 & uVar7) {
  case 2:
    iVar4 = 3;
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    iVar5 = 3;
    break;
  case 3:
    iVar5 = 2;
    break;
  case 4:
  case 0xc:
    iVar6 = 4;
    iVar4 = -1;
    break;
  case 5:
  case 0xd:
    iVar6 = 6;
    *(undefined4 *)(&DAT_00f93084 + param_1) = 0x3e851eb8;
    iVar4 = -1;
    break;
  case 10:
    iVar4 = 3;
    iVar6 = 7;
    break;
  case 0xb:
    iVar6 = 7;
    iVar5 = 7;
  }
  *(int *)(param_1 + 0x150) = iVar6;
  *(undefined4 *)(param_1 + 0x15c) = (&DAT_02d54128)[iVar6 * 0x2c];
  *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(&DAT_02d54140 + iVar6 * 0xb0);
  *(undefined4 *)(param_1 + 0x154) = (&DAT_02d54144)[iVar6 * 0x2c];
  *(undefined4 *)(param_1 + 0x158) = 0xffffffff;
  *(int *)(param_1 + 0x1f8) = iVar4;
  if (-1 < iVar4) {
    *(undefined4 *)(param_1 + 0x204) = (&DAT_02d54128)[iVar4 * 0x2c];
    *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(&DAT_02d54140 + iVar4 * 0xb0);
    *(undefined4 *)(param_1 + 0x1fc) = (&DAT_02d54144)[iVar4 * 0x2c];
    *(undefined4 *)(param_1 + 0x200) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x2a0) = 8;
  *(undefined4 *)(param_1 + 0x2ac) = DAT_02d546a8;
  *(undefined4 *)(param_1 + 0x2b4) = _DAT_02d546c0;
  *(undefined4 *)(param_1 + 0x2a4) = DAT_02d546c4;
  *(undefined4 *)(param_1 + 0x2a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x160) = 0;
  if (iVar5 < 0) {
    iVar6 = iVar6 * 0xb0;
    *(undefined4 *)(&DAT_00f930c8 + param_1) = *(undefined4 *)(&DAT_02d54130 + iVar6);
    *(undefined4 *)(&DAT_00f930cc + param_1) = *(undefined4 *)(iVar6 + 0x2d54134);
    *(undefined4 *)(&DAT_00f930d0 + param_1) = *(undefined4 *)(iVar6 + 0x2d54138);
    *(undefined4 *)(&DAT_00f930d4 + param_1) = *(undefined4 *)(iVar6 + 0x2d5413c);
    return;
  }
  iVar5 = iVar5 * 0xb0;
  if (*(int *)(iVar5 + 0x2d5412c) != 0) {
    *(int *)(param_1 + 0x160) = *(int *)(iVar5 + 0x2d5412c);
  }
  *(undefined4 *)(&DAT_00f930c8 + param_1) = *(undefined4 *)(&DAT_02d54130 + iVar5);
  *(undefined4 *)(&DAT_00f930cc + param_1) = *(undefined4 *)(iVar5 + 0x2d54134);
  *(undefined4 *)(&DAT_00f930d0 + param_1) = *(undefined4 *)(iVar5 + 0x2d54138);
  *(undefined4 *)(&DAT_00f930d4 + param_1) = *(undefined4 *)(iVar5 + 0x2d5413c);
  return;
}

