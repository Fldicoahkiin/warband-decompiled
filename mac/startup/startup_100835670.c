// FUN_100835670  macOS 0x100835670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100835670(void)

{
  undefined *puVar1;
  undefined1 local_e8 [208];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  _DAT_103b8c160 = "atoms";
  _DAT_103b8c168 = &DAT_103b8c9f8;
  _DAT_103b8c170 = 0;
  DAT_103b8c178 = 0x19;
  DAT_103b8c179 = 0;
  _DAT_103b8c17a = 0;
  _DAT_103b8c17c = 0;
  _DAT_103b8c17e = 0x20;
  _DAT_103b8c180 = 0;
  _DAT_103b8c188 = "path";
  _DAT_103b8c190 = &DAT_103b8cc78;
  _DAT_103b8c198 = 0;
  DAT_103b8c1a0 = 0x14;
  DAT_103b8c1a1 = 0x19;
  _DAT_103b8c1a2 = 0;
  _DAT_103b8c1a4 = 0;
  _DAT_103b8c1a6 = 0x40;
  _DAT_103b8c1a8 = 0;
  _DAT_103b8c1b0 = "maxFrictionForce";
  _DAT_103b8c1c0 = 0;
  _DAT_103b8c1b8 = 0;
  DAT_103b8c1c8 = 0xb;
  DAT_103b8c1c9 = 0;
  _DAT_103b8c1ca = 0;
  _DAT_103b8c1cc = 0;
  _DAT_103b8c1ce = 0x48;
  _DAT_103b8c1d0 = 0;
  _DAT_103b8c1d8 = "angularConstrainedDOF";
  _DAT_103b8c1e0 = 0;
  _DAT_103b8c1e8 = PTR_PTR_1012becb0;
  DAT_103b8c1f0 = 0x18;
  DAT_103b8c1f1 = 3;
  _DAT_103b8c1f2 = 0;
  _DAT_103b8c1f4 = 0;
  _DAT_103b8c1f6 = 0x4c;
  _DAT_103b8c1f8 = 0;
  _DAT_103b8c200 = "transform_OS_KS";
  _DAT_103b8c210 = 0;
  _DAT_103b8c208 = 0;
  DAT_103b8c218 = 0x12;
  DAT_103b8c219 = 0;
  _DAT_103b8c21a = 2;
  _DAT_103b8c21c = 0;
  _DAT_103b8c21e = 0x50;
  _DAT_103b8c220 = 0;
  FUN_10080e1c0(&DAT_103b8c228,"hkpPointToPathConstraintData",&DAT_103b8ce48,0xd0,0,0,
                &PTR_s_OrientationConstraintType_100dc3250,1,&DAT_103b8c160,5,0,0,0,0);
  FUN_1008351c0(local_e8,0);
  _DAT_103b8c278 = "hkpPointToPathConstraintData";
  _DAT_103b8c280 = "!hkpPointToPathConstraintData";
  _DAT_103b8c288 = FUN_100835620;
  _DAT_103b8c290 = FUN_100835660;
  _DAT_103b8c298 = &PTR_FUN_100dc4b40;
  _DAT_103b8c2a0 = 0xd0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

