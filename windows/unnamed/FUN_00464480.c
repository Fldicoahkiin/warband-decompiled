// FUN_00464480  Windows 0x464480

int __fastcall FUN_00464480(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_004198c0();
  FUN_004198c0();
  FUN_004198c0();
  FUN_00419510();
  FUN_00419510();
  *(undefined4 *)(param_1 + 0xaa8) = 0;
  *(undefined4 *)(param_1 + 0xab0) = DAT_008b84c8;
  *(undefined4 *)(param_1 + 0xab4) = DAT_008b84cc;
  *(undefined4 *)(param_1 + 0xab8) = 0;
  *(undefined4 *)(param_1 + 0xac0) = DAT_008b84c8;
  *(undefined4 *)(param_1 + 0xac4) = DAT_008b84cc;
  *(undefined4 *)(param_1 + 0xac8) = 0;
  *(undefined4 *)(param_1 + 0xad0) = DAT_008b84c8;
  *(undefined4 *)(param_1 + 0xad4) = DAT_008b84cc;
  *(undefined4 *)(param_1 + 0xaf8) = 0;
  *(undefined4 *)(param_1 + 0xb00) = DAT_008b84c8;
  *(undefined4 *)(param_1 + 0xb04) = DAT_008b84cc;
  FUN_0041c030();
  puVar2 = (undefined4 *)(param_1 + 0xe88);
  iVar1 = 0x4f;
  do {
    FUN_00452e40(puVar2);
    puVar2 = puVar2 + 0x24;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_0041c030();
  FUN_0041c030();
  FUN_0041c030();
  *(undefined4 *)(param_1 + 0x48f8) = 0;
  *(undefined4 *)(param_1 + 0x4900) = DAT_008b84c8;
  *(undefined4 *)(param_1 + 0x4904) = DAT_008b84cc;
  iVar1 = 0x1f;
  do {
    FUN_004418c0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  iVar1 = 0x1f;
  do {
    FUN_0041c030();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_00456d50();
  *(undefined4 *)(param_1 + 0xfafc) = 0;
  *(undefined4 *)(param_1 + 0xfb00) = 0;
  *(undefined4 *)(param_1 + 0xfb04) = 0;
  FUN_0041c030();
  FUN_00452e40((undefined4 *)(param_1 + 0xfef0));
  FUN_0045c7b0();
  return param_1;
}

