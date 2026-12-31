// Meta_mission::finalize_meta_mission()  macOS 0x10093b300

void FUN_10093b300(void)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int local_c0 [2];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_101845120 != '\0') {
    DAT_101845120 = '\0';
    FUN_10093e1be(DAT_1018450c0,*(undefined4 *)(DAT_1018450c0 + 0x738));
    if (-1 < (int)(&DAT_1018450e0)[DAT_101845218]) {
      iVar1 = FUN_10090e124(DAT_1018450c0 + 0x870);
      if (iVar1 != 0) {
        FUN_10093e1be(DAT_1018450c0,(&DAT_1018450e0)[DAT_101845218]);
        lVar2 = FUN_100909698(DAT_1018450c0 + 0x870,(&DAT_1018450e0)[DAT_101845218]);
        *(undefined1 *)(lVar2 + 0x288) = 1;
        local_c0[0] = 0;
        FUN_100912f86(DAT_1018450c0,(&DAT_1018450e0)[DAT_101845218],local_c0);
        if (local_c0[0] < 1) {
          FUN_100909698(DAT_1018450c0 + 0x870,(&DAT_1018450e0)[DAT_101845218]);
          FUN_100909698(DAT_1018450c0 + 0x870,(&DAT_1018450e0)[DAT_101845218]);
        }
      }
    }
    if (DAT_1018453a8 != '\0') {
      if (-1 < (int)(&DAT_1018450e0)[1 - (long)DAT_101845218]) {
        iVar1 = FUN_10090e124(DAT_1018450c0 + 0x870);
        if (iVar1 != 0) {
          FUN_10093e1be(DAT_1018450c0,(&DAT_1018450e0)[1 - (long)DAT_101845218]);
          lVar2 = FUN_100909698(DAT_1018450c0 + 0x870,(&DAT_1018450e0)[1 - (long)DAT_101845218]);
          *(undefined1 *)(lVar2 + 0x288) = 1;
          local_c0[0] = 0;
          FUN_100912f86(DAT_1018450c0,(&DAT_1018450e0)[1 - (long)DAT_101845218],local_c0);
          if (local_c0[0] < 1) {
            FUN_100909698(DAT_1018450c0 + 0x870,(&DAT_1018450e0)[1 - (long)DAT_101845218]);
          }
        }
      }
    }
    if ((DAT_1018450f4 == 3) || ((DAT_101845244 & 1) != 0)) {
      FUN_10090e31a((ulong)(DAT_1018450e8 & 0xf) * 0x130 +
                    *(long *)(*(long *)(DAT_1018450c0 + 0x850) + (ulong)(DAT_1018450e8 >> 4) * 8));
    }
    lVar2 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
    *(undefined4 *)(lVar2 + 0x230) = 0xffffffff;
    lVar2 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
    *(undefined4 *)(lVar2 + 0x300) = 0;
    iVar1 = FUN_10093e23e();
    if (DAT_101845248 < iVar1) {
      FUN_100ab16ee(local_c0,"ui_some_soldiers_are_ready_to_upgrade");
      uVar3 = FUN_100919c3a(&DAT_1014652a0,local_c0);
      FUN_100a20fd4(uVar3,0xffbbffbb);
      if (local_b8 != local_a8) {
        _free(local_b8);
      }
    }
    lVar2 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
    *(undefined1 *)(lVar2 + 0x288) = 1;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

