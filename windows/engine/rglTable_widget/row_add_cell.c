// rglTable_widget::row_add_cell(rglTable_row*)  Windows 0x59afe0

undefined4 * __thiscall FUN_0059afe0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_004593b0();
  *param_1 = rglContainer_widget::vftable;
  FUN_00452e40(param_1 + 0xb4);
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  FUN_00452fb0(param_1 + 0xb4,param_2);
  param_1[0xdc] = 0;
  *param_1 = rglTable_widget::vftable;
  puVar2 = param_1 + 0xe0;
  iVar1 = 0xf;
  do {
    FUN_00452e40(puVar2);
    puVar2 = puVar2 + 0x24;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  puVar2 = param_1 + 800;
  iVar1 = 0xf;
  do {
    FUN_00452e40(puVar2);
    puVar2 = puVar2 + 0x24;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x585] = 0;
  param_1[0x586] = 0;
  param_1[0x587] = 0;
  param_1[0x58a] = 0x3cf5c28f;
  param_1[0x58b] = 0;
  param_1[0xac] = 0xffffffff;
  param_1[0x59d] = 0;
  param_1[0x588] = 0xffffffff;
  param_1[0xdf] = 0;
  *(undefined1 *)(param_1 + 0x589) = 0;
  param_1[0xde] = 0;
  param_1[0x59c] = 0;
  return param_1;
}

