// std::vector<Client_data_cell, std::allocator<Client_data_cell>>::_M_default_append(unsigned long)  Windows 0x48a430

void FUN_0048a430(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_88 [14];
  undefined4 local_38 [8];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  local_38[2] = 0;
  local_38[4] = 0;
  local_4 = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[3] = 0;
  local_18 = 0;
  local_8 = 0;
  local_14 = 0;
  local_10 = 0;
  puVar2 = local_38;
  puVar3 = auStack_88;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00489e80(param_1);
  return;
}

