// rglWidget_base::add_extra_text(rglString const&, rglVec2 const&)  macOS 0x10092c37a

void FUN_10092c37a(long param_1,long param_2,float *param_3)

{
  long lVar1;
  undefined8 local_18;
  
  lVar1 = *(long *)(param_1 + 0x228);
  if (*(long *)(param_1 + 0x228) == 0) {
    lVar1 = DAT_1014a4040;
  }
  local_18 = 0x3e99999affffffff;
  FUN_10091336a(lVar1,param_2,param_3 + 1,(float *)(param_1 + 0x2d0),
                *(undefined8 *)(param_1 + 0x1f8),&local_18,param_3,(float *)(param_1 + 0x1b4),0,
                (undefined4 *)((long)&local_18 + 4));
  if (*(char *)(param_1 + 0x223) != '\0') {
    lVar1 = *(long *)(param_1 + 0x1f8);
    if (*(int *)(lVar1 + 0x2c4) != 1) {
      *(undefined4 *)(lVar1 + 0x2c4) = 1;
      *(undefined1 *)(lVar1 + 0x3c9) = 0;
    }
    if (*(int *)(lVar1 + 0x2e4) != 1) {
      *(undefined4 *)(lVar1 + 0x2e4) = 1;
      *(undefined1 *)(lVar1 + 0x3c9) = 0;
    }
  }
  return;
}

