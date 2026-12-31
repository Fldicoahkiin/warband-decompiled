// rglSound_manager::read_track(rglIO_Stream&, rglString const&)  Windows 0x451fb0

void __thiscall FUN_00451fb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_4;
  
  local_4 = param_1;
  iVar3 = FUN_00624936(0xa4);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    FUN_00452e40((undefined4 *)(iVar3 + 0x10));
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0x24) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x20);
  local_4 = iVar3;
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar4) {
    *piVar2 = iVar3;
    *(int **)(param_1 + 0x20) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,&local_4);
  }
  FUN_004524d0(param_2,param_3);
  return;
}

