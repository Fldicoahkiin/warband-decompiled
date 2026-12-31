// Game::get_accessible_point_near_pos(rglVec2, float, rglVec2&)  Windows 0x547680

void FUN_00547680(float param_1,float param_2,float param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  char local_1d;
  undefined4 local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = param_4;
  *param_4 = param_1;
  iVar5 = 0;
  local_1d = '\0';
  param_4[1] = param_2;
  iVar2 = FUN_00545dc0(&param_1,0);
  if ((iVar2 != 0) && (local_14 = *(int *)(iVar2 + 4), -1 < local_14)) {
    while (iVar5 < 5000) {
      uVar4 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      DAT_0085f3a0 = uVar4 * 0x343fd + 0x269ec3;
      iVar5 = iVar5 + 1;
      local_10 = (((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 2.0 - 1.0) * param_3;
      local_c = (((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 2.0 - 1.0) *
                param_3;
      param_4 = (float *)(local_10 * local_10 + local_c * local_c);
      fVar6 = (float10)FUN_00623ff0();
      param_4 = (float *)(float)fVar6;
      if ((float)param_4 <= param_3) {
        local_8 = param_1 + local_10;
        *pfVar1 = local_8;
        local_4 = param_2 + local_c;
        pfVar1[1] = local_4;
        iVar3 = FUN_00545dc0(pfVar1,iVar2);
        if (iVar3 != 0) {
          local_18 = *(undefined4 *)(iVar3 + 4);
          param_4 = (float *)((uint)param_4 & 0xffffff00);
          local_1d = FUN_00541eb0(&local_14,&local_18,&param_4);
        }
      }
      if (local_1d != '\0') {
        return;
      }
    }
  }
  return;
}

