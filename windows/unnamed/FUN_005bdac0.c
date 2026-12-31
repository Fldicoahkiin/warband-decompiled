// FUN_005bdac0  Windows 0x5bdac0

void * __thiscall FUN_005bdac0(void *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00452fb0(param_1,param_2);
  *(undefined4 *)((int)param_1 + 0x90) = param_2[0x24];
  *(undefined4 *)((int)param_1 + 0x94) = param_2[0x25];
  *(undefined4 *)((int)param_1 + 0x98) = param_2[0x26];
  *(undefined4 *)((int)param_1 + 0x9c) = param_2[0x27];
  *(undefined4 *)((int)param_1 + 0xa0) = param_2[0x28];
  *(undefined4 *)((int)param_1 + 0xa4) = param_2[0x29];
  FUN_00452fb0((void *)((int)param_1 + 0xa8),param_2 + 0x2a);
  *(undefined4 *)((int)param_1 + 0x138) = param_2[0x4e];
  *(undefined4 *)((int)param_1 + 0x13c) = param_2[0x4f];
  *(undefined4 *)((int)param_1 + 0x140) = param_2[0x50];
  *(undefined4 *)((int)param_1 + 0x144) = param_2[0x51];
  FUN_005bc250(param_2 + 0x52);
  FUN_005bc250(param_2 + 0x56);
  FUN_005bc250(param_2 + 0x5a);
  FUN_00599040(param_2 + 0x5e);
  *(undefined4 *)((int)param_1 + 0x188) = param_2[0x62];
  puVar1 = (undefined4 *)((int)param_1 + 0x18c);
  iVar2 = 0x40;
  do {
    *puVar1 = *(undefined4 *)(((int)param_2 - (int)param_1) + (int)puVar1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)((int)param_1 + 0x28c) = param_2[0xa3];
  *(undefined4 *)((int)param_1 + 0x290) = param_2[0xa4];
  *(undefined4 *)((int)param_1 + 0x294) = param_2[0xa5];
  *(undefined4 *)((int)param_1 + 0x298) = param_2[0xa6];
  FUN_00598e40(param_2 + 0xa7);
  FUN_00598e40(param_2 + 0xab);
  FUN_005bc3d0(param_2 + 0xaf);
  *(undefined4 *)((int)param_1 + 0x2cc) = param_2[0xb3];
  *(undefined4 *)((int)param_1 + 0x2d0) = param_2[0xb4];
  *(undefined4 *)((int)param_1 + 0x2d4) = param_2[0xb5];
  *(undefined4 *)((int)param_1 + 0x2d8) = param_2[0xb6];
  *(undefined4 *)((int)param_1 + 0x2dc) = param_2[0xb7];
  *(undefined4 *)((int)param_1 + 0x2e0) = param_2[0xb8];
  *(undefined4 *)((int)param_1 + 0x2e4) = param_2[0xb9];
  *(undefined4 *)((int)param_1 + 0x2e8) = param_2[0xba];
  *(undefined4 *)((int)param_1 + 0x2ec) = param_2[0xbb];
  *(undefined4 *)((int)param_1 + 0x2f0) = param_2[0xbc];
  *(undefined4 *)((int)param_1 + 0x2f4) = param_2[0xbd];
  *(undefined4 *)((int)param_1 + 0x2f8) = param_2[0xbe];
  return param_1;
}

