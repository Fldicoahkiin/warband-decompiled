// Multiplayer_server_window::check(float)  macOS 0x10094a2a0

/* WARNING: Removing unreachable block (ram,0x00010094a3e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10094a2a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9)

{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  long lVar4;
  size_t sVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 extraout_RDX;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  undefined8 extraout_XMM0_Qa;
  undefined1 uVar15;
  ulong in_stack_fffffffffffff798;
  undefined4 local_848;
  undefined2 local_844;
  pthread_t local_840;
  timespec local_838 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100939418(param_9 + 0x158);
  fVar14 = (float)((&DAT_101843d90)[*(int *)(param_9 + 0x178)] - *(long *)(param_9 + 0x180)) /
           100000.0;
  if (fVar14 < *(float *)(param_9 + 0x188) || fVar14 == *(float *)(param_9 + 0x188)) {
    if (DAT_1028220a0 != '\0') {
      if (DAT_10145c140 == '\0') {
        DAT_10145c140 = '\x01';
      }
      if (DAT_10145c210 != (pthread_t)0x0) {
        in_stack_fffffffffffff798 = 0;
        do {
          local_838[0].tv_nsec = 10000000;
          local_838[0].tv_sec = in_stack_fffffffffffff798;
          _nanosleep(local_838,(timespec *)0x0);
        } while (DAT_10145c210 != (pthread_t)0x0);
      }
      uVar15 = (undefined1)in_stack_fffffffffffff798;
      DAT_10145c228 = 0xc08f400000000000;
      DAT_10145c230 = 0;
      DAT_10145c290 = 0;
      _DAT_10145c288 = 0;
      _DAT_10145c280 = 0;
      _DAT_10145c278 = 0;
      _DAT_10145c270 = 0;
      _DAT_10145c268 = 0;
      if ((DAT_101464ca8 | 1) == 3) {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        DAT_102822090 = DAT_1012c4b10 >> 0x10 & 0x7fff;
      }
      FUN_100a226c6();
      DAT_101845234 = DAT_102822088;
      _DAT_101845238 = DAT_102822078;
      _DAT_10184523c = 0;
      uVar10 = (ulong)DAT_1018450fc;
      uVar11 = (ulong)DAT_101845104;
      uVar6 = 0;
      FUN_10093ae86(DAT_1018450c8);
      FUN_10093b2b2();
      *(undefined1 *)(DAT_1018450c8 + 0xcd91) = 1;
      (**(code **)(*DAT_101846b68 + 0x38))();
      *(undefined4 *)((long)DAT_101846b68 + 0x1c) = 100;
      uVar8 = 10;
      FUN_1009249b0(&DAT_101846b18);
      DAT_10145c141 = 1;
      local_848 = 0;
      local_844 = (undefined2)DAT_10145c21c;
      DAT_10145c1f8 = FUN_100a6c145();
      if (DAT_10145c1f8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(extraout_XMM0_Qa,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      "Server could not be started due to a network error. Quitting...",uVar8,
                      extraout_RDX,uVar6,uVar10,uVar11,uVar15);
      }
      if (DAT_10145c114 != 0) {
        DAT_10145c114 = 0;
      }
      FUN_1008e40b0(&DAT_101846dd0);
      FUN_100a226c6();
      local_838[0].tv_sec = local_838[0].tv_sec & 0xffffffff00000000;
      DAT_101846ec0 = FUN_100a22594(local_838,&local_848);
      local_840 = (pthread_t)0x0;
      FUN_100a22dfc(0,local_838,0);
      if ((DAT_101464ca8 | 1) == 3) {
        _DAT_10145d638 = (long)DAT_101846ec0;
        lVar13 = (long)*(int *)(DAT_1018450c8 + 0xc858) * 0x208;
        if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar13)) {
          piVar3 = (int *)(DAT_103839480 + 0x1f0 + lVar13);
          lVar12 = 0;
          lVar13 = 0;
          do {
            FUN_1008e41fe(*(long *)(piVar3 + 2) + lVar12);
            lVar13 = lVar13 + 1;
            lVar12 = lVar12 + 400;
          } while (lVar13 < *piVar3);
        }
      }
      (&DAT_1018562c0)[(long)DAT_101846ec0 * 0x40f2] = 1;
      _pthread_create(&local_840,(pthread_attr_t *)0x0,(void **)FUN_1008e4414,(void *)0x0);
      DAT_10145c210 = local_840;
      _pthread_create(&local_840,(pthread_attr_t *)0x0,(void **)FUN_1008e44f8,(void *)0x0);
    }
  }
  else {
    DAT_1018450d0 = 0;
    *(undefined8 *)(param_9 + 0x160) = *(undefined8 *)(param_9 + 0x158);
    if (*(long **)(param_9 + 400) != (long *)0x0) {
      (**(code **)(**(long **)(param_9 + 400) + 0x1e0))();
    }
    lVar4 = DAT_1018450c0;
    lVar13 = *(long *)(DAT_1018450c0 + 0x818);
    lVar12 = *(long *)(DAT_1018450c0 + 0x820);
    if ((lVar12 - lVar13 == 0) || (*(int *)(lVar12 + -8) != 0xf)) {
      if (*(int *)(param_9 + 0x1c) == 100) {
        FUN_100939e46(local_838);
      }
      else {
        FUN_1009249b0(&DAT_101846b18);
      }
    }
    else {
      uVar7 = *(undefined4 *)(lVar12 + -4);
      *(undefined4 *)(param_9 + 8) = uVar7;
      lVar9 = lVar12 - lVar13 >> 3;
      if (lVar9 != 0) {
        pvVar1 = (void *)(lVar13 + lVar9 * 8);
        pvVar2 = (void *)(lVar13 + -8 + lVar9 * 8);
        sVar5 = lVar12 - (long)pvVar1;
        lVar13 = (long)sVar5 >> 3;
        if (lVar13 != 0) {
          _memmove(pvVar2,pvVar1,sVar5);
          uVar7 = *(undefined4 *)(param_9 + 8);
        }
        *(void **)(lVar4 + 0x820) = (void *)((long)pvVar2 + lVar13 * 8);
      }
      FUN_100939b00(param_9 + 0x158,*(undefined8 *)(param_9 + 0x150),uVar7,0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

