// hkpAabbPhantom::hkpAabbPhantom(hkAabb const&, unsigned int)  macOS 0x1007d1410

void FUN_1007d1410(undefined8 *param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  FUN_1007b4e10(param_1,0,2);
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)((long)param_1 + 0xd4) = 0x80000000;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)((long)param_1 + 0xe4) = 0x80000000;
  *(undefined1 *)(param_1 + 8) = 0xe0;
  *param_1 = &PTR_FUN_100db8410;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 0x80000000;
  *(undefined1 *)(param_1 + 0x24) = 0;
  uVar1 = param_2[1];
  param_1[0x1e] = *param_2;
  param_1[0x1f] = uVar1;
  uVar1 = param_2[3];
  param_1[0x20] = param_2[2];
  param_1[0x21] = uVar1;
  *(undefined4 *)((long)param_1 + 0x4c) = param_3;
  return;
}

