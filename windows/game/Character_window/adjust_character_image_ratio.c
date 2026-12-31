// Character_window::adjust_character_image_ratio(rglWidget_base*, int const&, bool)  Windows 0x5cd930

void FUN_005cd930(int param_1,int *param_2,char param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  if ((param_1 != 0) && (-1 < *param_2)) {
    iVar3 = *param_2 * 0x168;
    local_1c = *(float *)(iVar3 + 0xa8 + DAT_00dd9b94);
    local_18 = *(float *)(iVar3 + 0xac + DAT_00dd9b94);
    local_14 = *(float *)(iVar3 + 0xb0 + DAT_00dd9b94);
    local_10 = *(float *)(iVar3 + 0xb4 + DAT_00dd9b94);
    if (local_1c == 0.0) {
      local_24 = local_10 - local_18;
      fVar1 = local_14 - local_1c;
      param_2 = (int *)0x3faaaaab;
      cVar2 = FUN_00456d90();
      if ((cVar2 != '\0') ||
         (param_2 = (int *)(((float)DAT_0086cd80 * fVar1) /
                           ((float)DAT_0086cd84 * local_24 * (fVar1 / local_24))),
         1.0 < (float)param_2)) {
        fVar1 = fVar1 / ((float)param_2 * 0.75);
        local_20 = local_24;
        local_c = 0.0;
        local_8 = local_18;
        local_24 = fVar1;
        FUN_00421300(&local_c,&local_24);
        if (param_3 != '\0') {
          local_c = local_14 * 0.5 - fVar1 * 0.5;
          local_8 = 0.0;
          local_4 = 0;
          FUN_004444d0(&local_c);
          return;
        }
      }
    }
  }
  return;
}

