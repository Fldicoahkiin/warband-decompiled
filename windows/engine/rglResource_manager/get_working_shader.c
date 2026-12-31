// rglResource_manager::get_working_shader(rglString const&)  Windows 0x43d9f0

int __thiscall FUN_0043d9f0(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char unaff_DI;
  int local_90 [36];
  
  iVar3 = FUN_0043d0e0(param_2,1);
  if (DAT_008b8270 == 0) {
    if (*(int *)(param_1 + 0x500) == 0) {
      FUN_00452e60("def_shader_ffp");
      uVar4 = FUN_0043d0e0(local_90,1);
      *(undefined4 *)(param_1 + 0x500) = uVar4;
      FUN_00452ed0();
    }
    iVar7 = *(int *)(param_1 + 0x500);
  }
  else {
    if (*(int *)(param_1 + 0x4fc) == 0) {
      FUN_00452e60("def_shader");
      uVar4 = FUN_0043d0e0(local_90,1);
      *(undefined4 *)(param_1 + 0x4fc) = uVar4;
      FUN_00452ed0();
    }
    iVar7 = *(int *)(param_1 + 0x4fc);
  }
  if (iVar7 == 0) {
    FUN_00455da0("Unable to Find default shader!",unaff_DI);
  }
  cVar2 = FUN_0043bed0();
  if (cVar2 != '\0') {
    return iVar3;
  }
  bVar1 = false;
  local_90[0] = 0;
  iVar3 = iVar3 + 0xb0;
  do {
    if (*(int *)(param_1 + 0xac) <= local_90[0]) break;
    iVar5 = FUN_0043d0e0(iVar3,1);
    cVar2 = FUN_0043bed0();
    if (cVar2 != '\0') {
      bVar1 = true;
      iVar7 = iVar5;
    }
    local_90[0] = local_90[0] + 1;
    iVar3 = iVar3 + 0x90;
  } while (!bVar1);
  iVar3 = 0;
  if (!bVar1) {
    iVar5 = param_1 + 0xb0;
    do {
      if (*(int *)(param_1 + 0xac) <= iVar3) {
        return iVar7;
      }
      iVar6 = FUN_0043d9f0(iVar5);
      if (iVar6 != iVar7) {
        bVar1 = true;
        iVar7 = iVar6;
      }
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x90;
    } while (!bVar1);
  }
  return iVar7;
}

