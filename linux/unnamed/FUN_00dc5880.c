// FUN_00dc5880  Linux 0xdc5880

undefined ** FUN_00dc5880(void)

{
  long in_FS_OFFSET;
  hkpSimpleContactConstraintAtom local_168 [344];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkpSimpleContactConstraintAtom::hkpSimpleContactConstraintAtom(local_168,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return &PTR__hkpSerializedAgentNnEntry_019d1ad0;
}

