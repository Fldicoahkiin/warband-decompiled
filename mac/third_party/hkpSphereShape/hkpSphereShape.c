// hkpSphereShape::hkpSphereShape(float)  macOS 0x1008a3620

void FUN_1008a3620(undefined4 param_1,undefined8 *param_2)

{
  *(undefined4 *)(param_2 + 1) = 0xffff0001;
  *(undefined1 *)((long)param_2 + 0xc) = 0;
  *(undefined1 *)((long)param_2 + 0xd) = 4;
  *(undefined1 *)((long)param_2 + 0xe) = 0;
  *(undefined1 *)((long)param_2 + 0xf) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = param_1;
  *param_2 = &PTR_FUN_100dcb900;
  return;
}

