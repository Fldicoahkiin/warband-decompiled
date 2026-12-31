// FUN_00588140  Windows 0x588140

/* WARNING: Removing unreachable block (ram,0x00588299) */
/* WARNING: Removing unreachable block (ram,0x00588232) */
/* WARNING: Removing unreachable block (ram,0x005881d1) */
/* WARNING: Removing unreachable block (ram,0x00588204) */
/* WARNING: Removing unreachable block (ram,0x00588265) */
/* WARNING: Removing unreachable block (ram,0x005882cd) */

void __fastcall FUN_00588140(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  *(int *)(param_1 + 0x2c0) = *(int *)(param_1 + 0x2c8) + 0x14;
  *(int *)(param_1 + 0x2c0) = *(int *)(param_1 + 0x2c0) - *(int *)(param_1 + 0x270);
  iVar2 = *(int *)(param_1 + 0x2c0) - *(int *)(param_1 + 0x274);
  *(int *)(param_1 + 0x2c0) = iVar2;
  iVar2 = iVar2 - *(int *)(param_1 + 0x278);
  *(int *)(param_1 + 0x2c0) = iVar2;
  iVar2 = iVar2 - *(int *)(param_1 + 0x27c);
  *(int *)(param_1 + 0x2c0) = iVar2;
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 0x2c0) = 0;
  }
  uVar3 = 2;
  *(int *)(param_1 + 700) = *(int *)(param_1 + 0x2c8) + 3;
  puVar5 = &DAT_02da3758;
  iVar2 = 7;
  do {
    uVar4 = *(uint *)(param_1 + 0x280 + (uVar3 - 2 >> 3) * 4) >> ((byte)(uVar3 - 2) & 7) * '\x04' &
            0xf;
    if ((int)puVar5[-0x71] < (int)uVar4) {
      uVar4 = puVar5[-0x71];
    }
    *(int *)(param_1 + 700) = *(int *)(param_1 + 700) - uVar4;
    uVar4 = *(uint *)(param_1 + 0x280 + (uVar3 - 1 >> 3) * 4) >> ((byte)(uVar3 - 1) & 7) * '\x04' &
            0xf;
    if ((int)*puVar5 < (int)uVar4) {
      uVar4 = *puVar5;
    }
    *(int *)(param_1 + 700) = *(int *)(param_1 + 700) - uVar4;
    bVar1 = (byte)uVar3;
    uVar4 = *(uint *)(param_1 + 0x280 + (uVar3 >> 3) * 4) >> (bVar1 & 7) * '\x04' & 0xf;
    if ((int)puVar5[0x71] < (int)uVar4) {
      uVar4 = puVar5[0x71];
    }
    *(int *)(param_1 + 700) = *(int *)(param_1 + 700) - uVar4;
    uVar4 = *(uint *)(param_1 + 0x280 + (uVar3 + 1 >> 3) * 4) >> ((byte)(uVar3 + 1) & 7) * '\x04' &
            0xf;
    if ((int)puVar5[0xe2] < (int)uVar4) {
      uVar4 = puVar5[0xe2];
    }
    *(int *)(param_1 + 700) = *(int *)(param_1 + 700) - uVar4;
    uVar4 = *(uint *)(param_1 + 0x280 + (uVar3 + 2 >> 3) * 4) >> (bVar1 + 2 & 7) * '\x04' & 0xf;
    if ((int)puVar5[0x153] < (int)uVar4) {
      uVar4 = puVar5[0x153];
    }
    *(int *)(param_1 + 700) = *(int *)(param_1 + 700) - uVar4;
    uVar4 = *(uint *)(param_1 + 0x280 + (uVar3 + 3 >> 3) * 4) >> (bVar1 + 3 & 7) * '\x04' & 0xf;
    if ((int)puVar5[0x1c4] < (int)uVar4) {
      uVar4 = puVar5[0x1c4];
    }
    *(int *)(param_1 + 700) = *(int *)(param_1 + 700) - uVar4;
    uVar3 = uVar3 + 6;
    puVar5 = puVar5 + 0x2a6;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(int *)(param_1 + 700) < 0) {
    *(undefined4 *)(param_1 + 700) = 0;
  }
  FUN_0057e640();
  FUN_0057e550();
  return;
}

