// Missile::get_missile_rotation_frame() const  Windows 0x4e3310

undefined4 * __thiscall FUN_004e3310(int param_1,undefined4 *param_2)

{
  undefined4 *this;
  int iVar1;
  float10 fVar2;
  
  this = param_2;
  FUN_004146c0(param_2);
  param_2 = (undefined4 *)0x3fc90fdb;
  FUN_00423dd0(&param_2);
  iVar1 = *(int *)(param_1 + 0x2040);
  if (-1 < iVar1) {
    if (*(char *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) != '\n') {
      iVar1 = *(int *)(param_1 + 0x2048);
    }
    if ((-1 < iVar1) && (iVar1 = iVar1 * 0xc38, *(char *)(iVar1 + 0xbd0 + DAT_008b8554) == '\n')) {
      if ((*(uint *)(iVar1 + 0xbd8 + DAT_008b8554) & 0xff000) == 0x30000) {
        fVar2 = (float10)FUN_004043b0();
        param_2 = (undefined4 *)(float)(fVar2 * (float10)0.4000000059604645 + (float10)0.5);
        FUN_00423f10(this,(float *)&param_2);
      }
      if ((*(uint *)(iVar1 + 0xbd8 + DAT_008b8554) & 0xff000) == 0x20000) {
        fVar2 = (float10)FUN_004043b0();
        param_2 = (undefined4 *)
                  (float)(fVar2 * (float10)0.4000000059604645 + (float10)3.2415926456451416);
        FUN_00423f10(this,(float *)&param_2);
      }
    }
  }
  return this;
}

