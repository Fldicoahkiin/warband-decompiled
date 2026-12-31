// hkpWorld::removeAction(hkpAction*)  Windows 0x6ab520

void __thiscall FUN_006ab520(int param_1,undefined4 param_2)

{
  undefined1 local_8 [4];
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    FUN_006aa2d0();
    return;
  }
  local_8[0] = 0xb;
  local_4 = param_2;
  FUN_006a4f30(local_8);
  return;
}

