// _mbnet_protocol_send_outgoing_commands  macOS 0x100a6c2c3

undefined4 FUN_100a6c2c3(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  bool bVar7;
  double dVar8;
  ulong local_c80;
  long local_c78;
  int *local_c70;
  undefined4 *local_c68;
  double local_c60;
  undefined2 *local_c58;
  undefined2 local_c4e;
  undefined4 local_c4c;
  undefined1 *local_c48;
  long local_c40;
  void *local_660;
  ulong local_658;
  uint local_650;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  ulong local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c68 = param_1;
  local_c60 = (double)FUN_100906ccc();
  dVar8 = local_c60 + -0.5;
  puVar6 = &DAT_101846f88;
  uVar4 = 0;
  local_c4c = 0;
  do {
    local_c70 = &DAT_10184e828 + uVar4 * 0x40f2;
    if ((&DAT_101846f28)[uVar4 * 0x40f2] != 0) {
      puVar1 = &DAT_101846f78 + uVar4 * 0x81e4;
      local_c58 = puVar1;
      if (*local_c70 == 0) {
        if ((DAT_101464ca8 == 1) && (DAT_101846e24 == '\0')) {
          if ((uVar4 == 0) && ((DAT_10145c141 != '\0' && (0 < DAT_101846ec0)))) {
LAB_100a6c4be:
            if ((double)(&DAT_101856400)[uVar4 * 0x2079] <= dVar8 &&
                dVar8 != (double)(&DAT_101856400)[uVar4 * 0x2079]) {
              local_640 = 0x2ee000000000;
              local_58 = (void *)0x0;
              local_50 = local_638;
              local_40 = 0;
              local_48 = 0;
              local_c4e = 0;
              local_c48 = (undefined1 *)CONCAT44(local_c48._4_4_,0x10);
              local_c80 = local_c80 & 0xffffffff00000000;
              FUN_1008da49c(&local_640,&local_c4e,&local_c48,&local_c80);
              FUN_1008ef900(&local_c48,&local_640,&DAT_101846f7c + uVar4 * 0x40f2,local_c58);
              local_c80 = local_658;
              local_c78 = (long)(int)((((int)local_650 >> 3) + 1) - (uint)((local_650 & 7) == 0));
              iVar2 = FUN_100a456c1(*local_c68,&DAT_101846f80 + uVar4 * 0x40f2,&local_c80);
              if (iVar2 < 0) {
                local_c4c = 0xffffffff;
              }
              else {
                DAT_10145c424 = DAT_10145c424 + (int)local_c78;
                (&DAT_101856484)[uVar4 * 0x40f2] = (&DAT_101856484)[uVar4 * 0x40f2] + (int)local_c78
                ;
                (&DAT_101856400)[uVar4 * 0x2079] = local_c60;
              }
              if (local_660 != (void *)0x0) {
                operator_delete(local_660);
                local_660 = (void *)0x0;
              }
              if (local_58 != (void *)0x0) {
                operator_delete(local_58);
                local_58 = (void *)0x0;
              }
            }
          }
        }
        else if (((&DAT_101846f28)[uVar4 * 0x40f2] == 2) && ((uVar4 != 0 && (DAT_101464ca8 != 1))))
        goto LAB_100a6c4be;
      }
      else if (0 < *local_c70) {
        lVar3 = 0;
        puVar5 = puVar6;
        do {
          FUN_1008ef900(&local_640,puVar5,&DAT_101846f7c + uVar4 * 0x40f2,puVar1);
          local_c48 = local_50;
          local_c40 = (long)(int)((((int)local_48 >> 3) + 1) - (uint)((local_48 & 7) == 0));
          iVar2 = FUN_100a456c1(*local_c68,&DAT_101846f80 + uVar4 * 0x40f2,&local_c48);
          if (iVar2 < 0) {
            local_c4c = 0xffffffff;
          }
          else {
            DAT_10145c424 = DAT_10145c424 + (int)local_c40;
            (&DAT_101856484)[uVar4 * 0x40f2] = (&DAT_101856484)[uVar4 * 0x40f2] + (int)local_c40;
            (&DAT_101856400)[uVar4 * 0x2079] = local_c60;
          }
          if (local_58 != (void *)0x0) {
            operator_delete(local_58);
            local_58 = (void *)0x0;
          }
          lVar3 = lVar3 + 1;
          puVar5 = puVar5 + 0xc1;
        } while (lVar3 < *local_c70);
      }
    }
    *local_c70 = 0;
    puVar6 = puVar6 + 0x2079;
    bVar7 = 0xf8 < uVar4;
    uVar4 = uVar4 + 1;
    if (bVar7) {
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return local_c4c;
    }
  } while( true );
}

