// Particle_system_manager::read(rglIO_Stream&)  Windows 0x572340

void __fastcall FUN_00572340(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined **ppuVar3;
  int iVar4;
  int iVar5;
  int *local_4;
  
  local_4 = (int *)(param_1 + 8);
  ppuVar3 = &PTR_s_psys_game_rain_008613e0;
  do {
    iVar4 = 0;
    iVar5 = -1;
    do {
      if (*(int *)(param_1 + 4) <= iVar4) {
        if (iVar5 == -1) {
          piVar2 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                                    ("WARNING: UNABLE TO MAP Particle System CODE: ");
          piVar2 = (int *)(**(code **)(*piVar2 + 0x28))(*ppuVar3);
          (**(code **)(*piVar2 + 0x28))(&DAT_007bf1fc);
        }
        break;
      }
      cVar1 = FUN_00453050(*ppuVar3);
      if (cVar1 != '\0') {
        iVar5 = iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar5 == -1);
    *local_4 = iVar5;
    ppuVar3 = ppuVar3 + 1;
    local_4 = local_4 + 1;
    if (0x86140b < (int)ppuVar3) {
      return;
    }
  } while( true );
}

