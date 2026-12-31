// FUN_100849230  macOS 0x100849230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100849230(void)

{
  undefined *puVar1;
  undefined8 local_68 [8];
  long local_28;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8e868,"hkMemoryResourceContainer",&DAT_103b8e908,0x40,0,0,0,0,
                &PTR_s_name_100dc7f10,4,0,0,0,1);
  FUN_10084ff90(local_68,0);
  _DAT_103b8e958 = "hkMemoryResourceContainer";
  _DAT_103b8e960 = "!hkMemoryResourceContainer";
  _DAT_103b8e968 = thunk_FUN_10084ff90;
  _DAT_103b8e970 = FUN_1008491b0;
  _DAT_103b8e978 = local_68[0];
  _DAT_103b8e980 = 0x40;
  FUN_10080e1c0(&DAT_103b8e988,"hkMemoryResourceHandleExternalLink",0,0x10,0,0,0,0,
                &PTR_s_memberName_100dc7fb0,2,0,0,0,1);
  _DAT_103b8e9d8 = "hkMemoryResourceHandleExternalLink";
  _DAT_103b8e9e0 = "!hkMemoryResourceHandle::ExternalLink";
  _DAT_103b8e9e8 = FUN_1008491c0;
  _DAT_103b8e9f0 = FUN_1008491f0;
  _DAT_103b8e9f8 = 0;
  _DAT_103b8ea00 = 0x10;
  FUN_10080e1c0(&DAT_103b8e8b8,"hkMemoryResourceHandle",&DAT_103b8ea08,0x30,0,0,0,0,
                &PTR_s_variant_100dc8000,3,0,0,0,3);
  FUN_10084f600(local_68,0);
  _DAT_103b8ea58 = "hkMemoryResourceHandle";
  _DAT_103b8ea60 = "!hkMemoryResourceHandle";
  _DAT_103b8ea68 = thunk_FUN_10084f600;
  _DAT_103b8ea70 = FUN_100849220;
  _DAT_103b8ea78 = local_68[0];
  _DAT_103b8ea80 = 0x30;
  FUN_10080e1c0(&DAT_103b8ea88,"hkResourceBase",&DAT_103b89270,0x10,0,0,&PTR_s_Type_100dc80a0,1,0,0,
                0,0,0,0);
  FUN_10080e1c0(&DAT_103b8e908,"hkResourceContainer",&DAT_103b8ea88,0x10,0,0,0,0,0,0,0,0,0,0);
  FUN_10080e1c0(&DAT_103b8ea08,"hkResourceHandle",&DAT_103b8ea88,0x10,0,0,0,0,0,0,0,0,0,0);
  if (*(long *)puVar1 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

