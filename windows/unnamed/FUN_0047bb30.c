// FUN_0047bb30  Windows 0x47bb30

/* WARNING: Removing unreachable block (ram,0x0047bc33) */
/* WARNING: Removing unreachable block (ram,0x0047bc46) */
/* WARNING: Removing unreachable block (ram,0x0047bc48) */
/* WARNING: Removing unreachable block (ram,0x0047bc4c) */
/* WARNING: Removing unreachable block (ram,0x0047bd72) */
/* WARNING: Removing unreachable block (ram,0x0047bcab) */
/* WARNING: Removing unreachable block (ram,0x0047bcb0) */
/* WARNING: Removing unreachable block (ram,0x0047bcc3) */
/* WARNING: Removing unreachable block (ram,0x0047bcc5) */
/* WARNING: Removing unreachable block (ram,0x0047bcc9) */
/* WARNING: Removing unreachable block (ram,0x0047bd3b) */
/* WARNING: Removing unreachable block (ram,0x0047bda9) */

void __fastcall FUN_0047bb30(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint local_c;
  int local_8 [2];
  
  *(undefined4 *)(&DAT_00fc04dc + param_1) = 0;
  piVar4 = (int *)(param_1 + 0x130);
  iVar3 = 0xfa;
  do {
    FUN_0048b100(piVar4);
    piVar4 = piVar4 + 0x4084;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 300) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  piVar4 = (int *)(&DAT_00fc052c + param_1);
  local_8[0] = 2;
  do {
    iVar3 = piVar4[1] - *piVar4 >> 0x1f;
    local_c = 0;
    if ((piVar4[1] - *piVar4) / 0x34 + iVar3 != iVar3) {
      do {
        if (*piVar4 != piVar4[1]) {
          piVar4[1] = *piVar4;
        }
        local_c = local_c + 1;
      } while (local_c < (uint)((piVar4[1] - *piVar4) / 0x34));
    }
    iVar3 = piVar4[9] - piVar4[8] >> 0x1f;
    local_c = 0;
    if ((piVar4[9] - piVar4[8]) / 0x38 + iVar3 != iVar3) {
      do {
        if (piVar4[8] != piVar4[9]) {
          piVar4[9] = piVar4[8];
        }
        local_c = local_c + 1;
      } while (local_c < (uint)((piVar4[9] - piVar4[8]) / 0x38));
    }
    piVar4 = piVar4 + 4;
    local_8[0] = local_8[0] + -1;
  } while (local_8[0] != 0);
  *(undefined4 *)(&DAT_00fc07a8 + param_1) = 0xffdc;
  *(undefined4 *)(&DAT_00fc07c0 + param_1) = 0;
  if (*(int *)(&DAT_00fc082c + param_1) != *(int *)(&DAT_00fc0830 + param_1)) {
    *(int *)(&DAT_00fc0830 + param_1) = *(int *)(&DAT_00fc082c + param_1);
  }
  if (*(int *)(&DAT_00fc083c + param_1) != *(int *)(&DAT_00fc0840 + param_1)) {
    *(int *)(&DAT_00fc0840 + param_1) = *(int *)(&DAT_00fc083c + param_1);
  }
  if (*(int *)(&DAT_00fc084c + param_1) != *(int *)(&DAT_00fc0850 + param_1)) {
    *(int *)(&DAT_00fc0850 + param_1) = *(int *)(&DAT_00fc084c + param_1);
  }
  uVar1 = *(uint *)(&DAT_00fc0858 + param_1);
  iVar2 = *(int *)(&DAT_00fc0860 + param_1);
  uVar5 = 0;
  iVar3 = iVar2;
  if (uVar1 != 0) {
    if (((int)uVar1 < 0) && (uVar1 != 0)) {
      iVar3 = (-uVar1 - 1 >> 5) * -4 + -4;
    }
    else {
      iVar3 = (uVar1 >> 5) * 4;
    }
    iVar3 = iVar2 + iVar3;
    uVar5 = uVar1 & 0x1f;
  }
  FUN_0047b220(local_8,iVar2,0,iVar3,uVar5);
  *(undefined4 *)(&DAT_00fc04fc + param_1) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(&DAT_00fc0500 + param_1) = 0xbf800000;
  *(undefined4 *)(&DAT_00fc0510 + param_1) = (&DAT_008b84c8)[*(int *)(&DAT_00fc0508 + param_1) * 2];
  *(undefined4 *)(&DAT_00fc0514 + param_1) = (&DAT_008b84cc)[*(int *)(&DAT_00fc0508 + param_1) * 2];
  *(undefined4 *)(&DAT_00fc0520 + param_1) = (&DAT_008b84c8)[*(int *)(&DAT_00fc0518 + param_1) * 2];
  *(undefined4 *)(&DAT_00fc0524 + param_1) = (&DAT_008b84cc)[*(int *)(&DAT_00fc0518 + param_1) * 2];
  *(undefined4 *)(&DAT_00fc0878 + param_1) = 0;
  *(undefined4 *)(&DAT_00fc087c + param_1) = 0;
  (&DAT_00fc0910)[param_1] = 0;
  *(undefined4 *)(&DAT_00fc0870 + param_1) = 0xffffffff;
  *(undefined4 *)(&DAT_00fc086c + param_1) = 0xffffffff;
  return;
}

