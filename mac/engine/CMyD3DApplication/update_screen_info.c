// CMyD3DApplication::update_screen_info()  macOS 0x100926c3a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100926c3a(void)

{
  bool bVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined4 local_b8 [2];
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_10383f000 == '\0') {
    bVar1 = false;
  }
  else {
    bVar1 = true;
    if (DAT_10383f001 == '\0') {
      bVar1 = DAT_10384a018 <= 0.5;
    }
  }
  DAT_10383ad98 = DAT_101465234;
  DAT_10383ad9c = DAT_101465238;
  _DAT_10383ada4 = SQRT((float)DAT_101465238 / (float)DAT_101465234);
  DAT_10383ada0 = 1.0 / _DAT_10383ada4;
  DAT_10384a018 = ((float)DAT_101465238 / (float)DAT_101465234) / 0.75;
  if (DAT_10383f000 == '\0') {
    if (!bVar1) goto LAB_100926dc5;
LAB_100926d43:
    FUN_100ab16ee(local_b8,"ui_widescreen_mode_off");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_b8);
  }
  else {
    if (DAT_10383f001 == '\0') {
      if (!(bool)(bVar1 ^ DAT_10384a018 <= 0.5)) goto LAB_100926dc5;
      if (0.5 < DAT_10384a018) goto LAB_100926d43;
    }
    else if (bVar1) goto LAB_100926dc5;
    FUN_100ab16ee(local_b8,"ui_widescreen_mode_on");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_b8);
  }
  if (local_b0 != local_a0) {
    _free(local_b0);
  }
  local_b8[0] = 0xffffffff;
  FUN_100a1fcde(uVar2,local_b8,0);
  plVar3 = (long *)FUN_1008e045c(&DAT_10145cd20,"\n");
  plVar3 = (long *)(**(code **)(*plVar3 + 0x18))(plVar3,uVar2);
  (**(code **)(*plVar3 + 0x20))(plVar3,"\n");
LAB_100926dc5:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

