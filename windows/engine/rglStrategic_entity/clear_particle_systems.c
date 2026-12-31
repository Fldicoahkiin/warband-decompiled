// rglStrategic_entity::clear_particle_systems()  Windows 0x44a5f0

/* WARNING: Removing unreachable block (ram,0x0044a683) */

void __fastcall FUN_0044a5f0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x2c8) - *(int *)(param_1 + 0x2c4) >> 2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x2c4) + uVar2 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x10) != 0) {
          FUN_00624159(*(int *)(iVar1 + 0x10));
        }
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        FUN_00624159(iVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0x2c8) - *(int *)(param_1 + 0x2c4) >> 2));
  }
  iVar1 = *(int *)(param_1 + 0x2c4);
  if ((*(int *)(param_1 + 0x2c8) - iVar1 >> 2 != 0) && (iVar1 != *(int *)(param_1 + 0x2c8))) {
    *(int *)(param_1 + 0x2c8) = iVar1;
  }
  return;
}

