// Network_manager::reset_network()  macOS 0x1008e600c

/* WARNING: Removing unreachable block (ram,0x0001008e61b1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008e600c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  ulong uVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  undefined *local_60;
  undefined1 local_58;
  double local_50;
  double local_48;
  double local_40;
  timespec local_38;
  
  local_60 = &DAT_10145c148;
  local_58 = 1;
  FUN_100a64712(&DAT_10145c148,1);
  if ((DAT_101464ca8 == 1) && (DAT_101846e24 == '\0')) {
    if (DAT_101846f28 == 0) goto LAB_1008e60af;
    local_38.tv_sec = (ulong)local_38.tv_sec._4_4_ << 0x20;
    FUN_100a2305a();
  }
  else {
    local_38.tv_sec = CONCAT44(local_38.tv_sec._4_4_,1);
    piVar6 = &DAT_1018572f0;
    uVar5 = 0;
    bVar4 = false;
    do {
      if (*piVar6 != 0) {
        bVar4 = true;
        FUN_100a2305a(&local_38);
      }
      local_38.tv_sec = CONCAT44(local_38.tv_sec._4_4_,(int)uVar5 + 2);
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 0x40f2;
    } while (uVar5 < 0xf9);
    if (!bVar4) goto LAB_1008e60af;
  }
  dVar7 = (double)FUN_100906ccc(5);
  local_48 = dVar7 + 1.5;
  do {
    piVar6 = DAT_10145c1f8;
    local_38.tv_sec = local_38.tv_sec & 0xffffffffffffff00;
    uVar2 = 0;
    local_50 = dVar7;
    do {
      iVar1 = FUN_100a6cc6b(piVar6);
      if (999 < uVar2) break;
      uVar2 = uVar2 + 1;
    } while (0 < iVar1);
    if (DAT_101464ca8 == 1) {
      local_38.tv_sec = local_38.tv_sec & 0xffffffffffffff00;
      FUN_100a12f06(&local_38);
      FUN_100a15772();
    }
    else {
      FUN_100a481ee();
      FUN_100a520f2();
      FUN_100a51066();
    }
    local_38.tv_sec = 0;
    local_38.tv_nsec = 40000000;
    _nanosleep(&local_38,(timespec *)0x0);
    local_40 = (double)FUN_100906ccc(5);
    DAT_1012c2680 = (float)(local_40 - local_50);
    DAT_101843d90 = DAT_101843d90 + (long)(DAT_1012c2680 * 100000.0);
    dVar8 = (double)FUN_100906ccc(5);
    dVar7 = local_40;
  } while (dVar8 < local_48);
LAB_1008e60af:
  piVar6 = DAT_10145c1f8;
  if (*DAT_10145c1f8 != -1) {
    _close(*DAT_10145c1f8);
  }
  if (piVar6 != (int *)0x0) {
    operator_delete(piVar6);
  }
  uVar5 = 0xffffffffffffffff;
  puVar3 = &DAT_101846f28;
  do {
    FUN_100909b1e(puVar3);
    uVar5 = uVar5 + 1;
    puVar3 = puVar3 + 0x40f2;
  } while (uVar5 < 0xf9);
  DAT_101846ec8 = 0;
  _DAT_101846ec0 = 0xffffffff;
  DAT_10145c410 = 0;
  DAT_10145c2a0 = 0;
  DAT_10145c298 = 0xbff0000000000000;
  DAT_10145c228 = 0xc08f400000000000;
  DAT_10145c230 = 0;
  DAT_10145c290 = 0;
  _DAT_10145c288 = 0;
  _DAT_10145c280 = 0;
  _DAT_10145c278 = 0;
  _DAT_10145c270 = 0;
  _DAT_10145c268 = 0;
  DAT_10145c1f8 = (int *)0x0;
  _DAT_10145c204 = 0;
  FUN_1008df9c8(&local_60);
  return;
}

