// get_missile_max_range(Item const&, Agent const*)  Windows 0x4ad7f0

float10 FUN_004ad7f0(int *param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  fVar6 = (float10)FUN_004a8b40();
  piVar1 = (int *)((int)param_2 + 0x114);
  param_2 = (float)(fVar6 + fVar6);
  if (-1 < *piVar1) {
    param_2 = param_2 * 0.9;
  }
  if (-1 < *param_1) {
    uVar3 = *(uint *)(*param_1 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
    if (uVar3 == 10) {
      param_2 = param_2 * 0.65;
    }
    else if (uVar3 == 8) {
      param_2 = param_2 * 0.9;
    }
    else if ((uVar3 == 0x11) || (uVar3 == 0x10)) {
      param_2 = param_2 * 0.55;
    }
  }
  iVar4 = FUN_004e10f0();
  iVar5 = FUN_004e10f0();
  fVar2 = (float)(iVar4 * iVar5) * 0.0001;
  if (1.0 <= fVar2) {
    return (float10)(param_2 * 1.0);
  }
  return (float10)(fVar2 * param_2);
}

