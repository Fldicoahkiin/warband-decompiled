// FUN_1008187c0  macOS 0x1008187c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008187c0(void)

{
  undefined *puVar1;
  undefined1 local_48 [48];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8ab28,"hkpPhysicsSystemWithContacts",&DAT_103b85628,0x78,0,0,0,0,
                &PTR_s_contacts_100dbebb0,1,0,0,0,0);
  FUN_100816c00(local_48,0);
  _DAT_103b8ab78 = "hkpPhysicsSystemWithContacts";
  _DAT_103b8ab80 = "!hkpPhysicsSystemWithContacts";
  _DAT_103b8ab88 = FUN_100818780;
  _DAT_103b8ab90 = FUN_1008187b0;
  _DAT_103b8ab98 = &PTR_FUN_100dbf030;
  _DAT_103b8aba0 = 0x78;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

