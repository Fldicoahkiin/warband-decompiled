// hkpMotion::hkpMotion()  macOS 0x1007b9010

void FUN_1007b9010(undefined8 *param_1)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100db6d70;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  FUN_1007fb1c0(param_1 + 4,&local_18,&local_28);
  *(undefined2 *)((long)param_1 + 0xc4) = 0;
  *(undefined2 *)((long)param_1 + 0xc6) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *(undefined1 *)((long)param_1 + 0xd) = 0xff;
  *(undefined4 *)((long)param_1 + 0xe) = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  *(undefined2 *)((long)param_1 + 0x132) = 0x3f80;
  return;
}

