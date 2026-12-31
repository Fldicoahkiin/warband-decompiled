// Basic_game::is_mission_object_meta_type_spawned_item(int const&)  Windows 0x4dcb40

undefined4 FUN_004dcb40(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (((iVar1 == 6) || (iVar1 == 7)) || (iVar1 == 8)) {
    return 1;
  }
  return 0;
}

