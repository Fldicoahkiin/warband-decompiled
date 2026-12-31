// rglRender_context::reset_rc()  macOS 0x100908626

void FUN_100908626(long param_1)

{
  long lVar1;
  ulong uVar2;
  
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  lVar1 = *(long *)(param_1 + 0x278);
  if (*(long *)(param_1 + 0x280) != lVar1) {
    uVar2 = 0;
    do {
      FUN_1008d7392(*(undefined8 *)(lVar1 + uVar2 * 8));
      uVar2 = uVar2 + 1;
      lVar1 = *(long *)(param_1 + 0x278);
    } while (uVar2 < (ulong)(*(long *)(param_1 + 0x280) - lVar1 >> 3));
  }
  return;
}

