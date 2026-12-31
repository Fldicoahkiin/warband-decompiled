// wait_directx_operations()  macOS 0x1008df6bc

/* WARNING: Removing unreachable block (ram,0x0001008df854) */

void FUN_1008df6bc(void)

{
  undefined4 *puVar1;
  int iVar2;
  ulong uVar3;
  undefined *local_f8;
  undefined1 local_f0;
  timespec local_e8;
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [128];
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  local_f8 = &DAT_103839858;
  local_f0 = 1;
  FUN_100a64712(&DAT_103839858,1);
  puVar1 = DAT_1038398b8;
  local_d0 = 0x80;
  local_c8[0] = 0;
  local_e8.tv_nsec = (ulong)local_e8.tv_nsec._4_4_ << 0x20;
  local_e8.tv_sec = CONCAT44(local_e8.tv_sec._4_4_,0x1a);
  local_38 = 0;
  local_d8 = local_c8;
  if (DAT_1038398b8 < DAT_1038398c0) {
    *DAT_1038398b8 = 0x1a;
    FUN_100ab1754(puVar1 + 2,(long)&local_e8.tv_nsec);
    puVar1[0x2c] = local_38;
    *(undefined8 *)(puVar1 + 0x2a) = local_40;
    *(undefined8 *)(puVar1 + 0x28) = local_48;
    DAT_1038398b8 = DAT_1038398b8 + 0x2e;
  }
  else {
    FUN_1008e0166(&DAT_1038398b0,&local_e8);
  }
  if (local_d8 != local_c8) {
    _free(local_d8);
  }
  FUN_1008df9c8(&local_f8);
  FUN_100a453b4(DAT_103886dc8);
  iVar2 = _SDL_AtomicGet(&DAT_103839800);
  if (iVar2 != -1) {
    _SDL_AtomicAdd(&DAT_103839800,0xffffffff);
    _SDL_AtomicGet(&DAT_103839800);
    _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
  }
  local_e8.tv_sec = (__darwin_time_t)&DAT_103839858;
  local_e8.tv_nsec = CONCAT71(local_e8.tv_nsec._1_7_,1);
  FUN_100a64712(&DAT_103839858);
  uVar3 = (long)DAT_1038398b8 - DAT_1038398b0;
  FUN_1008df9c8(&local_e8);
  if ((int)(uVar3 >> 3) * -0x1642c859 != 0) {
    do {
      local_e8.tv_sec = 0;
      local_e8.tv_nsec = 10000000;
      _nanosleep(&local_e8,(timespec *)0x0);
      local_e8.tv_sec = (__darwin_time_t)&DAT_103839858;
      local_e8.tv_nsec = CONCAT71(local_e8.tv_nsec._1_7_,1);
      FUN_100a64712(&DAT_103839858);
      uVar3 = (long)DAT_1038398b8 - DAT_1038398b0;
      FUN_1008df9c8(&local_e8);
    } while ((int)(uVar3 >> 3) * -0x1642c859 != 0);
  }
  if (iVar2 != -1) {
    FUN_100a64712(&DAT_103839800,1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

