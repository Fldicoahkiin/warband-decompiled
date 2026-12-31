// _INIT_161  Linux 0x9e8540

void _INIT_161(void)

{
  long in_FS_OFFSET;
  undefined8 local_38 [5];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkcdSimdTreeNodeClass,"hkcdSimdTreeNode",(hkClass *)hkcdFourAabbClass,
                   0x70,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Flags_0144988d_0xb_017c6e40,1,
                   (hkClassMember *)&PTR_s_data_0142633c_8_017c6e80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkcdSimdTreeNodeTypeInfo = "hkcdSimdTreeNode";
  DAT_044ed7c8 = "!hkcdSimdTree::Node";
  DAT_044ed7d0 = FUN_01164dd0;
  DAT_044ed7d8 = FUN_01164de0;
  DAT_044ed7e0 = 0;
  DAT_044ed7e8 = 0x70;
  hkClass::hkClass((hkClass *)hkcdSimdTreeClass,"hkcdSimdTree",(hkClass *)hkBaseObjectClass,0x18,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_0196e820,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkcdSimdTree::hkcdSimdTree((hkcdSimdTree *)local_38,0);
  hkcdSimdTreeTypeInfo = "hkcdSimdTree";
  DAT_044ed728 = "!hkcdSimdTree";
  DAT_044ed730 = FUN_01164e00;
  DAT_044ed738 = FUN_01164df0;
  DAT_044ed748 = 0x18;
  DAT_044ed740 = local_38[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

