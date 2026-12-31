// rglScene::add_light()  Windows 0x50e630

int __fastcall FUN_0050e630(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_4;
  
  local_4 = param_1;
  iVar3 = FUN_00624936(0x7c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004fcaa0();
  }
  iVar1 = *(int *)(param_1 + 0xdc);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0xe4) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0xe0);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar4) {
    *piVar2 = iVar3;
    *(int **)(param_1 + 0xe0) = piVar2 + 1;
    return iVar3;
  }
  local_4 = iVar3;
  FUN_00438900(piVar2,1,&local_4);
  return iVar3;
}

