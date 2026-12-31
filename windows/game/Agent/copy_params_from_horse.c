// Agent::copy_params_from_horse()  Windows 0x4a9ad0

void __fastcall FUN_004a9ad0(int param_1)

{
  int iVar1;
  undefined4 local_20 [2];
  float local_18;
  
  iVar1 = (*(uint *)(param_1 + 0x114) & 0xf) * 0x6200 +
          *(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(param_1 + 0x114) >> 4) * 4);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar1 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar1 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar1 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar1 + 0x4c);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar1 + 100);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar1 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar1 + 0x6c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(iVar1 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar1 + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar1 + 0x60);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar1 + 0x70);
  *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(iVar1 + 0x268);
  *(undefined4 *)(param_1 + 0x5f78) = *(undefined4 *)(iVar1 + 0x5f78);
  *(undefined4 *)(param_1 + 0x5f7c) = *(undefined4 *)(iVar1 + 0x5f7c);
  *(undefined4 *)(param_1 + 0x5f80) = *(undefined4 *)(iVar1 + 0x5f80);
  *(undefined4 *)(param_1 + 0x5f84) = *(undefined4 *)(iVar1 + 0x5f84);
  *(undefined4 *)(param_1 + 0x5f68) = *(undefined4 *)(iVar1 + 0x5f68);
  *(undefined4 *)(param_1 + 0x5f6c) = *(undefined4 *)(iVar1 + 0x5f6c);
  *(undefined4 *)(param_1 + 0x5f70) = *(undefined4 *)(iVar1 + 0x5f70);
  *(undefined4 *)(param_1 + 0x5f74) = *(undefined4 *)(iVar1 + 0x5f74);
  *(undefined4 *)(param_1 + 0x334) = *(undefined4 *)(iVar1 + 0x334);
  *(undefined4 *)(param_1 + 700) = *(undefined4 *)(iVar1 + 700);
  *(undefined4 *)(param_1 + 0x2c0) = *(undefined4 *)(iVar1 + 0x2c0);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(iVar1 + 0x128);
  *(undefined4 *)(param_1 + 0x2ac) = *(undefined4 *)(iVar1 + 0x2ac);
  *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(iVar1 + 0x2b0);
  *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(iVar1 + 0x2b4);
  *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(iVar1 + 0x2b8);
  if (*(int *)(param_1 + 0x6b0) != 0) {
    FUN_004265c0(local_20,(undefined4 *)(iVar1 + 0x40));
    local_18 = local_18 + 2.6;
    iVar1 = FUN_0073d1d0();
    iVar1 = iVar1 + 0xa0;
    FUN_0073d1d0(iVar1);
    FUN_006b0750(iVar1);
    FUN_0073d170(local_20);
  }
  return;
}

