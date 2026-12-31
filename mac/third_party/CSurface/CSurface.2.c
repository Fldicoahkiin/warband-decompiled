// nv_dds::CSurface::CSurface(nv_dds::CSurface const&)  macOS 0x100aadf00

void FUN_100aadf00(undefined8 *param_1,long param_2)

{
  void *pvVar1;
  ulong uVar2;
  
  *param_1 = &PTR_FUN_100dd6c80;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  uVar2 = (ulong)*(uint *)(param_2 + 0x14);
  if (uVar2 == 0) {
    return;
  }
  *(uint *)((long)param_1 + 0x14) = *(uint *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  pvVar1 = operator_new__(uVar2);
  param_1[3] = pvVar1;
  _memcpy(pvVar1,*(void **)(param_2 + 0x18),uVar2);
  return;
}

