// FUN_00507430  Windows 0x507430

void __thiscall FUN_00507430(int param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 fVar6;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  double local_48;
  
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  local_4c = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.4;
  local_58 = (*(float *)(param_1 + 0x9f0) * param_3 * *(float *)(param_1 + 0x9f4)) /
             (param_2 * 0.25 * param_2);
  fVar5 = (float10)FUN_00626f90((double)local_58);
  local_50 = (float)fVar5;
  fVar1 = (float)FUN_00624870();
  fVar6 = (float10)local_58 - extraout_ST0;
  fVar5 = (float10)0.5;
  if ((NAN(fVar6) || NAN(fVar5)) || fVar6 < fVar5 == (fVar6 == fVar5)) {
    fVar1 = (float)((int)fVar1 + 1);
  }
  local_58 = fVar1;
  iVar2 = FUN_00624870();
  if (0 < iVar2) {
    local_48 = (double)(param_2 + param_2);
    do {
      fVar5 = (float10)FUN_005003c0();
      fVar6 = (float10)param_2;
      local_50 = (float)(fVar6 * (fVar5 * (float10)0.5 + (float10)0.05000000074505806));
      uVar3 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      uVar4 = uVar3 * 0x343fd + 0x269ec3;
      DAT_0085f3a0 = uVar4 * 0x343fd + 0x269ec3;
      local_54 = (float)(((float10)*(float *)(param_1 + 0x9f4) + (float10)local_48) *
                         (float10)((float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) - fVar6);
      local_58 = (float)(((float10)*(float *)(param_1 + 0x9f0) + (float10)local_48) *
                         (float10)((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) - fVar6);
      local_4c = local_50 * param_4 *
                 (((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + 0.2);
      FUN_00504150(&local_58,local_50,local_4c);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

