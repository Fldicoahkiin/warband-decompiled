// _INIT_571  Linux 0xdca4b0

void _INIT_571(void)

{
  long in_FS_OFFSET;
  undefined8 local_a8 [19];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkxVertexBufferVertexDataClass,"hkxVertexBufferVertexData",
                   (hkClass *)0x0,0x68,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vectorData_014e069d_4_01969be0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkxVertexBufferVertexDataTypeInfo = "hkxVertexBufferVertexData";
  DAT_0488e488 = "!hkxVertexBuffer::VertexData";
  DAT_0488e490 = FUN_01344e40;
  DAT_0488e498 = FUN_01344e70;
  DAT_0488e4a0 = 0;
  DAT_0488e4a8 = 0x68;
  hkClass::hkClass((hkClass *)hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)hkReferencedObjectClass,0x88,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkxVertexBuffer::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkxVertexBuffer::hkxVertexBuffer((hkxVertexBuffer *)local_a8,0);
  hkxVertexBufferTypeInfo = "hkxVertexBuffer";
  DAT_0488e3e8 = "!hkxVertexBuffer";
  DAT_0488e3f0 = FUN_01344e60;
  DAT_0488e3f8 = FUN_01344e50;
  DAT_0488e408 = 0x88;
  DAT_0488e400 = local_a8[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

