// FUN_10073b7e0  macOS 0x10073b7e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10073b7e0(void)

{
  undefined *puVar1;
  undefined8 local_68 [10];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  _DAT_10144fd00 = "vertexBuffer";
  _DAT_10144fd08 = &DAT_103b77b60;
  _DAT_10144fd10 = 0;
  DAT_10144fd18 = 0x14;
  DAT_10144fd19 = 0x19;
  _DAT_10144fd26 = 0;
  _DAT_10144fd22 = 0;
  _DAT_10144fd1a = 0;
  _DAT_10144fd28 = "material";
  _DAT_10144fd30 = &DAT_103b77db0;
  _DAT_10144fd38 = 0;
  DAT_10144fd40 = 0x14;
  DAT_10144fd41 = 0x19;
  _DAT_10144fd42 = 0;
  _DAT_10144fd44 = 0;
  _DAT_10144fd46 = 8;
  _DAT_10144fd48 = 0;
  _DAT_10144fd50 = "boneMatrixMap";
  _DAT_10144fd58 = &DAT_103b77d30;
  _DAT_10144fd60 = 0;
  DAT_10144fd68 = 0x19;
  DAT_10144fd69 = 0;
  _DAT_10144fd6a = 0;
  _DAT_10144fd6c = 0;
  _DAT_10144fd6e = 0x10;
  _DAT_10144fd70 = 0;
  _DAT_10144fd78 = "primitiveType";
  _DAT_10144fd80 = 0;
  _DAT_10144fd88 = PTR_PTR_1012bd030;
  DAT_10144fd90 = 0x18;
  DAT_10144fd91 = 4;
  _DAT_10144fd92 = 0;
  _DAT_10144fd94 = 0;
  _DAT_10144fd96 = 0x20;
  _DAT_10144fd98 = 0;
  _DAT_10144fda0 = "numPrimitives";
  _DAT_10144fdb0 = 0;
  _DAT_10144fda8 = 0;
  DAT_10144fdb8 = 7;
  DAT_10144fdb9 = 0;
  _DAT_10144fdba = 0;
  _DAT_10144fdbc = 0;
  _DAT_10144fdbe = 0x24;
  _DAT_10144fdc0 = 0;
  _DAT_10144fdc8 = "indexType";
  _DAT_10144fdd0 = 0;
  _DAT_10144fdd8 = PTR_PTR_1012bd028;
  DAT_10144fde0 = 0x18;
  DAT_10144fde1 = 4;
  _DAT_10144fde2 = 0;
  _DAT_10144fde4 = 0;
  _DAT_10144fde6 = 0x28;
  _DAT_10144fde8 = 0;
  _DAT_10144fdf0 = "vertexStartIndex";
  _DAT_10144fe00 = 0;
  _DAT_10144fdf8 = 0;
  DAT_10144fe08 = 7;
  DAT_10144fe09 = 0;
  _DAT_10144fe0a = 0;
  _DAT_10144fe0c = 0;
  _DAT_10144fe0e = 0x2c;
  _DAT_10144fe10 = 0;
  _DAT_10144fe18 = "transformIndex";
  _DAT_10144fe28 = 0;
  _DAT_10144fe20 = 0;
  DAT_10144fe30 = 7;
  DAT_10144fe31 = 0;
  _DAT_10144fe32 = 0;
  _DAT_10144fe34 = 0;
  _DAT_10144fe36 = 0x30;
  _DAT_10144fe38 = 0;
  _DAT_10144fe40 = "indexBufferOffset";
  _DAT_10144fe50 = 0;
  _DAT_10144fe48 = 0;
  DAT_10144fe58 = 7;
  DAT_10144fe59 = 0;
  _DAT_10144fe5a = 0;
  _DAT_10144fe5c = 0;
  _DAT_10144fe5e = 0x34;
  _DAT_10144fe60 = 0;
  FUN_10080e1c0(&DAT_103b78320,"hkMemoryMeshShapeSection",0,0x38,0,0,0,0,&DAT_10144fd00,9,0,0,0,0);
  _DAT_103b78370 = "hkMemoryMeshShapeSection";
  _DAT_103b78378 = "!hkMemoryMeshShape::Section";
  _DAT_103b78380 = FUN_10073b6c0;
  _DAT_103b78388 = FUN_10073b6d0;
  _DAT_103b78390 = 0;
  _DAT_103b78398 = 0x38;
  FUN_10080e1c0(&DAT_103b783a0,"hkMemoryMeshShape",&DAT_103b77f00,0x48,0,0,0,0,
                &PTR_s_sections_100db28b0,4,0,0,0,1);
  FUN_10073bdd0(local_68,0);
  _DAT_103b783f0 = "hkMemoryMeshShape";
  _DAT_103b783f8 = "!hkMemoryMeshShape";
  _DAT_103b78400 = thunk_FUN_10073bdd0;
  _DAT_103b78408 = FUN_10073b7d0;
  _DAT_103b78410 = local_68[0];
  _DAT_103b78418 = 0x48;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

