// rglProgressbar_widget::update_handle()  Windows 0x5c33e0

void __fastcall FUN_005c33e0(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  float afStack_10 [4];
  
  puVar2 = *(undefined4 **)(param_1 + 0x1d0);
  if (puVar2 != (undefined4 *)0x0) {
    if (*(char *)(param_1 + 0x2dc) == '\0') {
      return;
    }
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (*(int *)(param_1 + 0x2d8) != 0) {
    uVar4 = FUN_0041c2b0();
    afStack_10[0] = *(float *)(param_1 + 0x2e0);
    afStack_10[2] = (float)*(undefined4 *)(param_1 + 0x2e8);
    afStack_10[1] = (float)*(undefined4 *)(param_1 + 0x2e4);
    afStack_10[3] = (float)*(undefined4 *)(param_1 + 0x2ec);
    fVar1 = afStack_10[*(int *)(param_1 + 0x2d0)];
    *(undefined4 *)(param_1 + 0x1d0) = uVar4;
    afStack_10[*(int *)(param_1 + 0x2d0)] = fVar1 * *(float *)(param_1 + 700);
    FUN_00444180(afStack_10,1,*(undefined4 *)(param_1 + 700));
    iVar3 = *(int *)(param_1 + 0x1d0);
    if (*(int *)(iVar3 + 0x264) != 1) {
      *(undefined4 *)(iVar3 + 0x264) = 1;
      *(undefined1 *)(iVar3 + 0x375) = 0;
    }
    *(undefined1 *)(param_1 + 0x2dc) = 0;
  }
  return;
}

