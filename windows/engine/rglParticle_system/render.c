// rglParticle_system::render(rglRender_context*)  Windows 0x425c90

int __thiscall FUN_00425c90(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  
  iVar1 = *(int *)(param_2 + 0x214);
  if (iVar1 != 0) {
    iVar3 = param_1[5] - param_1[4];
    param_2 = iVar3 * 0x51eb851f;
    if ((iVar3 / 100 + (iVar3 >> 0x1f) != iVar3 >> 0x1f) &&
       ((DAT_00861908 != 0 || (DAT_00a6f298 != 0)))) {
      if (*param_1 == 0) {
        iVar3 = FUN_0044b700(param_1[1]);
        *param_1 = iVar3;
      }
      local_18 = (float)param_1[0x2f];
      local_20 = (float)param_1[0x2d];
      local_1c = (float)param_1[0x2e];
      local_2c = *(float *)(iVar1 + 0x338);
      local_14 = param_1[0x30];
      local_30 = *(float *)(iVar1 + 0x334);
      local_28 = *(float *)(iVar1 + 0x33c);
      local_24 = *(undefined4 *)(iVar1 + 0x340);
      local_40 = local_18 * local_2c - local_28 * local_1c;
      local_3c = local_20 * local_28 - local_30 * local_18;
      local_38 = local_1c * local_30 - local_20 * local_2c;
      FUN_0040f340(&local_40);
      local_30 = local_1c * local_38 - local_18 * local_3c;
      local_2c = local_40 * local_18 - local_20 * local_38;
      local_28 = local_3c * local_20 - local_1c * local_40;
      iVar3 = param_1[4];
      param_2 = local_44;
      if (iVar3 != param_1[5]) {
        do {
          iVar2 = *param_1;
          iVar4 = *(int *)(iVar2 + 0x1c0) - *(int *)(iVar2 + 0x1bc);
          if (15999 < (uint)(iVar4 / 0x18)) {
            return iVar4 * 0x2aaaaaab;
          }
          param_2 = FUN_00425070(iVar3,&local_40,iVar2,iVar1 + 0x344);
          iVar3 = iVar3 + 100;
        } while (iVar3 != param_1[5]);
      }
    }
  }
  return param_2;
}

