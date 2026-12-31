// rglRender_context::set_as_active_render_context()  macOS 0x1008fdd52

undefined8
FUN_1008fdd52(long param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_4 & 1) != 0) {
    _glClearColor((float)(param_5 >> 0x10 & 0xff) / 255.0,(float)(param_5 >> 8 & 0xff) / 255.0,
                  (float)(param_5 & 0xff) / 255.0,(float)(param_5 >> 0x18) / 255.0);
    uVar1 = 0x4000;
  }
  if ((param_4 & 2) == 0) {
    if (uVar1 == 0) {
      return 0;
    }
  }
  else {
    _glDepthMask(1);
    uVar1 = uVar1 | 0x100;
  }
  _glClear(uVar1);
  if ((*(long *)(param_1 + 0x270) != 0) && (*(char *)(*(long *)(param_1 + 0x270) + 5) == '\0')) {
    _glDepthMask(0);
  }
  return 0;
}

