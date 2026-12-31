// std::vector<rglMesh*, std::allocator<rglMesh*>>::_M_default_append(unsigned long)  Windows 0x43c4b0

void __fastcall FUN_0043c4b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int local_4;
  
  FUN_0041ecb0();
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    piVar1 = (int *)(param_1 + 0x4c);
    do {
      uVar2 = 0;
      if (piVar1[1] - *piVar1 >> 2 != 0) {
        do {
          FUN_0041ed40(*(int *)(*piVar1 + uVar2 * 4) + 0x340);
          FUN_0041ed40(*(int *)(*piVar1 + uVar2 * 4) + 0x350);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(piVar1[1] - *piVar1 >> 2));
      }
      local_4 = local_4 + 1;
      piVar1 = piVar1 + 4;
    } while (local_4 < *(int *)(param_1 + 0x98));
  }
  FUN_0041edc0();
  return;
}

