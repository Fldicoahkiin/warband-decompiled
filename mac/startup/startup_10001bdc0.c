// FUN_10001bdc0  macOS 0x10001bdc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001bdc0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 local_58 [16];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [32];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  _DAT_1012c4d20 = "name";
  _DAT_1012c4d30 = 0;
  _DAT_1012c4d28 = 0;
  DAT_1012c4d38 = 0x21;
  DAT_1012c4d39 = 0;
  _DAT_1012c4d3a = 0;
  _DAT_1012c4d3c = 0;
  _DAT_1012c4d3e = 0x10;
  _DAT_1012c4d40 = 0;
  _DAT_1012c4d48 = "type";
  _DAT_1012c4d50 = 0;
  _DAT_1012c4d58 = PTR_PTR_100dd7258;
  DAT_1012c4d60 = 0x18;
  DAT_1012c4d61 = 4;
  _DAT_1012c4d62 = 0;
  _DAT_1012c4d64 = 0;
  _DAT_1012c4d66 = 0x18;
  _DAT_1012c4d68 = 0;
  _DAT_1012c4d70 = "vertexEntryName";
  _DAT_1012c4d80 = 0;
  _DAT_1012c4d78 = 0;
  DAT_1012c4d88 = 0x21;
  DAT_1012c4d89 = 0;
  _DAT_1012c4d8a = 0;
  _DAT_1012c4d8c = 0;
  _DAT_1012c4d8e = 0x20;
  _DAT_1012c4d90 = 0;
  _DAT_1012c4d98 = "geomEntryName";
  _DAT_1012c4da8 = 0;
  _DAT_1012c4da0 = 0;
  DAT_1012c4db0 = 0x21;
  DAT_1012c4db1 = 0;
  _DAT_1012c4db2 = 0;
  _DAT_1012c4db4 = 0;
  _DAT_1012c4db6 = 0x28;
  _DAT_1012c4db8 = 0;
  _DAT_1012c4dc0 = "pixelEntryName";
  _DAT_1012c4dd0 = 0;
  _DAT_1012c4dc8 = 0;
  DAT_1012c4dd8 = 0x21;
  DAT_1012c4dd9 = 0;
  _DAT_1012c4dda = 0;
  _DAT_1012c4ddc = 0;
  _DAT_1012c4dde = 0x30;
  _DAT_1012c4de0 = 0;
  _DAT_1012c4de8 = "data";
  _DAT_1012c4df8 = 0;
  _DAT_1012c4df0 = 0;
  DAT_1012c4e00 = 0x16;
  DAT_1012c4e01 = 4;
  _DAT_1012c4e02 = 0;
  _DAT_1012c4e04 = 0;
  _DAT_1012c4e06 = 0x38;
  _DAT_1012c4e08 = 0;
  FUN_10080e1c0(&DAT_103889698,"hkxMaterialShader",&DAT_103b89270,0x48,0,0,
                &PTR_s_ShaderType_100c13fb0,1,&DAT_1012c4d20,6,0,0,0,1);
  puVar2 = PTR_vtable_100c10340 + 0x10;
  FUN_100816c00(local_58,0);
  FUN_100816c00(local_48,0);
  FUN_100816c00(local_40,0);
  FUN_100816c00(local_38,0);
  _DAT_1038896e8 = "hkxMaterialShader";
  _DAT_1038896f0 = "!hkxMaterialShader";
  _DAT_1038896f8 = FUN_10001bc50;
  _DAT_103889700 = FUN_10001bca0;
  _DAT_103889708 = puVar2;
  _DAT_103889710 = 0x48;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

