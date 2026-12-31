// Multiplayer_server_window::check(float)  macOS 0x10094a2a0

/* WARNING: Removing unreachable block (ram,0x00010094a3e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10094a2a0(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  long lVar4;
  size_t sVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  undefined4 local_848;
  undefined2 local_844;
  pthread_t local_840;
  timespec local_838 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100939418(param_1 + 0x158);
  fVar10 = (float)((&DAT_101843d90)[*(int *)(param_1 + 0x178)] - *(long *)(param_1 + 0x180)) /
           100000.0;
  if (fVar10 < *(float *)(param_1 + 0x188) || fVar10 == *(float *)(param_1 + 0x188)) {
    if (DAT_1028220a0 != '\0') {
      if (DAT_10145c140 == '\0') {
        DAT_10145c140 = '\x01';
      }
      if (DAT_10145c210 != (pthread_t)0x0) {
        do {
          local_838[0].tv_sec = 0;
          local_838[0].tv_nsec = 10000000;
          _nanosleep(local_838,(timespec *)0x0);
        } while (DAT_10145c210 != (pthread_t)0x0);
      }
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
      FUN_10093ae86(DAT_1018450c8,DAT_102822088,DAT_102822078,0,DAT_1018450fc,DAT_101845104,
                    DAT_101845218);
      FUN_10093b2b2();
      *(undefined1 *)(DAT_1018450c8 + 0xcd91) = 1;
      (**(code **)(*DAT_101846b68 + 0x38))();
      *(undefined4 *)((long)DAT_101846b68 + 0x1c) = 100;
      FUN_1009249b0(&DAT_101846b18,10);
      DAT_10145c141 = 1;
      local_848 = 0;
      local_844 = (undefined2)DAT_10145c21c;
      DAT_10145c1f8 = FUN_100a6c145();
      if (DAT_10145c1f8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Server could not be started due to a network error. Quitting...");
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
        lVar9 = (long)*(int *)(DAT_1018450c8 + 0xc858) * 0x208;
        if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar9)) {
          piVar3 = (int *)(DAT_103839480 + 0x1f0 + lVar9);
          lVar8 = 0;
          lVar9 = 0;
          do {
            FUN_1008e41fe(*(long *)(piVar3 + 2) + lVar8);
            lVar9 = lVar9 + 1;
            lVar8 = lVar8 + 400;
          } while (lVar9 < *piVar3);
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
    *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x158);
    if (*(long **)(param_1 + 400) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 400) + 0x1e0))();
    }
    lVar4 = DAT_1018450c0;
    lVar9 = *(long *)(DAT_1018450c0 + 0x818);
    lVar8 = *(long *)(DAT_1018450c0 + 0x820);
    if ((lVar8 - lVar9 == 0) || (*(int *)(lVar8 + -8) != 0xf)) {
      if (*(int *)(param_1 + 0x1c) == 100) {
        FUN_100939e46(local_838);
      }
      else {
        FUN_1009249b0(&DAT_101846b18);
      }
    }
    else {
      uVar6 = *(undefined4 *)(lVar8 + -4);
      *(undefined4 *)(param_1 + 8) = uVar6;
      lVar7 = lVar8 - lVar9 >> 3;
      if (lVar7 != 0) {
        pvVar1 = (void *)(lVar9 + lVar7 * 8);
        pvVar2 = (void *)(lVar9 + -8 + lVar7 * 8);
        sVar5 = lVar8 - (long)pvVar1;
        lVar9 = (long)sVar5 >> 3;
        if (lVar9 != 0) {
          _memmove(pvVar2,pvVar1,sVar5);
          uVar6 = *(undefined4 *)(param_1 + 8);
        }
        *(void **)(lVar4 + 0x820) = (void *)((long)pvVar2 + lVar9 * 8);
      }
      FUN_100939b00(param_1 + 0x158,*(undefined8 *)(param_1 + 0x150),uVar6,0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

