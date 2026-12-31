// rglResource_manager::get_mesh(rglString const&)  macOS 0x100a5d7b0

long FUN_100a5d7b0(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_100a5d7f8();
  if (lVar1 != 0) {
    return lVar1;
  }
  lVar1 = param_2 + 8;
  if (*(long *)(param_2 + 8) != 0) {
    lVar1 = *(long *)(param_2 + 8);
  }
  FUN_100a670f3("get_object failed for mesh: %s",lVar1);
  uVar2 = FUN_1009fc53a(param_1);
  return uVar2;
}

