// Mission::check_attack_crush_trough_block(int const&, int const&, Item const&, Missile*, Blow&, Attack_rec&)  Windows 0x4e7f30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall
FUN_004e7f30(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,undefined4 param_5,
            float param_6,int *param_7)

{
  float fVar1;
  int iVar2;
  void *this;
  int *piVar3;
  uint3 uVar4;
  uint uVar5;
  int local_10 [2];
  int local_8 [2];
  
  if (*(int *)((int)param_6 + 0x4c) == 0) {
    fVar1 = 2.0;
  }
  else {
    fVar1 = 3.0;
  }
  piVar3 = (int *)((int)param_6 + 0x50);
  param_6 = *(float *)((int)param_6 + 0x40) * 0.02 * fVar1;
  if (-1 < *piVar3) {
    iVar2 = *piVar3 * 0xc38 + DAT_008b8554;
    uVar5 = *(uint *)(iVar2 + 0xbd0) & 0xff;
    if ((uVar5 == 3) || (uVar5 == 4)) {
      param_6 = param_6 + param_6;
    }
    if ((*(uint *)(iVar2 + 0xbd4) & 1) == 0) {
      param_6 = 0.0;
    }
    param_6 = ((*(float *)(iVar2 + 0xc0c) + 4.0) / 5.0) * param_6;
  }
  if (1.25 < (float)param_7[4]) {
    param_6 = param_6 * 1.3;
  }
  if (*param_7 == 0) {
    param_6 = param_6 * 0.5;
  }
  this = (void *)((*param_3 & 0xf) * 0x6200 +
                 *(int *)(*(int *)(param_1 + 0x20) + (*param_3 >> 4) * 4));
  piVar3 = (int *)FUN_004a38d0(this,local_10,1);
  if (local_10[0] < 0) {
    piVar3 = (int *)FUN_004a38d0(this,local_8,0);
    local_10[0] = *piVar3;
  }
  param_7 = (int *)0x3f800000;
  if (-1 < local_10[0]) {
    iVar2 = local_10[0] * 0xc38 + DAT_008b8554;
    piVar3 = (int *)(*(uint *)(iVar2 + 0xbd0) & 0xff);
    param_7 = (int *)(*(float *)(iVar2 + 0xc0c) * 0.2 + 5.0);
    if ((piVar3 != (int *)0x7) && ((piVar3 == (int *)0x3 || (piVar3 == (int *)0x4)))) {
      param_7 = (int *)((float)param_7 * 1.2);
    }
  }
  param_6 = param_6 / (float)param_7;
  uVar4 = (uint3)(CONCAT22((short)((uint)piVar3 >> 0x10),
                           (ushort)(_DAT_00a6f31c < param_6) << 8 |
                           (ushort)(NAN(_DAT_00a6f31c) || NAN(param_6)) << 10 |
                           (ushort)(_DAT_00a6f31c == param_6) << 0xe) >> 8);
  if (_DAT_00a6f31c < param_6) {
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}

