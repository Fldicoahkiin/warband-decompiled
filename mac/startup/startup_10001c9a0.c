// FUN_10001c9a0  macOS 0x10001c9a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001c9a0(void)

{
  undefined *puVar1;
  undefined8 local_a8 [18];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103889718,"hkxVertexBufferVertexData",0,0x68,0,0,0,0,
                &PTR_s_vectorData_100c14040,0xb,0,0,0,2);
  _DAT_103889768 = "hkxVertexBufferVertexData";
  _DAT_103889770 = "!hkxVertexBuffer::VertexData";
  _DAT_103889778 = FUN_10001c860;
  _DAT_103889780 = FUN_10001c870;
  _DAT_103889788 = 0;
  _DAT_103889790 = 0x68;
  FUN_10080e1c0(&DAT_103889798,"hkxVertexBuffer",&DAT_103b89270,0x88,0,0,0,0,&PTR_s_data_100c14200,2
                ,0,0,0,1);
  FUN_100021af0(local_a8,0);
  _DAT_1038897e8 = "hkxVertexBuffer";
  _DAT_1038897f0 = "!hkxVertexBuffer";
  _DAT_1038897f8 = thunk_FUN_100021af0;
  _DAT_103889800 = FUN_10001c990;
  _DAT_103889808 = local_a8[0];
  _DAT_103889810 = 0x88;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

