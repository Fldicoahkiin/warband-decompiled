// void std::vector<rglEntity*, std::allocator<rglEntity*>>::_M_emplace_back_aux<rglEntity* const&>(rglEntity* const&)  Windows 0x44b350

undefined4 * FUN_0044b350(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    if (param_1 == 1) {
      puVar2 = (undefined4 *)FUN_00624936(0x154);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00446bc0();
        *puVar2 = rglMesh_entity::vftable;
        return puVar2;
      }
    }
    else if (param_1 == 5) {
      puVar2 = (undefined4 *)FUN_00624936(0x154);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00446bc0();
        *puVar2 = rglStatic_entity::vftable;
        return puVar2;
      }
    }
    else if (param_1 == 9) {
      iVar1 = FUN_00624936(0x2d8);
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)FUN_00448d40();
        return puVar2;
      }
    }
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_00624936(0x154);
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_00446bc0();
  return puVar2;
}

