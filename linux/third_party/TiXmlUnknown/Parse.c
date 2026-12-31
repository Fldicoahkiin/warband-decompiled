// TiXmlUnknown::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Linux 0x10ec670

/* TiXmlUnknown::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlUnknown::Parse(TiXmlUnknown *this,undefined8 param_1,TiXmlParsingData *param_2,
                   undefined4 param_4)

{
  char cVar1;
  char cVar2;
  TiXmlDocument *pTVar3;
  char *pcVar4;
  char *pcVar5;
  long in_FS_OFFSET;
  bool bVar6;
  char local_31;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  pTVar3 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  pcVar4 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,pcVar4,param_4);
    *(undefined8 *)(this + 8) = *(undefined8 *)param_2;
  }
  if ((pcVar4 == (char *)0x0) || (*pcVar4 != '<')) {
    if (pTVar3 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar3,9,pcVar4,param_2,param_4);
      pcVar4 = (char *)0x0;
      goto LAB_010ec6f5;
    }
  }
  else {
    pcVar5 = pcVar4 + 1;
    TiXmlString::assign((TiXmlString *)(this + 0x38),"",0);
    if (pcVar5 != (char *)0x0) {
      cVar2 = pcVar4[1];
      cVar1 = local_31;
      while ((local_31 = cVar2, local_31 != '\0' && (local_31 != '>'))) {
        TiXmlString::append((TiXmlString *)(this + 0x38),&local_31,1);
        pcVar5 = pcVar5 + 1;
        if (pcVar5 == (char *)0x0) goto LAB_010ec778;
        cVar1 = local_31;
        cVar2 = *pcVar5;
      }
      bVar6 = local_31 != '>';
      pcVar4 = pcVar5 + 1;
      local_31 = cVar1;
      if (bVar6) {
        pcVar4 = pcVar5;
      }
      goto LAB_010ec6f5;
    }
LAB_010ec778:
    if (pTVar3 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar3,9,0,0,param_4);
    }
  }
  pcVar4 = (char *)0x0;
LAB_010ec6f5:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pcVar4;
}

