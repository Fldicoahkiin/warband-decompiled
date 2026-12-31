// Tableau_manager::tableau_add_map_icon(int, rglMatrix_frame const&, float const&)  Windows 0x556130

void FUN_00556130(int param_1,undefined4 *param_2,float *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_0044b400(9);
  FUN_0043d1e0(param_1 * 0x148 + 0x94 + DAT_008b8584);
  uVar2 = FUN_00552a30();
  if ((*param_3 < 0.99999) || (1.00001 <= *param_3)) {
    FUN_004dbfc0(*param_3);
  }
  FUN_0050d4b0(uVar2);
  puVar4 = (undefined4 *)(iVar1 + 0x58);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_2;
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}

