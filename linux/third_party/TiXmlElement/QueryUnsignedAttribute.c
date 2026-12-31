// TiXmlElement::QueryUnsignedAttribute(char const*, unsigned int*) const  Linux 0x10e8c20

/* TiXmlElement::QueryUnsignedAttribute(char const*, unsigned int*) const */

undefined4 __thiscall
TiXmlElement::QueryUnsignedAttribute(TiXmlElement *this,char *param_1,uint *param_2)

{
  TiXmlElement *pTVar1;
  int iVar2;
  undefined4 uVar3;
  long in_FS_OFFSET;
  uint local_34;
  long local_30;
  
  pTVar1 = *(TiXmlElement **)(this + 0x88);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    if (pTVar1 == this + 0x50) {
      uVar3 = 1;
LAB_010e8cb2:
      if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar3;
    }
    iVar2 = strcmp((char *)(*(long *)(pTVar1 + 0x20) + 0x10),param_1);
    if (iVar2 == 0) {
      local_34 = 0;
      iVar2 = sscanf((char *)(*(long *)(pTVar1 + 0x28) + 0x10),"%d",(int *)&local_34);
      uVar3 = 0;
      if (iVar2 != 1) {
        uVar3 = 2;
      }
      *param_2 = local_34;
      goto LAB_010e8cb2;
    }
    pTVar1 = *(TiXmlElement **)(pTVar1 + 0x38);
  } while( true );
}

