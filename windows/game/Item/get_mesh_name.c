// Item::get_mesh_name__() const  Windows 0x4e2230

undefined4 __thiscall FUN_004e2230(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 < 0) || (DAT_008b8558 <= iVar1)) {
    FUN_00452e60("Error: Invalid item");
    return param_2;
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)((int)param_1 + 7);
  }
  FUN_004e2070(param_2,iVar1);
  return param_2;
}

