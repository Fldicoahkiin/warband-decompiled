// FUN_0048b460  Windows 0x48b460

/* WARNING: Removing unreachable block (ram,0x0048b494) */

uint __thiscall FUN_0048b460(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2 & 0x80000007;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
  }
  uVar1 = *(uint *)(param_1 + 0x280 + ((int)(param_2 + ((int)param_2 >> 0x1f & 7U)) >> 3) * 4) >>
          ((char)uVar1 * '\x04' & 0x1fU) & 0xf;
  if ((int)(&DAT_02da3594)[param_2 * 0x71] < (int)uVar1) {
    uVar1 = (&DAT_02da3594)[param_2 * 0x71];
  }
  return uVar1;
}

