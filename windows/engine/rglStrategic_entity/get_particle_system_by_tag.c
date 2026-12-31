// rglStrategic_entity::get_particle_system_by_tag(int)  Windows 0x449670

uint __thiscall FUN_00449670(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar1 = 0xffffffff;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x2c8) - *(int *)(param_1 + 0x2c4) >> 2 != 0) {
    piVar2 = *(int **)(param_1 + 0x2c4);
    do {
      if (*(int *)(*piVar2 + 0x1a8) == param_2) {
        uVar1 = uVar3;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x2c8) - *(int *)(param_1 + 0x2c4) >> 2));
  }
  return uVar1;
}

