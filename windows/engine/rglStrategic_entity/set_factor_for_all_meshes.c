// rglStrategic_entity::set_factor_for_all_meshes(unsigned int const&)  Windows 0x44a160

void __thiscall FUN_0044a160(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar2 = param_2;
  piVar3 = *(int **)(param_1 + 0x108);
  if (piVar3 < *(int **)(param_1 + 0x10c)) {
    do {
      iVar1 = *piVar3;
      *(int *)(iVar1 + 0x144) = *param_2;
      if ((*(uint *)(*(int *)(iVar1 + 0x134) + 0xa4) & 0x700) == 0x700) {
        *(undefined1 *)(iVar1 + 0x375) = 0;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < *(int **)(param_1 + 0x10c));
  }
  param_2 = *(int **)(param_1 + 0xf8);
  if (param_2 < *(int **)(param_1 + 0xfc)) {
    do {
      iVar1 = *param_2;
      iVar4 = 0;
      if (0 < *(int *)(iVar1 + 0x98)) {
        do {
          FUN_004496c0(puVar2);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar1 + 0x98));
      }
      param_2 = param_2 + 1;
    } while (param_2 < *(int **)(param_1 + 0xfc));
  }
  if (*(int *)(param_1 + 0x2d4) != 0) {
    FUN_00449fd0(puVar2);
  }
  return;
}

