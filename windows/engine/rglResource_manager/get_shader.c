// rglResource_manager::get_shader(rglString const&, bool)  Windows 0x43d0e0

int __thiscall FUN_0043d0e0(int param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_90 [144];
  
  piVar3 = *(int **)(param_1 + 0x474);
  iVar4 = 0;
  while (piVar3 != *(int **)(param_1 + 0x478)) {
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
  if (param_3 == '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0x4fc) == 0) {
    FUN_00452e60("def_shader");
    uVar2 = FUN_0043d0e0(local_90,1);
    *(undefined4 *)(param_1 + 0x4fc) = uVar2;
    FUN_00452ed0();
  }
  uVar2 = FUN_00452f30();
  FUN_00455e60("Shader could not be found: %s",uVar2);
  return *(int *)(param_1 + 0x4fc);
}

