// Item_kind::get_weapon_frame() const  Windows 0x4a0140

float * __thiscall FUN_004a0140(int param_1,float *param_2)

{
  int iVar1;
  float *this;
  float local_4;
  
  this = param_2;
  FUN_004146c0(param_2);
  if ((*(uint *)(param_1 + 0xbd8) & 0xff000) == 0x40000) {
    this[4] = -this[4];
    this[5] = -this[5];
    this[6] = -this[6];
    this[7] = local_4;
    *this = -*this;
    this[1] = -this[1];
    this[2] = -this[2];
    this[3] = local_4;
    return this;
  }
  if ((*(uint *)(param_1 + 0xbd4) & 0x40000) != 0) {
    if (((*(uint *)(param_1 + 0xbd8) & 0xf0000000) == 0xa0000000) &&
       ((*(uint *)(param_1 + 0xbdc) & 7) == 0)) {
      this[4] = -this[4];
      this[5] = -this[5];
      this[6] = -this[6];
      this[7] = local_4;
      this[8] = -this[8];
      this[9] = -this[9];
      param_2 = (float *)0x3f39999a;
      this[10] = -this[10];
      this[0xb] = local_4;
      FUN_00423f10(this,(float *)&param_2);
      iVar1 = *(int *)(param_1 + 0xc10);
      this[0xc] = 0.0;
      this[0xd] = (float)iVar1 * 0.01;
      this[0xe] = 0.0;
      this[0xf] = local_4;
      return this;
    }
    this[4] = -this[4];
    this[5] = -this[5];
    this[6] = -this[6];
    this[7] = local_4;
    *this = -*this;
    this[1] = -this[1];
    this[2] = -this[2];
    param_2 = (float *)0x3d158106;
    this[3] = local_4;
    FUN_00423f10(this,(float *)&param_2);
    iVar1 = *(int *)(param_1 + 0xc10);
    this[0xc] = 0.0;
    this[0xd] = (float)iVar1 * 0.01 - 0.2;
    this[0xe] = 0.0;
    this[0xf] = local_4;
  }
  return this;
}

