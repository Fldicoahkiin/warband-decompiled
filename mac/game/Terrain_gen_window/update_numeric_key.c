// Terrain_gen_window::update_numeric_key()  macOS 0x1009720b8

void FUN_1009720b8(long param_1)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  bool bVar7;
  undefined4 local_178 [2];
  undefined1 *local_170;
  undefined8 local_168;
  undefined1 local_160 [128];
  undefined1 local_e0 [8];
  undefined1 *local_d8;
  undefined1 local_c8 [134];
  char acStack_42 [9];
  undefined1 local_39;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100972214();
  local_170 = local_160;
  local_168 = 0x80;
  local_160[0] = 0;
  local_178[0] = 0;
  FUN_100ab186c(local_178,"0x");
  lVar6 = 5;
  do {
    uVar2 = (&DAT_102826728)[lVar6];
    lVar3 = 8;
    do {
      uVar4 = uVar2 & 0xf;
      uVar2 = uVar2 >> 4;
      cVar1 = (char)uVar4;
      cVar5 = cVar1 + 'W';
      if (uVar4 < 10) {
        cVar5 = cVar1 + '0';
      }
      acStack_42[lVar3] = cVar5;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    local_39 = 0;
    FUN_100ab16ee(local_e0,acStack_42 + 1);
    FUN_100ab192e(local_178,local_e0);
    if (local_d8 != local_c8) {
      _free(local_d8);
    }
    bVar7 = lVar6 != 0;
    lVar6 = lVar6 + -1;
  } while (bVar7);
  (**(code **)(**(long **)(param_1 + 0x2f8) + 0x198))(*(long **)(param_1 + 0x2f8),local_178);
  if (local_170 != local_160) {
    _free(local_170);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

