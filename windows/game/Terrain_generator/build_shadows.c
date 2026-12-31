// Terrain_generator::build_shadows(std::vector<rglStrategic_entity*, std::allocator<rglStrategic_entity*>>&)  Windows 0x517c20

void __thiscall FUN_00517c20(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (DAT_008b8270 == 0) {
    if (DAT_00861910 != 0) {
      FUN_00517b70();
      iVar4 = 0;
      if (0 < *(int *)(&DAT_00fb4d20 + param_1)) {
        piVar3 = (int *)(&DAT_00fb4d90 + param_1);
        do {
          iVar1 = 0;
          if (0 < *(int *)(&DAT_00fb4d24 + param_1)) {
            piVar2 = piVar3;
            do {
              if (*piVar2 != 0) {
                *(undefined4 *)(*piVar2 + 0x134) = DAT_00dcf460;
              }
              iVar1 = iVar1 + 1;
              piVar2 = piVar2 + 1;
            } while (iVar1 < *(int *)(&DAT_00fb4d24 + param_1));
          }
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 5;
        } while (iVar4 < *(int *)(&DAT_00fb4d20 + param_1));
      }
    }
  }
  else {
    FUN_00517bc0(param_2);
    if ((DAT_0086196c == 1) && (DAT_008b8270 != 0)) {
      FUN_00505ec0(&DAT_00f92044 + param_1,0);
      FUN_00505ec0(&DAT_00f92454 + param_1,0);
      return;
    }
  }
  return;
}

