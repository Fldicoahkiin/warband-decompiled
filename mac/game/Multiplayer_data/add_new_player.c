// Multiplayer_data::add_new_player(unsigned int const&, MBNetAddress const&)  macOS 0x100a22594

ulong FUN_100a22594(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  int *piVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = -1e+07;
  piVar2 = &DAT_101846f28;
  uVar1 = 0;
  do {
    if (*piVar2 == 0) {
      fVar5 = (float)((&DAT_101843d90)[piVar2[2]] - *(long *)(piVar2 + 4)) / 100000.0;
      if (0.0 <= fVar5) goto LAB_100a2264b;
      if (fVar4 <= fVar5) {
        fVar4 = fVar5;
      }
    }
    piVar2 = piVar2 + 0x40f2;
    bVar3 = uVar1 < 0xf9;
    uVar1 = uVar1 + 1;
  } while (bVar3);
  piVar2 = &DAT_101846f28;
  uVar1 = 0;
  do {
    if ((*piVar2 == 0) &&
       (fVar4 + -0.1 <= (float)((&DAT_101843d90)[piVar2[2]] - *(long *)(piVar2 + 4)) / 100000.0))
    goto LAB_100a2264b;
    piVar2 = piVar2 + 0x40f2;
    bVar3 = uVar1 < 0xf9;
    uVar1 = uVar1 + 1;
  } while (bVar3);
  uVar1 = 0xffffffff;
LAB_100a22656:
  return uVar1 & 0xffffffff;
LAB_100a2264b:
  FUN_100a22660(piVar2,param_1,param_2);
  goto LAB_100a22656;
}

