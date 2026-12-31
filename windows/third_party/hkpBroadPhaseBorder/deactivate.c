// hkpBroadPhaseBorder::deactivate()  Windows 0x6d2320

void __fastcall FUN_006d2320(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    puVar2 = (undefined4 *)(param_1 + 0x18);
    FUN_006aa8f0(puVar2,6);
    iVar1 = 6;
    do {
      FUN_006b3d90(param_1 + 0xc);
      FUN_00644830();
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    (**(code **)(*(int *)(param_1 + 8) + 4))(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}

