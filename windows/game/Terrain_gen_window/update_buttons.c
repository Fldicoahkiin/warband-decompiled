// Terrain_gen_window::update_buttons()  Windows 0x58ee10

void __fastcall FUN_0058ee10(int param_1)

{
  int iVar1;
  int iVar2;
  
  (**(code **)(**(int **)(param_1 + 0x330) + 0x40))(*(undefined4 *)(param_1 + 0x144));
  FUN_0058e4c0(*(undefined4 *)(param_1 + 0x330));
  (**(code **)(**(int **)(param_1 + 0x334) + 0x40))(*(undefined4 *)(param_1 + 0x148));
  FUN_0058e4c0(*(undefined4 *)(param_1 + 0x334));
  (**(code **)(**(int **)(param_1 + 0x338) + 0x40))(*(undefined4 *)(param_1 + 0x13c));
  FUN_0058e4c0(*(undefined4 *)(param_1 + 0x338));
  (**(code **)(**(int **)(param_1 + 0x33c) + 0x40))(*(undefined4 *)(param_1 + 0x140));
  FUN_0058e4c0(*(undefined4 *)(param_1 + 0x33c));
  iVar2 = -1;
  iVar1 = 0;
  do {
    if (7 < iVar1) break;
    if ((&DAT_008150d4)[iVar1] == *(int *)(param_1 + 0x170)) {
      iVar2 = iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar2 == -1);
  if (-1 < iVar2) {
    (**(code **)(**(int **)(param_1 + 0x340) + 0x40))(iVar2);
  }
  (**(code **)(**(int **)(param_1 + 0x344) + 0x40))(*(undefined4 *)(param_1 + 0x174));
  (**(code **)(**(int **)(param_1 + 0x2d8) + 0x48))((*(float *)(param_1 + 0x14c) - 140.0) / 700.0);
  (**(code **)(**(int **)(param_1 + 0x2dc) + 0x48))((*(float *)(param_1 + 0x150) - 140.0) / 700.0);
  (**(code **)(**(int **)(param_1 + 0x2e0) + 0x48))((*(float *)(param_1 + 0x154) - 10.0) / 100.0);
  (**(code **)(**(int **)(param_1 + 0x2e4) + 0x48))(*(undefined4 *)(param_1 + 0x158));
  (**(code **)(**(int **)(param_1 + 0x2e8) + 0x48))
            (((float)*(int *)(param_1 + 0x160) - 0.0) / 100.0);
  (**(code **)(**(int **)(param_1 + 0x2ec) + 0x48))(*(float *)(param_1 + 0x15c) - 0.0);
  FUN_0058e550(0);
  FUN_0058e550(1);
  FUN_0058e550(2);
  return;
}

