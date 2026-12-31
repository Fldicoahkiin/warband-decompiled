// FUN_10090aa9c  macOS 0x10090aa9c

void FUN_10090aa9c(long param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  int local_16c [3];
  char *local_160;
  undefined8 local_158;
  char local_150 [128];
  undefined4 local_d0 [2];
  char *local_c8;
  undefined8 local_c0;
  char local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c8 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = '\0';
  local_d0[0] = 0;
  (**(code **)(*param_2 + 0x78))(param_2,local_d0);
  if (local_c0._4_4_ != 0) {
    iVar1 = _strcmp(local_c8,"none");
    if (iVar1 == 0) goto LAB_10090ab2e;
  }
  uVar2 = FUN_100a5e5fe(local_d0);
  uVar2 = FUN_10090b54a(uVar2);
  *(undefined8 *)(param_1 + 0xa8) = uVar2;
LAB_10090ab2e:
  FUN_10090b702(param_2,param_1 + 0x68);
  (**(code **)(*param_2 + 0x88))(param_2,local_16c);
  FUN_1008dd2e4((long *)(param_1 + 0x120),(long)local_16c[0]);
  if (0 < local_16c[0]) {
    lVar4 = 0;
    do {
      local_158 = 0x80;
      local_150[0] = '\0';
      local_16c[1] = 0;
      local_160 = local_150;
      (**(code **)(*param_2 + 0x78))(param_2,local_16c + 1);
      pcVar3 = local_160;
      if (local_158._4_4_ == 0) {
LAB_10090abda:
        uVar2 = FUN_100a5d7b0(&DAT_10384ba20,(long)(local_16c + 1));
        uVar2 = FUN_1008d7db0(uVar2);
        *(undefined8 *)(*(long *)(param_1 + 0x120) + lVar4 * 8) = uVar2;
        pcVar3 = local_160;
      }
      else {
        iVar1 = _strcmp(local_160,"none");
        if (iVar1 != 0) goto LAB_10090abda;
      }
      if (pcVar3 != local_150) {
        _free(pcVar3);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < local_16c[0]);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

