// _mbnet_protocol_send_keep_alives_and_ping  macOS 0x100a6c8d9

void FUN_100a6c8d9(undefined4 *param_1)

{
  int iVar1;
  ulong uVar2;
  bool bVar3;
  double dVar4;
  double local_c88;
  double local_c80;
  double local_c78;
  double local_c70;
  ulong local_c68;
  long local_c60;
  undefined4 *local_c58;
  undefined2 local_c4e;
  undefined4 local_c4c;
  undefined4 local_c48 [378];
  void *local_660;
  ulong local_658;
  uint local_650;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c58 = param_1;
  local_c88 = (double)FUN_100906ccc(5);
  local_c4c = 0;
  local_c80 = local_c88 + -1.0;
  local_c78 = local_c88 + -0.5;
  uVar2 = 0;
  local_c70 = local_c88;
LAB_100a6c968:
  do {
    if ((&DAT_101846f28)[uVar2 * 0x40f2] != 0) {
      if ((uVar2 == 0) && (DAT_101464ca8 != 1)) {
        local_c4c = 1;
        uVar2 = 1;
        goto LAB_100a6c968;
      }
      if ((&DAT_101856448)[uVar2 * 0x103c8] != '\0') {
        (&DAT_101856448)[uVar2 * 0x103c8] = 0;
        dVar4 = (double)FUN_100906ccc(5);
        if (0.0 < dVar4 - (double)(&DAT_101856450)[uVar2 * 0x2079]) {
          (&DAT_101856440)[uVar2 * 0x40f2] =
               (&DAT_101856440)[uVar2 * 0x40f2] +
               (int)((dVar4 - (double)(&DAT_101856450)[uVar2 * 0x2079]) * 1000.0);
          (&DAT_101856444)[uVar2 * 0x40f2] = (&DAT_101856444)[uVar2 * 0x40f2] + 1;
        }
      }
      if (((DAT_101464ca8 | 1) != 3) ||
         (local_c80 < (double)(&DAT_101856450)[uVar2 * 0x2079] ||
          local_c80 == (double)(&DAT_101856450)[uVar2 * 0x2079])) {
        if ((&DAT_10184e828)[uVar2 * 0x40f2] == 0) {
          if ((DAT_101464ca8 == 1) && (DAT_101846e24 == '\0')) {
            if ((uVar2 == 0) && ((DAT_10145c141 != '\0' && (0 < DAT_101846ec0)))) {
LAB_100a6caa7:
              if ((double)(&DAT_101856400)[uVar2 * 0x2079] <= local_c78 &&
                  local_c78 != (double)(&DAT_101856400)[uVar2 * 0x2079]) {
                local_640 = 0x2ee000000000;
                local_58 = (void *)0x0;
                local_50 = local_638;
                local_40 = 0;
                local_48 = 0;
                local_c4e = 0;
                local_c48[0] = 0x10;
                local_c68 = local_c68 & 0xffffffff00000000;
                FUN_1008da49c(&local_640,&local_c4e,local_c48,&local_c68);
                FUN_1008ef900(local_c48,&local_640,&DAT_101846f7c + uVar2 * 0x40f2,
                              &DAT_101846f78 + uVar2 * 0x81e4);
                local_c68 = local_658;
                local_c60 = (long)(int)((((int)local_650 >> 3) + 1) - (uint)((local_650 & 7) == 0));
                iVar1 = FUN_100a456c1(*local_c58,&DAT_101846f80 + uVar2 * 0x40f2,&local_c68);
                if (iVar1 >= 0) {
                  DAT_10145c424 = DAT_10145c424 + (int)local_c60;
                  (&DAT_101856484)[uVar2 * 0x40f2] =
                       (&DAT_101856484)[uVar2 * 0x40f2] + (int)local_c60;
                  (&DAT_101856400)[uVar2 * 0x2079] = local_c70;
                }
                if (local_660 != (void *)0x0) {
                  operator_delete(local_660);
                  local_660 = (void *)0x0;
                }
                if (local_58 != (void *)0x0) {
                  operator_delete(local_58);
                  local_58 = (void *)0x0;
                }
                if (iVar1 < 0) goto LAB_100a6cc00;
              }
            }
          }
          else if ((uVar2 != 0) && ((DAT_101464ca8 != 1 && ((&DAT_101846f28)[uVar2 * 0x40f2] == 2)))
                  ) goto LAB_100a6caa7;
        }
      }
      else {
        FUN_100a6c6c5(local_c58,&local_c4c,&local_c88);
      }
    }
    bVar3 = 0xf8 < uVar2;
    uVar2 = uVar2 + 1;
    local_c4c = (undefined4)uVar2;
    if (bVar3) {
LAB_100a6cc00:
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

