// Mission::check_attack_crush_trough_block(int const&, int const&, Item const&, Missile*, Blow&, Attack_rec&)  Windows 0x4e7f30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004e7f30(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  uint3 uVar4;
  uint uVar5;
  float in_stack_00000014;
  int *in_stack_00000018;
  int local_10 [2];
  undefined1 local_8 [8];
  
  if (*(int *)((int)in_stack_00000014 + 0x4c) == 0) {
    fVar1 = 2.0;
  }
  else {
    fVar1 = 3.0;
  }
  piVar3 = (int *)((int)in_stack_00000014 + 0x50);
  in_stack_00000014 = *(float *)((int)in_stack_00000014 + 0x40) * 0.02 * fVar1;
  if (-1 < *piVar3) {
    iVar2 = *piVar3 * 0xc38 + DAT_008b8554;
    uVar5 = *(uint *)(iVar2 + 0xbd0) & 0xff;
    if ((uVar5 == 3) || (uVar5 == 4)) {
      in_stack_00000014 = in_stack_00000014 + in_stack_00000014;
    }
    if ((*(uint *)(iVar2 + 0xbd4) & 1) == 0) {
      in_stack_00000014 = 0.0;
    }
    in_stack_00000014 = ((*(float *)(iVar2 + 0xc0c) + 4.0) / 5.0) * in_stack_00000014;
  }
  if (1.25 < (float)in_stack_00000018[4]) {
    in_stack_00000014 = in_stack_00000014 * 1.3;
  }
  if (*in_stack_00000018 == 0) {
    in_stack_00000014 = in_stack_00000014 * 0.5;
  }
  piVar3 = (int *)FUN_004a38d0(local_10,1);
  if (local_10[0] < 0) {
    piVar3 = (int *)FUN_004a38d0(local_8,0);
    local_10[0] = *piVar3;
  }
  in_stack_00000018 = (int *)0x3f800000;
  if (-1 < local_10[0]) {
    iVar2 = local_10[0] * 0xc38 + DAT_008b8554;
    piVar3 = (int *)(*(uint *)(iVar2 + 0xbd0) & 0xff);
    in_stack_00000018 = (int *)(*(float *)(iVar2 + 0xc0c) * 0.2 + 5.0);
    if ((piVar3 != (int *)0x7) && ((piVar3 == (int *)0x3 || (piVar3 == (int *)0x4)))) {
      in_stack_00000018 = (int *)((float)in_stack_00000018 * 1.2);
    }
  }
  in_stack_00000014 = in_stack_00000014 / (float)in_stack_00000018;
  uVar4 = (uint3)(CONCAT22((short)((uint)piVar3 >> 0x10),
                           (ushort)(_DAT_00a6f31c < in_stack_00000014) << 8 |
                           (ushort)(NAN(_DAT_00a6f31c) || NAN(in_stack_00000014)) << 10 |
                           (ushort)(_DAT_00a6f31c == in_stack_00000014) << 0xe) >> 8);
  if (_DAT_00a6f31c < in_stack_00000014) {
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}

