// rglResource_manager::get_reference_meta_mesh(rglString const&)  Windows 0x444710

undefined4 __thiscall FUN_00444710(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_4;
  
  puVar5 = *(undefined4 **)(param_1 + 0x20);
  bVar2 = false;
  local_4 = 0;
  while (puVar5 != *(undefined4 **)(param_1 + 0x24)) {
    cVar3 = FUN_00453140(param_2);
    if (cVar3 != '\0') {
      local_4 = *puVar5;
      bVar2 = true;
    }
    puVar5 = puVar5 + 1;
    if (bVar2) {
      return local_4;
    }
  }
  if (bVar2) {
    return local_4;
  }
  uVar4 = FUN_00442d20(param_2,1);
  local_4 = uVar4;
  FUN_00452fb0(param_2);
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0x28) - iVar1 >> 2;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x24);
  if ((uint)((int)puVar5 - iVar1 >> 2) < uVar6) {
    *puVar5 = uVar4;
    *(undefined4 **)(param_1 + 0x24) = puVar5 + 1;
    return uVar4;
  }
  FUN_00438900(puVar5,1,&local_4);
  return uVar4;
}

