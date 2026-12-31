// Tableau_manager::tableau_add_map_icon(int, rglMatrix_frame const&, float const&)  Windows 0x556130

void FUN_00556130(int param_1,undefined4 *param_2,float *param_3)

{
  void *this;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  this = (void *)FUN_0044b400(9);
  FUN_0043d1e0(param_1 * 0x148 + 0x94 + DAT_008b8584);
  uVar1 = FUN_00552a30();
  if ((*param_3 < 0.99999) || (1.00001 <= *param_3)) {
    FUN_004dbfc0(*param_3);
  }
  FUN_0050d4b0(this,uVar1);
  puVar3 = (undefined4 *)((int)this + 0x58);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

