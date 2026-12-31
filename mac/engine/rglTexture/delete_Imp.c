// rglTexture::_delete_Imp()  macOS 0x1009061d4

void FUN_1009061d4(long param_1)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined *local_f8;
  undefined1 local_f0;
  undefined4 local_e8 [2];
  undefined4 local_e0 [2];
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [128];
  undefined8 local_48;
  undefined8 local_40;
  int local_38;
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(char *)(param_1 + 0xac) != '\0') {
    if (-1 < *(int *)(param_1 + 0xe8)) {
      FUN_1009052c0();
    }
    if (-1 < *(int *)(param_1 + 0xe4)) {
      FUN_1009052c0();
    }
    lVar3 = *(long *)(param_1 + 0xd8);
    if (lVar3 != 0) {
      iVar2 = *(int *)(param_1 + 0xbc);
      if (0 < iVar2) {
        lVar4 = 1;
        while( true ) {
          if (-1 < *(int *)(lVar3 + -4 + lVar4 * 4)) {
            FUN_1009052c0();
            iVar2 = *(int *)(param_1 + 0xbc);
          }
          if (iVar2 <= lVar4) break;
          lVar3 = *(long *)(param_1 + 0xd8);
          lVar4 = lVar4 + 1;
        }
      }
    }
    iVar2 = *(int *)(param_1 + 0xe0);
    if (-1 < iVar2) {
      local_f8 = &DAT_103839858;
      local_f0 = 1;
      FUN_100a64712(&DAT_103839858,1);
      puVar1 = DAT_1038398b8;
      local_d0 = 0x80;
      local_c8[0] = 0;
      local_e0[0] = 0;
      local_e8[0] = 0x13;
      local_d8 = local_c8;
      local_38 = iVar2;
      if (DAT_1038398b8 < DAT_1038398c0) {
        *DAT_1038398b8 = 0x13;
        FUN_100ab1754(puVar1 + 2,(long)local_e0);
        puVar1[0x2c] = local_38;
        *(undefined8 *)(puVar1 + 0x2a) = local_40;
        *(undefined8 *)(puVar1 + 0x28) = local_48;
        DAT_1038398b8 = DAT_1038398b8 + 0x2e;
      }
      else {
        FUN_1008e0166(&DAT_1038398b0,local_e8);
      }
      if (local_d8 != local_c8) {
        _free(local_d8);
      }
      FUN_1008df9c8(&local_f8);
    }
    *(undefined1 *)(param_1 + 0xac) = 0;
  }
  *(undefined4 *)(param_1 + 0x10c) = 0;
  if (*(int *)(param_1 + 0xf8) != 0) {
    FUN_1009052c0();
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  if (*(void **)(param_1 + 0xd8) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0xd8));
    *(undefined8 *)(param_1 + 0xd8) = 0;
  }
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

