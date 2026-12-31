// FUN_004111c0  Windows 0x4111c0

undefined4 * FUN_004111c0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00624936(0x88);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_00410da0();
  *puVar1 = rglCapsule::vftable;
  return puVar1;
}

