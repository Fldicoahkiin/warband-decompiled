// FUN_00569020  Windows 0x569020

undefined4 __fastcall FUN_00569020(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_4;
  
  local_4 = param_1;
  iVar3 = FUN_00624936(0x4e0);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    FUN_00568e20();
    FUN_00419510();
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0x1c) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x18);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar4) {
    *piVar2 = iVar3;
    *(int **)(param_1 + 0x18) = piVar2 + 1;
  }
  else {
    local_4 = iVar3;
    FUN_00438900(piVar2,1,&local_4);
  }
  return *(undefined4 *)
          (*(int *)(param_1 + 0x14) + -4 +
          (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2) * 4);
}

