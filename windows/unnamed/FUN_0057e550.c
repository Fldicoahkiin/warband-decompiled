// FUN_0057e550  Windows 0x57e550

/* WARNING: Removing unreachable block (ram,0x0057e5cf) */
/* WARNING: Removing unreachable block (ram,0x0057e5b6) */
/* WARNING: Removing unreachable block (ram,0x0057e5fd) */

uint __fastcall FUN_0057e550(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_4;
  
  local_4 = 0;
LAB_0057e55f:
  do {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    uVar2 = DAT_0085f3a0 >> 0x10 & 0x7fff;
    uVar3 = uVar2 / 0x2a;
    uVar2 = uVar2 % 0x2a;
    if (0 < *(int *)(param_1 + 700)) {
      uVar3 = *(uint *)(param_1 + 0x280 + ((int)uVar2 >> 3) * 4) >> ((byte)uVar2 & 7) * '\x04' & 0xf
      ;
      uVar4 = uVar3;
      if ((int)(&DAT_02da3594)[uVar2 * 0x71] < (int)uVar3) {
        uVar4 = (&DAT_02da3594)[uVar2 * 0x71];
      }
      uVar1 = (&DAT_02da3594)[uVar2 * 0x71];
      if ((int)uVar4 < (int)uVar1) break;
    }
    if ((*(int *)(param_1 + 700) < 1) || (uVar3 = local_4 + 1, local_4 = uVar3, 10000 < (int)uVar3))
    {
      return uVar3;
    }
  } while( true );
  if ((int)uVar1 < (int)uVar3) {
    uVar3 = uVar1;
  }
  FUN_00542b90(uVar2,uVar3 + 1);
  *(int *)(param_1 + 700) = *(int *)(param_1 + 700) + -1;
  goto LAB_0057e55f;
}

