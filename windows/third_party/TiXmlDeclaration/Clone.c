// TiXmlDeclaration::Clone() const  Windows 0x468fd0

undefined4 * FUN_00468fd0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00624936(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[2] = 0xffffffff;
  puVar1[1] = 0xffffffff;
  puVar1[3] = 0;
  puVar1[8] = &DAT_0087c238;
  puVar1[4] = 0;
  puVar1[5] = 5;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  *puVar1 = TiXmlDeclaration::vftable;
  puVar1[0xb] = &DAT_0087c238;
  puVar1[0xc] = &DAT_0087c238;
  puVar1[0xd] = &DAT_0087c238;
  FUN_00468230(puVar1);
  return puVar1;
}

