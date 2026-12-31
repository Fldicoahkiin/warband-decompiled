// rglResource_manager::get_mesh(rglString const&)  Windows 0x43d1e0

int FUN_0043d1e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0043c680(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_00452f30();
    FUN_00455b50("get_object failed for mesh: %s",uVar2);
    iVar1 = FUN_0043de00();
  }
  return iVar1;
}

