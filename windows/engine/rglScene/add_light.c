// rglScene::add_light()  Windows 0x50e630

int __fastcall FUN_0050e630(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int local_4;
  
  local_4 = param_1;
  puVar3 = (undefined4 *)FUN_00624936(0x7c);
  if (puVar3 == (undefined4 *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_004fcaa0(puVar3);
  }
  iVar1 = *(int *)(param_1 + 0xdc);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xe4) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0xe0);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar5) {
    *piVar2 = iVar4;
    *(int **)(param_1 + 0xe0) = piVar2 + 1;
    return iVar4;
  }
  local_4 = iVar4;
  FUN_00438900(piVar2,1,&local_4);
  return iVar4;
}

