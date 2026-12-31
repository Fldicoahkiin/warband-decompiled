// rglTable_row::set_selected(bool const&)  macOS 0x100a1d520

void FUN_100a1d520(long param_1,uint param_2)

{
  long *plVar1;
  bool bVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 local_d8;
  float local_d4;
  undefined4 local_d0;
  float local_cc;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(uint *)(param_1 + 0x2f8) = param_2;
  lVar4 = *(long *)(param_1 + 6000);
  if (*(long *)(param_1 + 0x1778) != lVar4) {
    uVar6 = 0;
    do {
      plVar1 = *(long **)(lVar4 + uVar6 * 8);
      if (param_2 == uVar6) {
        bVar2 = true;
        if (plVar1[0x3c] == 0) {
          FUN_100ab16ee(&local_d0,"white_plane");
          uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
          uVar5 = FUN_1008d7db0(uVar5);
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          FUN_1009b95d2(uVar5,0x55000000);
          local_cc = *(float *)((long)plVar1 + 0x2d4) * -0.3;
          local_d0 = 0;
          local_d4 = local_cc + *(float *)(plVar1 + 0x37);
          local_d8 = *(undefined4 *)((long)plVar1 + 0x1b4);
          FUN_100ab69b8(uVar5,&local_d0,&local_d8);
          (**(code **)(*plVar1 + 0x130))(plVar1,3,uVar5);
          bVar2 = param_2 == uVar6;
        }
        *(bool *)((long)plVar1 + 0x21b) = bVar2;
        uVar3 = 0;
      }
      else {
        *(undefined1 *)((long)plVar1 + 0x21b) = 0;
        uVar3 = (undefined1)plVar1[0x7a];
      }
      *(undefined1 *)((long)plVar1 + 0x21d) = uVar3;
      uVar6 = uVar6 + 1;
      lVar4 = *(long *)(param_1 + 6000);
    } while (uVar6 < (ulong)(*(long *)(param_1 + 0x1778) - lVar4 >> 3));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

