// FUN_006b1220  Windows 0x6b1220

undefined4 __thiscall FUN_006b1220(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_2;
  iVar2 = *(int *)(param_1 + 0x8c) + -1;
  local_4 = 0;
  uVar1 = 0;
  local_c = param_1;
  if (-1 < iVar2) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x88) + iVar2 * 4) != 0) {
        (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x88) + iVar2 * 4))(&local_c);
      }
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
    uVar1 = local_4;
  }
  return uVar1;
}

