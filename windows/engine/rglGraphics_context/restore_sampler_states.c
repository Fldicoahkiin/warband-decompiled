// rglGraphics_context::restore_sampler_states()  Windows 0x41d1d0

void __fastcall FUN_0041d1d0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  piVar5 = (int *)(param_1 + 0x294);
  iVar4 = 0x10;
  do {
    iVar1 = *piVar5;
    if (iVar1 != 0) {
      piVar2 = *(int **)(iVar1 + 0x1c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(iVar1 + 0x1c) = 0;
      }
      FUN_00624159(iVar1);
      *piVar5 = 0;
    }
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar5 = (int *)(param_1 + 0x2d4);
  iVar4 = 5;
  do {
    iVar1 = *piVar5;
    if (iVar1 != 0) {
      piVar2 = *(int **)(iVar1 + 0x1c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(iVar1 + 0x1c) = 0;
      }
      FUN_00624159(iVar1);
      *piVar5 = 0;
    }
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar3 = FUN_0041e0d0(0,2,2,2,3,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x2d4) = uVar3;
  uVar3 = FUN_0041e0d0(1,2,2,2,3,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x2d8) = uVar3;
  uVar3 = FUN_0041e0d0(2,2,2,2,3,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x2dc) = uVar3;
  uVar3 = FUN_0041e0d0(3,2,2,2,3,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x2e0) = uVar3;
  uVar3 = FUN_0041e0d0(4,1,1,1,3,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x2e4) = uVar3;
  if (DAT_00a6f380 == 0) {
    uVar6 = 0;
    uVar3 = 3;
  }
  else {
    uVar6 = 0xffffffff;
    uVar3 = 4;
  }
  uVar3 = FUN_0041e0d0(7,0,2,2,uVar3,0,0,0,0,uVar6);
  *(undefined4 *)(param_1 + 0x2b0) = uVar3;
  uVar3 = FUN_0041e0d0(10,2,2,2,3,0,0,0,1,0);
  *(undefined4 *)(param_1 + 700) = uVar3;
  uVar3 = FUN_0041e0d0(0xb,2,2,2,1,0,0,0,1,0);
  *(undefined4 *)(param_1 + 0x2c0) = uVar3;
  uVar3 = FUN_0041e0d0(0xc,0,2,2,4,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x2c4) = uVar3;
  uVar3 = FUN_0041e0d0(9,2,3,2,1,0,4,0,1,0);
  *(undefined4 *)(param_1 + 0x2b8) = uVar3;
  uVar3 = FUN_0041e0d0(0xd,0,0,0,1,0,0,0,1,0);
  *(undefined4 *)(param_1 + 0x2c8) = uVar3;
  uVar3 = FUN_0041e0d0(0xe,2,3,2,3,0,4,0,1,0);
  *(undefined4 *)(param_1 + 0x2cc) = uVar3;
  uVar3 = FUN_0041e0d0(0xf,2,3,2,3,0,4,0xbf800000,1,0);
  *(undefined4 *)(param_1 + 0x2d0) = uVar3;
  uVar3 = FUN_0041e0d0(2,2,3,2,1,0,4,0,1,0);
  *(undefined4 *)(param_1 + 0x29c) = uVar3;
  iVar4 = FUN_0041e0d0(0,2,2,2,3,0,0,0,1,0);
  piVar5 = (int *)(param_1 + 0x294);
  *piVar5 = iVar4;
  uVar3 = FUN_0041e0d0(1,2,2,2,1,0,4,0,1,0);
  *(undefined4 *)(param_1 + 0x298) = uVar3;
  uVar3 = FUN_0041e0d0(3,2,2,2,1,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x2a0) = uVar3;
  uVar3 = FUN_0041e0d0(4,2,2,2,1,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x2a4) = uVar3;
  uVar3 = FUN_0041e0d0(5,2,2,2,3,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x2a8) = uVar3;
  uVar3 = FUN_0041e0d0(6,2,2,2,3,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x2ac) = uVar3;
  uVar3 = FUN_0041e0d0(8,2,2,2,3,0,0,0,0,0);
  *(undefined4 *)(param_1 + 0x2b4) = uVar3;
  if (DAT_008b8270 != 0) {
    *(undefined1 *)(param_1 + 0x4dc) = 1;
    iVar4 = 0x10;
    do {
      (**(code **)(**(int **)(*piVar5 + 0x1c) + 0x14))(*(int **)(*piVar5 + 0x1c));
      piVar5 = piVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    *(undefined1 *)(param_1 + 0x4dc) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  return;
}

