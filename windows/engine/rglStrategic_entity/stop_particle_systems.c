// rglStrategic_entity::stop_particle_systems()  Windows 0x449610

void __fastcall FUN_00449610(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x2c8) - *(int *)(param_1 + 0x2c4) >> 2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x2c4) + uVar2 * 4);
      *(uint *)(iVar1 + 0xe8) = *(uint *)(iVar1 + 0xe8) & 0xfffffffe;
      *(undefined4 *)(iVar1 + 0x1a4) = 0;
      *(undefined4 *)(iVar1 + 0x1a0) = 0;
      *(undefined4 *)(iVar1 + 0x19c) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0x2c8) - *(int *)(param_1 + 0x2c4) >> 2));
  }
  return;
}

