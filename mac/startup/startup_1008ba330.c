// FUN_1008ba330  macOS 0x1008ba330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008ba330(void)

{
  undefined *puVar1;
  undefined8 local_88 [13];
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b908d8,"hkpSimpleMeshShapeTriangle",0,0x10,0,0,0,0,&PTR_s_a_100dcda40,4,
                &DAT_100b4ab70,0,0,0);
  _DAT_103b90928 = "hkpSimpleMeshShapeTriangle";
  _DAT_103b90930 = "!hkpSimpleMeshShape::Triangle";
  _DAT_103b90938 = 0;
  _DAT_103b90940 = FUN_1008ba300;
  _DAT_103b90948 = 0;
  _DAT_103b90950 = 0x10;
  _DAT_10145b8a0 = "vertices";
  _DAT_10145b8b0 = 0;
  _DAT_10145b8a8 = 0;
  DAT_10145b8b8 = 0x16;
  DAT_10145b8b9 = 0xc;
  _DAT_10145b8ba = 0;
  _DAT_10145b8bc = 0;
  _DAT_10145b8be = 0x28;
  _DAT_10145b8c0 = 0;
  _DAT_10145b8c8 = "triangles";
  _DAT_10145b8d0 = &DAT_103b908d8;
  _DAT_10145b8d8 = 0;
  DAT_10145b8e0 = 0x16;
  DAT_10145b8e1 = 0x19;
  _DAT_10145b8e2 = 0;
  _DAT_10145b8e4 = 0;
  _DAT_10145b8e6 = 0x38;
  _DAT_10145b8e8 = 0;
  _DAT_10145b8f0 = "materialIndices";
  _DAT_10145b900 = 0;
  _DAT_10145b8f8 = 0;
  DAT_10145b908 = 0x16;
  DAT_10145b909 = 4;
  _DAT_10145b90a = 0;
  _DAT_10145b90c = 0;
  _DAT_10145b90e = 0x48;
  _DAT_10145b910 = 0;
  _DAT_10145b918 = "radius";
  _DAT_10145b928 = 0;
  _DAT_10145b920 = 0;
  DAT_10145b930 = 0xb;
  DAT_10145b931 = 0;
  _DAT_10145b932 = 0;
  _DAT_10145b934 = 0;
  _DAT_10145b936 = 0x58;
  _DAT_10145b938 = 0;
  _DAT_10145b940 = "weldingType";
  _DAT_10145b948 = 0;
  _DAT_10145b950 = PTR_PTR_1012c1698;
  DAT_10145b958 = 0x18;
  DAT_10145b959 = 4;
  _DAT_10145b95a = 0;
  _DAT_10145b95c = 0;
  _DAT_10145b95e = 0x5c;
  _DAT_10145b960 = 0;
  FUN_10080e1c0(&DAT_103b90958,"hkpSimpleMeshShape",&DAT_103b90a28,0x60,0,0,0,0,&DAT_10145b8a0,5,
                &DAT_100b4ab80,0,0,0);
  FUN_1008c7780(local_88,0);
  _DAT_103b909a8 = "hkpSimpleMeshShape";
  _DAT_103b909b0 = "!hkpSimpleMeshShape";
  _DAT_103b909b8 = thunk_FUN_1008c7780;
  _DAT_103b909c0 = FUN_1008ba320;
  _DAT_103b909c8 = local_88[0];
  _DAT_103b909d0 = 0x60;
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

