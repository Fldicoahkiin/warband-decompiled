// rglIni_file::read(_IO_FILE*)  macOS 0x100926876

void FUN_100926876(long param_1,FILE *param_2)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined4 local_268 [2];
  undefined1 *local_260;
  undefined8 local_258;
  undefined1 local_250 [128];
  undefined4 local_1d0 [2];
  undefined1 *local_1c8;
  undefined8 local_1c0;
  undefined1 local_1b8 [128];
  char local_138 [256];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_1c8 = local_1b8;
  local_1c0 = 0x80;
  local_1b8[0] = 0;
  local_1d0[0] = 0;
  local_260 = local_250;
  local_258 = 0x80;
  local_250[0] = 0;
  local_268[0] = 0;
  *(undefined4 *)(param_1 + 0x130000) = 0;
  iVar2 = _feof(param_2);
  if (iVar2 == 0) {
    uVar5 = 0;
LAB_1009268e6:
    do {
      uVar3 = _fgetc(param_2);
      local_138[uVar5] = (char)uVar3;
      uVar1 = uVar5 + 1;
      iVar2 = _feof(param_2);
      if ((iVar2 == 0) && (uVar5 < 0xf9)) {
        uVar5 = uVar1;
        if ((uVar3 & 0xff) != 10) goto LAB_1009268e6;
      }
      local_138[(int)uVar1] = '\0';
      if ((local_138[0] != '\n') && (local_138[0] != '#')) {
        if (*(int *)(param_1 + 0x130000) < 0x1000) {
          FUN_100926ab8(param_1,local_138,local_1d0);
          if (0 < local_1c0._4_4_) {
            lVar4 = 0;
            do {
              if ((byte)(local_1c8[lVar4] + 0xbf) < 0x1a) {
                local_1c8[lVar4] = local_1c8[lVar4] + ' ';
              }
              lVar4 = lVar4 + 1;
            } while (lVar4 < local_1c0._4_4_);
          }
          FUN_100ab1816((long)*(int *)(param_1 + 0x130000) * 0x130 + param_1,local_1d0);
          FUN_100ab1816(param_1 + 0x98 + (long)*(int *)(param_1 + 0x130000) * 0x130,local_268);
          *(int *)(param_1 + 0x130000) = *(int *)(param_1 + 0x130000) + 1;
        }
        else {
          FUN_100a66fbe("Too many lines in Ini file. Ignoring...");
        }
      }
      iVar2 = _feof(param_2);
      uVar5 = 0;
    } while (iVar2 == 0);
  }
  if (local_260 != local_250) {
    _free(local_260);
  }
  if (local_1c8 != local_1b8) {
    _free(local_1c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

