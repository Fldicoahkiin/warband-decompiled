// rglResource_manager::get_working_shader(rglString const&)  macOS 0x100a5c042

undefined8
FUN_100a5c042(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 uVar6;
  undefined1 auStack_138 [128];
  undefined1 in_stack_ffffffffffffff48;
  undefined1 *local_b0;
  undefined1 local_a0 [128];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar1 = FUN_100a5c164();
  if (DAT_102822d78 == '\x01') {
    if (DAT_10384bfa0 != 0) goto LAB_100a5c110;
    pcVar5 = "def_shader";
    FUN_100ab16ee(auStack_138 + 0x80);
    DAT_10384bfa0 = FUN_100a5c164(auStack_138 + 0x80);
    puVar3 = local_a0;
    lVar2 = DAT_10384bfa0;
    uVar4 = extraout_RDX;
    uVar6 = extraout_XMM0_Qa;
    if (local_b0 != puVar3) {
      _free(local_b0);
      lVar2 = DAT_10384bfa0;
      uVar4 = extraout_RDX_00;
      uVar6 = extraout_XMM0_Qa_00;
    }
  }
  else {
    if (DAT_10384bfa8 != 0) goto LAB_100a5c110;
    pcVar5 = "def_shader_ffp";
    FUN_100ab16ee(auStack_138 + 0x80);
    lVar2 = FUN_100a5c164(auStack_138 + 0x80);
    puVar3 = local_a0;
    uVar4 = extraout_RDX_01;
    uVar6 = extraout_XMM0_Qa_01;
    DAT_10384bfa8 = lVar2;
    if (local_b0 != puVar3) {
      _free(local_b0);
      lVar2 = DAT_10384bfa8;
      uVar4 = extraout_RDX_02;
      uVar6 = extraout_XMM0_Qa_02;
    }
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  "Unable to Find default shader!",pcVar5,uVar4,puVar3,in_R8,in_R9,
                  in_stack_ffffffffffffff48);
  }
LAB_100a5c110:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1;
}

