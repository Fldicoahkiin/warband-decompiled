// TiXmlAttribute::SetDoubleValue(double)  Linux 0x10e9e80

/* TiXmlAttribute::SetDoubleValue(double) */

void __thiscall TiXmlAttribute::SetDoubleValue(TiXmlAttribute *this,double param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  long in_FS_OFFSET;
  uint local_128 [66];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  __snprintf_chk(local_128,0x100,1,0x100,&DAT_01440ff2);
  puVar4 = local_128;
  do {
    puVar3 = puVar4;
    uVar1 = *puVar3 + 0xfefefeff & ~*puVar3;
    uVar2 = uVar1 & 0x80808080;
    puVar4 = puVar3 + 1;
  } while (uVar2 == 0);
  if ((uVar1 & 0x8080) == 0) {
    puVar4 = (uint *)((long)puVar3 + 6);
    uVar2 = uVar2 >> 0x10;
  }
  TiXmlString::assign((TiXmlString *)(this + 0x28),(char *)local_128,
                      (long)puVar4 +
                      ((-3 - (ulong)CARRY1((byte)uVar2,(byte)uVar2)) - (long)local_128));
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

