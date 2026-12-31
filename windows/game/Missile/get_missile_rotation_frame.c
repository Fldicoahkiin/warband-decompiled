// Missile::get_missile_rotation_frame() const  Windows 0x4e3310

undefined4 __thiscall FUN_004e3310(int param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  
  uVar1 = param_2;
  FUN_004146c0(param_2);
  param_2 = 1.5707964;
  FUN_00423dd0(&param_2);
  iVar2 = *(int *)(param_1 + 0x2040);
  if (-1 < iVar2) {
    if (*(char *)(iVar2 * 0xc38 + 0xbd0 + DAT_008b8554) != '\n') {
      iVar2 = *(int *)(param_1 + 0x2048);
    }
    if ((-1 < iVar2) && (iVar2 = iVar2 * 0xc38, *(char *)(iVar2 + 0xbd0 + DAT_008b8554) == '\n')) {
      if ((*(uint *)(iVar2 + 0xbd8 + DAT_008b8554) & 0xff000) == 0x30000) {
        fVar3 = (float10)FUN_004043b0();
        param_2 = (float)(fVar3 * (float10)0.4000000059604645 + (float10)0.5);
        FUN_00423f10(&param_2);
      }
      if ((*(uint *)(iVar2 + 0xbd8 + DAT_008b8554) & 0xff000) == 0x20000) {
        fVar3 = (float10)FUN_004043b0();
        param_2 = (float)(fVar3 * (float10)0.4000000059604645 + (float10)3.2415926456451416);
        FUN_00423f10(&param_2);
      }
    }
  }
  return uVar1;
}

