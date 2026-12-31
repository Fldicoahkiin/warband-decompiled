// FUN_004563c0  Windows 0x4563c0

int __fastcall FUN_004563c0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x50) = 2;
  *(undefined4 *)(param_1 + 0x58) = DAT_008b84d8;
  *(undefined4 *)(param_1 + 0x5c) = DAT_008b84dc;
  *(undefined4 *)(param_1 + 0x60) = 2;
  *(undefined4 *)(param_1 + 0x68) = DAT_008b84d8;
  *(undefined4 *)(param_1 + 0x6c) = DAT_008b84dc;
  *(undefined4 *)(param_1 + 0xa8) = 2;
  *(undefined4 *)(param_1 + 0xb0) = DAT_008b84d8;
  *(undefined4 *)(param_1 + 0xb4) = DAT_008b84dc;
  *(undefined4 *)(param_1 + 0xb8) = 2;
  *(undefined4 *)(param_1 + 0xc0) = DAT_008b84d8;
  *(undefined4 *)(param_1 + 0xc4) = DAT_008b84dc;
  *(undefined4 *)(param_1 + 0xd0) = 2;
  *(undefined4 *)(param_1 + 0xd8) = DAT_008b84d8;
  *(undefined4 *)(param_1 + 0xdc) = DAT_008b84dc;
  *(undefined4 *)(param_1 + 0xe0) = 2;
  *(undefined4 *)(param_1 + 0xe8) = DAT_008b84d8;
  *(undefined4 *)(param_1 + 0xec) = DAT_008b84dc;
  iVar3 = 0x3ff;
  puVar1 = (undefined4 *)(param_1 + 0x1110);
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 4;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  *(undefined4 *)(param_1 + 0x5150) = 2;
  *(undefined4 *)(param_1 + 0x5158) = DAT_008b84d8;
  *(undefined4 *)(param_1 + 0x515c) = DAT_008b84dc;
  *(undefined4 *)(param_1 + 0x5160) = 2;
  *(undefined4 *)(param_1 + 0x5168) = DAT_008b84d8;
  *(undefined4 *)(param_1 + 0x516c) = DAT_008b84dc;
  piVar2 = (int *)FUN_00624936(4);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = param_1 + 0x51b0;
  }
  *(int **)(param_1 + 0x51b0) = piVar2;
  *(undefined4 *)(param_1 + 0x51c0) = 0;
  *(undefined4 *)(param_1 + 0x51c4) = 0;
  *(undefined4 *)(param_1 + 0x51c8) = 0;
  *(undefined4 *)(param_1 + 0x51cc) = 0;
  FUN_00455f80();
  *(undefined4 *)(param_1 + 0x5120) = 0;
  *(undefined4 *)(param_1 + 0x5124) = 0;
  return param_1;
}

