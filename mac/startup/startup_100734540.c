// FUN_100734540  macOS 0x100734540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100734540(void)

{
  undefined *puVar1;
  undefined8 local_178 [44];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b778e0,"hkMultipleVertexBufferVertexBufferInfo",0,0x18,0,0,0,0,
                &PTR_s_vertexBuffer_100db13c0,3,0,0,0,0);
  _DAT_103b77930 = "hkMultipleVertexBufferVertexBufferInfo";
  _DAT_103b77938 = "!hkMultipleVertexBuffer::VertexBufferInfo";
  _DAT_103b77940 = FUN_100734490;
  _DAT_103b77948 = FUN_1007344a0;
  _DAT_103b77950 = 0;
  _DAT_103b77958 = 0x18;
  FUN_10080e1c0(&DAT_103b77960,"hkMultipleVertexBufferElementInfo",0,2,0,0,0,0,
                &PTR_s_vertexBufferIndex_100db1440,2,0,0,0,0);
  _DAT_103b779b0 = "hkMultipleVertexBufferElementInfo";
  _DAT_103b779b8 = "!hkMultipleVertexBuffer::ElementInfo";
  _DAT_103b779c0 = 0;
  _DAT_103b779c8 = FUN_100734500;
  _DAT_103b779d0 = 0;
  _DAT_103b779d8 = 2;
  FUN_10080e1c0(&DAT_103b779e0,"hkMultipleVertexBufferLockedElement",0,7,0,0,0,0,
                &PTR_s_vertexBufferIndex_100db1490,7,0,0,0,0);
  _DAT_103b77a30 = "hkMultipleVertexBufferLockedElement";
  _DAT_103b77a38 = "!hkMultipleVertexBuffer::LockedElement";
  _DAT_103b77a40 = 0;
  _DAT_103b77a48 = FUN_100734510;
  _DAT_103b77a50 = 0;
  _DAT_103b77a58 = 7;
  FUN_10080e1c0(&DAT_103b77a60,"hkMultipleVertexBuffer",&DAT_103b77b60,0x158,0,0,0,0,
                &PTR_s_vertexFormat_100db15b0,0xb,0,0,0,0);
  FUN_10073c560(local_178,0);
  _DAT_103b77ab0 = "hkMultipleVertexBuffer";
  _DAT_103b77ab8 = "!hkMultipleVertexBuffer";
  _DAT_103b77ac0 = thunk_FUN_10073c560;
  _DAT_103b77ac8 = FUN_100734530;
  _DAT_103b77ad0 = local_178[0];
  _DAT_103b77ad8 = 0x158;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

