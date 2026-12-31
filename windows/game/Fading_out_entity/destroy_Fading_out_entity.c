// Fading_out_entity::~Fading_out_entity()  Windows 0x4a53c0

undefined4 * __thiscall FUN_004a53c0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_2 & 2) == 0) {
    *param_1 = rglSimple_game_object::vftable;
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar1 = param_1[-1];
  puVar2 = param_1 + iVar1 * 0xc;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = puVar2 + -0xc;
    *puVar2 = rglSimple_game_object::vftable;
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -1);
  }
  return param_1 + -1;
}

