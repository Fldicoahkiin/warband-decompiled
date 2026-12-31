// rglWindow_manager::add_context_menu_mesh_line(rglString const&, float, unsigned int)  macOS 0x100a2073e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a2073e(undefined4 param_1,long param_2,undefined4 param_3)

{
  float *pfVar1;
  long *plVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_108;
  float fStack_104;
  float local_f8;
  float fStack_f4;
  undefined4 local_e4;
  undefined8 local_e0;
  float local_d8;
  float fStack_d4;
  undefined8 uStack_d0;
  undefined4 local_c4;
  undefined4 local_c0 [2];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  _local_d8 = CONCAT44(fStack_d4,param_1);
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c4 = param_3;
  if (DAT_10383add8 == (long *)0x0) {
    plVar2 = operator_new(0x3d0);
    FUN_1008d6e5c(plVar2);
    if (DAT_10383add8 != (long *)0x0) {
      (**(code **)(*DAT_10383add8 + 8))();
    }
    DAT_10383eff4 = 0.0;
    DAT_10383add8 = plVar2;
  }
  lVar3 = FUN_1008d719a(&DAT_10384ba20);
  DAT_10383add8[0x2a] = lVar3;
  FUN_100ab1754(local_c0,param_2);
  local_108 = local_d8;
  fStack_104 = local_d8;
  local_f8 = -1.0;
  local_e0 = CONCAT44(local_e0._4_4_,0x3f800000);
  local_e4 = 0;
  FUN_10091336a(DAT_1014a4040,(long)local_c0,&DAT_10383eff4,&local_108,DAT_10383add8,&local_c4,
                &local_f8,(float *)&local_e0,0x10,&local_e4);
  DAT_10383eff4 = DAT_10383eff4 - local_d8;
  FUN_1008dc9c4(DAT_10383add8,&local_108,&local_f8);
  fVar7 = local_f8;
  local_d8 = local_108;
  fStack_d4 = fStack_104;
  uStack_d0 = 0;
  FUN_1008d8058(&DAT_10383ade0);
  pfVar1 = DAT_10383afc8;
  fVar5 = local_d8 + -0.01;
  fVar6 = fStack_d4 + -0.01;
  fVar4 = (fStack_f4 - fStack_d4) + 0.02 + fVar6;
  fVar7 = (fVar7 - local_d8) + 0.02 + fVar5;
  *DAT_10383afc8 = fVar5;
  pfVar1[1] = fVar6;
  pfVar1[2] = 0.0;
  pfVar1[3] = fVar5;
  pfVar1[4] = fVar6;
  pfVar1[5] = 0.0;
  pfVar1 = DAT_10383afc8;
  DAT_10383afc8[6] = fVar7;
  pfVar1[7] = fVar6;
  pfVar1[8] = 0.0;
  pfVar1[9] = fVar7;
  pfVar1[10] = fVar6;
  pfVar1[0xb] = 0.0;
  pfVar1 = DAT_10383afc8;
  DAT_10383afc8[0xc] = fVar7;
  pfVar1[0xd] = fVar4;
  pfVar1[0xe] = 0.0;
  pfVar1[0xf] = fVar7;
  pfVar1[0x10] = fVar4;
  pfVar1[0x11] = 0.0;
  pfVar1 = DAT_10383afc8;
  DAT_10383afc8[0x12] = fVar5;
  pfVar1[0x13] = fVar4;
  pfVar1[0x14] = 0.0;
  pfVar1[0x15] = fVar5;
  pfVar1[0x16] = fVar4;
  pfVar1[0x17] = 0.0;
  DAT_10383b0ac = 1;
  _DAT_10383af30 = FUN_100a1adca();
  local_e0 = DAT_10383efe8;
  FUN_1009fec3c(&DAT_10383a160);
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

