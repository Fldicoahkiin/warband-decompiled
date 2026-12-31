// FUN_1007a64d0  macOS 0x1007a64d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007a64d0(void)

{
  undefined *puVar1;
  undefined8 local_28 [2];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  _DAT_10144fef0 = "type";
  _DAT_10144ff00 = 0;
  _DAT_10144fef8 = 0;
  DAT_10144ff08 = 0x18;
  DAT_10144ff09 = 4;
  _DAT_10144ff0a = 0;
  _DAT_10144ff0c = 0x400;
  _DAT_10144ff0e = 0xc;
  _DAT_10144ff10 = 0;
  _DAT_10144ff18 = "dispatchType";
  _DAT_10144ff20 = 0;
  _DAT_10144ff28 = PTR_PTR_1012bd4e0;
  DAT_10144ff30 = 0x18;
  DAT_10144ff31 = 4;
  _DAT_10144ff32 = 0;
  _DAT_10144ff34 = 0;
  _DAT_10144ff36 = 0xd;
  _DAT_10144ff38 = 0;
  _DAT_10144ff40 = "bitsPerKey";
  _DAT_10144ff50 = 0;
  _DAT_10144ff48 = 0;
  DAT_10144ff58 = 4;
  DAT_10144ff59 = 0;
  _DAT_10144ff5a = 0;
  _DAT_10144ff5c = 0;
  _DAT_10144ff5e = 0xe;
  _DAT_10144ff60 = 0;
  _DAT_10144ff68 = "shapeInfoCodecType";
  _DAT_10144ff70 = 0;
  _DAT_10144ff78 = PTR_PTR_1012bd4e8;
  DAT_10144ff80 = 0x18;
  DAT_10144ff81 = 4;
  _DAT_10144ff82 = 0;
  _DAT_10144ff84 = 0;
  _DAT_10144ff86 = 0xf;
  _DAT_10144ff88 = 0;
  FUN_10080e1c0(&DAT_103b850d8,"hkcdShape",&DAT_103b89270,0x10,0,0,0,0,&DAT_10144fef0,4,0,0,0,0);
  FUN_1007a02c0(local_28,0);
  _DAT_103b85128 = "hkcdShape";
  _DAT_103b85130 = "!hkcdShape";
  _DAT_103b85138 = thunk_FUN_1007a02c0;
  _DAT_103b85140 = FUN_1007a6490;
  _DAT_103b85148 = local_28[0];
  _DAT_103b85150 = 0x10;
  FUN_10080e1c0(&DAT_103b85158,"hkcdShapeDispatchType",0,1,0,0,
                &PTR_s_ShapeDispatchTypeEnum_100db4560,1,0,0,0,0,0,0);
  _DAT_103b851a8 = "hkcdShapeDispatchType";
  _DAT_103b851b0 = "!hkcdShapeDispatchType";
  _DAT_103b851b8 = 0;
  _DAT_103b851c0 = FUN_1007a64a0;
  _DAT_103b851c8 = 0;
  _DAT_103b851d0 = 1;
  FUN_10080e1c0(&DAT_103b851d8,"hkcdShapeInfoCodecType",0,1,0,0,
                &PTR_s_ShapeInfoCodecTypeEnum_100db44d0,1,0,0,0,0,0,0);
  _DAT_103b85228 = "hkcdShapeInfoCodecType";
  _DAT_103b85230 = "!hkcdShapeInfoCodecType";
  _DAT_103b85238 = 0;
  _DAT_103b85240 = FUN_1007a64b0;
  _DAT_103b85248 = 0;
  _DAT_103b85250 = 1;
  FUN_10080e1c0(&DAT_103b85258,"hkcdShapeType",0,1,0,0,&PTR_s_ShapeTypeEnum_100db4470,1,0,0,0,0,0,0)
  ;
  _DAT_103b852a8 = "hkcdShapeType";
  _DAT_103b852b0 = "!hkcdShapeType";
  _DAT_103b852b8 = 0;
  _DAT_103b852c0 = FUN_1007a64c0;
  _DAT_103b852c8 = 0;
  _DAT_103b852d0 = 1;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

