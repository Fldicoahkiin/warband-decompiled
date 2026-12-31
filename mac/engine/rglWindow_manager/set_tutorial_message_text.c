// rglWindow_manager::set_tutorial_message_text(rglString const&, int const&, int const&)  macOS 0x100a20a02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a20a02(undefined8 param_1,int *param_2,int *param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int local_e0 [4];
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  float local_c4;
  undefined1 local_c0 [8];
  undefined1 *local_b8;
  int local_ac;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab1754(local_c0,param_1);
  cVar1 = FUN_100ab18fe(local_c0,&DAT_10384b890);
  if ((cVar1 != '\0') && (DAT_10384b928 == *param_2)) {
    if ((DAT_10384b92c == (float)DAT_10383efa8) &&
       (!NAN(DAT_10384b92c) && !NAN((float)DAT_10383efa8))) {
      if ((DAT_10384b930 == DAT_10383efa8._4_4_) &&
         (!NAN(DAT_10384b930) && !NAN(DAT_10383efa8._4_4_))) goto LAB_100a20b65;
    }
  }
  _DAT_10383ed20 = FUN_1008d719a(&DAT_10384ba20);
  FUN_1008d7392(&DAT_10383ebd0);
  if (0 < local_ac) {
    uVar3 = 0x110;
    if (DAT_10383efb0 == '\0') {
      uVar3 = 0x100;
    }
    local_c8 = 0;
    local_d0 = (float)DAT_10383efa8;
    local_cc = DAT_10383efa8._4_4_;
    local_e0[0] = *param_2;
    local_e0[1] = 0xbeb33333;
    local_e0[2] = 0x3eb33333;
    local_e0[3] = 0x3e99999a;
    FUN_10091336a(DAT_1014a4040,local_c0,&local_c8,&local_d0,&DAT_10383ebd0,local_e0,local_e0 + 1,
                  local_e0 + 2,uVar3,local_e0 + 3);
  }
  FUN_100ab1816(&DAT_10384b890,local_c0);
  DAT_10384b928 = *param_2;
LAB_100a20b65:
  _DAT_10384b92c = CONCAT44(DAT_10383efa8._4_4_,(float)DAT_10383efa8);
  if (local_ac < 1) {
    DAT_10383ee88 = 0;
    _DAT_10383eab8 = 0;
  }
  else {
    DAT_10383ee88 = 1;
    _DAT_10383eab8 = 1;
    FUN_1008dcff0(&DAT_10383ebd0);
    if (DAT_10383ea31 == '\0') {
      puVar2 = &DAT_10383e800;
      do {
        puVar2 = *(undefined **)(puVar2 + 0xb0);
      } while (puVar2[0x231] == '\0');
    }
    else {
      puVar2 = &DAT_10383e800;
    }
    if (*(long *)(puVar2 + 0x1f0) != *(long *)(puVar2 + 0x1e8)) {
      local_cc = DAT_10383ef68 + -0.02;
      local_d0 = -0.37;
      local_c4 = DAT_10383ef78 + 0.02;
      local_c8 = 0x3ebd70a4;
      FUN_100ab69b8(&DAT_10383e800);
    }
  }
  if (DAT_10383e950 == 0) {
    DAT_10383e950 = FUN_1008d719a(&DAT_10384ba20);
  }
  DAT_10383efc8 = 0 < *param_3;
  _DAT_10383efc0 = (&DAT_101843d90)[DAT_10383efb8] - (long)(int)((float)-*param_3 * 100000.0);
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

