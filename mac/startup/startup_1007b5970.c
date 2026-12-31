// FUN_1007b5970  macOS 0x1007b5970

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007b5970(void)

{
  undefined *puVar1;
  undefined1 local_1d8 [448];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b85a48,"hkpSimpleShapePhantomCollisionDetail",0,8,0,0,0,0,
                &PTR_s_collidable_100db6870,1,0,0,1,0);
  _DAT_103b85a98 = "hkpSimpleShapePhantomCollisionDetail";
  _DAT_103b85aa0 = "!hkpSimpleShapePhantom::CollisionDetail";
  _DAT_103b85aa8 = 0;
  _DAT_103b85ab0 = FUN_1007b58d0;
  _DAT_103b85ab8 = 0;
  _DAT_103b85ac0 = 8;
  FUN_10080e1c0(&DAT_103b85ac8,"hkpSimpleShapePhantom",&DAT_103b87268,0x1c0,0,0,0,0,
                &PTR_s_collisionDetails_100db68a0,2,0,0,0,0);
  FUN_1007b4d70(local_1d8,0);
  _DAT_103b85b18 = "hkpSimpleShapePhantom";
  _DAT_103b85b20 = "!hkpSimpleShapePhantom";
  _DAT_103b85b28 = FUN_1007b58e0;
  _DAT_103b85b30 = FUN_1007b5960;
  _DAT_103b85b38 = &PTR_FUN_100db5400;
  _DAT_103b85b40 = 0x1c0;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

