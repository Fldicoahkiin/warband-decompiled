// rglResource_manager::update_material_shaders()  Windows 0x43e4e0

void __fastcall FUN_0043e4e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x494);
  if (piVar3 != *(int **)(param_1 + 0x498)) {
    do {
      iVar1 = *piVar3;
      uVar2 = FUN_0043d9f0(iVar1 + 0xa8);
      piVar3 = piVar3 + 1;
      *(undefined4 *)(iVar1 + 0x14c) = uVar2;
    } while (piVar3 != *(int **)(param_1 + 0x498));
  }
  piVar3 = *(int **)(param_1 + 0x484);
  if (piVar3 != *(int **)(param_1 + 0x488)) {
    do {
      iVar1 = *piVar3;
      uVar2 = FUN_0043d9f0(iVar1 + 0xa8);
      piVar3 = piVar3 + 1;
      *(undefined4 *)(iVar1 + 0x14c) = uVar2;
    } while (piVar3 != *(int **)(param_1 + 0x488));
  }
  return;
}

