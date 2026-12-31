// Agent::is_charging() const  Windows 0x4a2990

undefined4 __fastcall FUN_004a2990(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  if (((*(int *)(param_1 + 0x6e4) == 0x84) || (*(int *)(param_1 + 0x6e4) == 0x85)) &&
     ((*(int *)(param_1 + 0x6e8) == 0x84 || (*(int *)(param_1 + 0x6e8) == 0x85)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((*(int *)(param_1 + 0x6e4) == 0x1dc) && (*(int *)(param_1 + 0x6e8) == 0x1dc)) {
    uVar2 = 0x101;
  }
  else {
    uVar2 = 0x100;
  }
  if ((!bVar1) && ((char)uVar2 == '\0')) {
    return uVar2;
  }
  if (0.1 < *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50) + 200)) {
    return 1;
  }
  return 0;
}

