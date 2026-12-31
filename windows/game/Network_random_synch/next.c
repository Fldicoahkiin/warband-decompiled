// Network_random_synch::next()  Windows 0x4a6090

/* WARNING: Removing unreachable block (ram,0x004a60e7) */

undefined4 __fastcall FUN_004a6090(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1] + 1 & 0x800003ff;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffc00) + 1;
  }
  param_1[1] = uVar1;
  uVar1 = (uVar1 - *param_1) + 0x400 & 0x800003ff;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffc00) + 1;
  }
  if ((uVar1 == 0) || (0x3ce < (int)uVar1)) {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    uVar1 = DAT_0085f3a0 >> 0x10 & 1;
  }
  uVar2 = 10;
  if ((int)uVar1 < 0xb) {
    uVar2 = uVar1;
  }
  uVar1 = *param_1 + uVar2 & 0x800003ff;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffc00) + 1;
  }
  *param_1 = uVar1;
  return *(undefined4 *)(&DAT_0080ee98 + uVar1 * 4);
}

