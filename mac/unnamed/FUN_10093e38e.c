// FUN_10093e38e  macOS 0x10093e38e

void FUN_10093e38e(undefined4 *param_1,undefined4 *param_2)

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  undefined1 local_10f8 [24];
  undefined4 local_10e0;
  undefined8 local_10d8;
  undefined4 local_10d0;
  undefined8 local_10c8;
  undefined4 local_10c0;
  undefined8 local_10b8;
  undefined4 local_10b0;
  undefined8 local_10a8;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_1 = *param_2;
  pvVar2 = *(void **)(param_1 + 2);
  *(void **)(param_1 + 4) = pvVar2;
  iVar3 = 8;
  while( true ) {
    local_10e0 = 2;
    local_10d8 = DAT_101843da0;
    local_10d0 = 2;
    local_10c8 = DAT_101843da0;
    local_10c0 = 2;
    local_10b8 = DAT_101843da0;
    local_10b0 = 2;
    local_10a8 = DAT_101843da0;
    if (pvVar2 < *(void **)(param_1 + 6)) {
      _memcpy(pvVar2,local_10f8,0x10c0);
      lVar1 = *(long *)(param_1 + 4) + 0x10c0;
      *(long *)(param_1 + 4) = lVar1;
    }
    else {
      FUN_10093e532(param_1 + 2,local_10f8);
      lVar1 = *(long *)(param_1 + 4);
    }
    *(undefined4 *)(lVar1 + -0x10b0) = 1;
    *(undefined4 *)(lVar1 + -0x1058) = 0x41a00000;
    *(undefined8 *)(lVar1 + -0x10c0) = 0xffffffff;
    *(undefined8 *)(lVar1 + -0x10b8) = 0x300000000;
    *(undefined4 *)(lVar1 + -0x1068) = 0;
    *(undefined4 *)(lVar1 + -0x1064) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x1060) = 0x41a00000;
    *(undefined4 *)(lVar1 + -0x105c) = 0x41a00000;
    *(undefined8 *)(lVar1 + -0x1038) = 0x3a83126f00000000;
    *(undefined4 *)(lVar1 + -0x1030) = 0;
    *(undefined4 *)(lVar1 + -0x1020) = 2;
    *(undefined8 *)(lVar1 + -0x101c) = *(undefined8 *)(lVar1 + -0x1060);
    *(undefined8 *)(lVar1 + -0x1014) = *(undefined8 *)(lVar1 + -0x1058);
    *(undefined8 *)(lVar1 + -0x1040) = 0;
    *(undefined8 *)(lVar1 + -0x1050) = 0;
    *(undefined4 *)(lVar1 + -0x1048) = 0;
    *(undefined8 *)(lVar1 + -0x100c) = 0xffffffff;
    *(undefined8 *)(lVar1 + -0x1028) = 0x400000000;
    if (iVar3 == 0) break;
    pvVar2 = *(void **)(param_1 + 4);
    iVar3 = iVar3 + -1;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

