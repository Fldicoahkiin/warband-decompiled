// Terrain_gen_window::update_buttons()  macOS 0x100972496

void FUN_100972496(long param_1)

{
  int *piVar1;
  ulong uVar2;
  int iVar3;
  
  (**(code **)(**(long **)(param_1 + 0x3c0) + 0x88))
            (*(long **)(param_1 + 0x3c0),*(undefined4 *)(param_1 + 0x158));
  FUN_100972672(*(undefined8 *)(param_1 + 0x3c0));
  (**(code **)(**(long **)(param_1 + 0x3c8) + 0x88))
            (*(long **)(param_1 + 0x3c8),*(undefined4 *)(param_1 + 0x15c));
  FUN_100972672(*(undefined8 *)(param_1 + 0x3c8));
  (**(code **)(**(long **)(param_1 + 0x3d0) + 0x88))
            (*(long **)(param_1 + 0x3d0),*(undefined4 *)(param_1 + 0x150));
  FUN_100972672(*(undefined8 *)(param_1 + 0x3d0));
  (**(code **)(**(long **)(param_1 + 0x3d8) + 0x88))
            (*(long **)(param_1 + 0x3d8),*(undefined4 *)(param_1 + 0x154));
  FUN_100972672(*(undefined8 *)(param_1 + 0x3d8));
  piVar1 = &DAT_100b4f060;
  uVar2 = 0;
  do {
    iVar3 = (int)uVar2;
    if (*piVar1 != *(int *)(param_1 + 0x184)) {
      iVar3 = -1;
    }
    if (6 < uVar2) break;
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar3 == -1);
  if (-1 < iVar3) {
    (**(code **)(**(long **)(param_1 + 0x3e0) + 0x88))();
  }
  (**(code **)(**(long **)(param_1 + 1000) + 0x88))
            (*(long **)(param_1 + 1000),*(undefined4 *)(param_1 + 0x188));
  (**(code **)(**(long **)(param_1 + 0x310) + 0x98))((*(float *)(param_1 + 0x160) + -140.0) / 700.0)
  ;
  (**(code **)(**(long **)(param_1 + 0x318) + 0x98))((*(float *)(param_1 + 0x164) + -140.0) / 700.0)
  ;
  (**(code **)(**(long **)(param_1 + 800) + 0x98))((*(float *)(param_1 + 0x168) + -10.0) / 100.0);
  (**(code **)(**(long **)(param_1 + 0x328) + 0x98))(*(undefined4 *)(param_1 + 0x16c));
  (**(code **)(**(long **)(param_1 + 0x330) + 0x98))((float)*(int *)(param_1 + 0x174) / 100.0);
  (**(code **)(**(long **)(param_1 + 0x338) + 0x98))(*(undefined4 *)(param_1 + 0x170));
  FUN_100971fe6(param_1,0);
  FUN_100971fe6(param_1,1);
  FUN_100971fe6(param_1,2);
  return;
}

