// hkpBroadPhaseBorder::maxPositionExceededCallback(hkpEntity*)  Windows 0x6d23a0

void __thiscall FUN_006d23a0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    FUN_006af180(5,1,0);
  }
  else if (iVar1 == 2) {
    if ((void *)param_2[2] == *(void **)(param_1 + 0x14)) {
      FUN_006a5390(*(void **)(param_1 + 0x14),(undefined1 *)&param_2,param_2);
      return;
    }
  }
  return;
}

