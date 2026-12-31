// rglResource_manager::get_material_for_mesh(rglString const&, rglString const&)  Windows 0x43e370

int __thiscall FUN_0043e370(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_90 [144];
  
  piVar3 = *(int **)(param_1 + 0x494);
  iVar4 = 0;
  while (piVar3 != *(int **)(param_1 + 0x498)) {
    cVar1 = FUN_00453140(param_2);
    if (cVar1 != '\0') {
      iVar4 = *piVar3;
    }
    piVar3 = piVar3 + 1;
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  if (iVar4 != 0) {
    return iVar4;
  }
  uVar2 = FUN_00452f30();
  uVar2 = FUN_00452f30(uVar2);
  FUN_00455b50("WARNING: Unable to find material %s for mesh %s",uVar2);
  cVar1 = FUN_00453120("default");
  if (cVar1 == '\0') {
    FUN_00455e60("default material could not be found!");
    return **(int **)(param_1 + 0x494);
  }
  if (*(int *)(param_1 + 0x504) == 0) {
    FUN_00452e60("default");
    uVar2 = FUN_0043d050(local_90);
    *(undefined4 *)(param_1 + 0x504) = uVar2;
    FUN_00452ed0();
  }
  return *(int *)(param_1 + 0x504);
}

