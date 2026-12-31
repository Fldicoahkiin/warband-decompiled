// Item_kind::get_weapon_frame() const  Windows 0x4a0140

float * __thiscall FUN_004a0140(int param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float local_4;
  
  pfVar2 = param_2;
  FUN_004146c0(param_2);
  if ((*(uint *)(param_1 + 0xbd8) & 0xff000) == 0x40000) {
    pfVar2[4] = -pfVar2[4];
    pfVar2[5] = -pfVar2[5];
    pfVar2[6] = -pfVar2[6];
    pfVar2[7] = local_4;
    *pfVar2 = -*pfVar2;
    pfVar2[1] = -pfVar2[1];
    pfVar2[2] = -pfVar2[2];
    pfVar2[3] = local_4;
    return pfVar2;
  }
  if ((*(uint *)(param_1 + 0xbd4) & 0x40000) != 0) {
    if (((*(uint *)(param_1 + 0xbd8) & 0xf0000000) == 0xa0000000) &&
       ((*(uint *)(param_1 + 0xbdc) & 7) == 0)) {
      pfVar2[4] = -pfVar2[4];
      pfVar2[5] = -pfVar2[5];
      pfVar2[6] = -pfVar2[6];
      pfVar2[7] = local_4;
      pfVar2[8] = -pfVar2[8];
      pfVar2[9] = -pfVar2[9];
      param_2 = (float *)0x3f39999a;
      pfVar2[10] = -pfVar2[10];
      pfVar2[0xb] = local_4;
      FUN_00423f10(&param_2);
      iVar1 = *(int *)(param_1 + 0xc10);
      pfVar2[0xc] = 0.0;
      pfVar2[0xd] = (float)iVar1 * 0.01;
      pfVar2[0xe] = 0.0;
      pfVar2[0xf] = local_4;
      return pfVar2;
    }
    pfVar2[4] = -pfVar2[4];
    pfVar2[5] = -pfVar2[5];
    pfVar2[6] = -pfVar2[6];
    pfVar2[7] = local_4;
    *pfVar2 = -*pfVar2;
    pfVar2[1] = -pfVar2[1];
    pfVar2[2] = -pfVar2[2];
    param_2 = (float *)0x3d158106;
    pfVar2[3] = local_4;
    FUN_00423f10(&param_2);
    iVar1 = *(int *)(param_1 + 0xc10);
    pfVar2[0xc] = 0.0;
    pfVar2[0xd] = (float)iVar1 * 0.01 - 0.2;
    pfVar2[0xe] = 0.0;
    pfVar2[0xf] = local_4;
  }
  return pfVar2;
}

