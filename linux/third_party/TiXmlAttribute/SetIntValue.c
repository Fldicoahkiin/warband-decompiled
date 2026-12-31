// TiXmlAttribute::SetIntValue(int)  Linux 0x10e9de0

/* TiXmlAttribute::SetIntValue(int) */

void __thiscall TiXmlAttribute::SetIntValue(TiXmlAttribute *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  long in_FS_OFFSET;
  uint local_68 [18];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  __snprintf_chk(local_68,0x40,1,0x40,"%d",param_1);
  puVar4 = local_68;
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
  TiXmlString::assign((TiXmlString *)(this + 0x28),(char *)local_68,
                      (long)puVar4 +
                      ((-3 - (ulong)CARRY1((byte)uVar2,(byte)uVar2)) - (long)local_68));
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

