// _INIT_537  Linux 0xdc7fe0

void _INIT_537(void)

{
  long in_FS_OFFSET;
  undefined8 local_38 [5];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkAlignSceneToNodeOptionsClass,"hkAlignSceneToNodeOptions",
                   (hkClass *)hkReferencedObjectClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkAlignSceneToNodeOptions::Members,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkAlignSceneToNodeOptions::hkAlignSceneToNodeOptions((hkAlignSceneToNodeOptions *)local_38,0);
  hkAlignSceneToNodeOptionsTypeInfo = "hkAlignSceneToNodeOptions";
  DAT_0488c908 = "!hkAlignSceneToNodeOptions";
  DAT_0488c910 = FUN_01340a20;
  DAT_0488c918 = FUN_01340a10;
  DAT_0488c928 = 0x20;
  DAT_0488c920 = local_38[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

