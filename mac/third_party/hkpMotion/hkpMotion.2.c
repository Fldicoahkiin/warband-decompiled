// hkpMotion::hkpMotion(hkVector4f const&, hkQuaternionf const&, bool)  macOS 0x1007b90f0

void FUN_1007b90f0(undefined8 *param_1,float *param_2,undefined8 param_3,char param_4)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100db6d70;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  FUN_1007fb1c0(param_1 + 4);
  *(undefined2 *)((long)param_1 + 0xc4) = 0;
  *(undefined2 *)((long)param_1 + 0xc6) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  if (param_4 == '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0xff;
  }
  else {
    *(byte *)((long)param_1 + 0xd) = (byte)(int)*param_2 & 0xf;
  }
  *(undefined4 *)((long)param_1 + 0xe) = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  *(undefined2 *)((long)param_1 + 0x132) = 0x3f80;
  return;
}

