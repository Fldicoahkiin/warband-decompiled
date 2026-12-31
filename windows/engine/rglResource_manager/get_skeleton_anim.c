// rglResource_manager::get_skeleton_anim(rglString const&)  Windows 0x43d290

undefined4 __thiscall FUN_0043d290(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = *(undefined4 **)(param_1 + 0x4c4);
  bVar1 = false;
  uVar4 = 0;
  do {
    if (puVar3 == *(undefined4 **)(param_1 + 0x4c8)) {
      if (bVar1) {
        return uVar4;
      }
      uVar4 = FUN_00452f30();
      FUN_00455b50("get_skeleton_anim failed for: %s",uVar4);
      return **(undefined4 **)(param_1 + 0x4c4);
    }
    cVar2 = FUN_00453140(param_2);
    if (cVar2 != '\0') {
      uVar4 = *puVar3;
      bVar1 = true;
    }
    puVar3 = puVar3 + 1;
  } while (!bVar1);
  return uVar4;
}

