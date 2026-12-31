// CD3DApplication::release_d3d()  Windows 0x402150

void __fastcall FUN_00402150(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  if (DAT_008613dd != '\0') {
    WaitForSingleObject(DAT_008b8258,0xffffffff);
    if (DAT_008613dd != '\0') {
      FUN_0046b610(1);
    }
  }
  if (param_1[3] != 0) {
    if (*(char *)((int)param_1 + 0xba) != '\0') {
      pcVar1 = *(code **)(*param_1 + 0x2c);
      *(undefined1 *)((int)param_1 + 0xba) = 0;
      (*pcVar1)();
    }
    if (DAT_008613dd != '\0') {
      uStack_4 = (int *)((uint)uStack_4 & 0xffffff);
      FUN_00608b10((int)&uStack_4 + 3);
    }
    if (*(char *)((int)param_1 + 0xb9) != '\0') {
      pcVar1 = *(code **)(*param_1 + 0x30);
      *(undefined1 *)((int)param_1 + 0xb9) = 0;
      (*pcVar1)();
    }
    if (DAT_008613dd != '\0') {
      uStack_4 = (int *)((uint)uStack_4 & 0xffffff);
      FUN_00608b10((int)&uStack_4 + 3);
    }
    iVar2 = (**(code **)(*(int *)param_1[3] + 8))((int *)param_1[3]);
    if (iVar2 != 0) {
      (**(code **)(PTR_vftable_008617a0 + 0x28))(" Non-Zero Reference Count! ");
    }
    param_1[3] = 0;
    DAT_00a6ed00 = 0;
  }
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
  }
  return;
}

