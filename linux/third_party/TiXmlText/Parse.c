// TiXmlText::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Linux 0x10ec8f0

/* TiXmlText::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlText::Parse(TiXmlText *this,long param_1,TiXmlParsingData *param_2,undefined4 param_4)

{
  TiXmlString *this_00;
  char cVar1;
  TiXmlDocument *pTVar2;
  char *pcVar3;
  long in_FS_OFFSET;
  char *local_60;
  char local_49;
  undefined8 *local_48;
  long local_40;
  
  this_00 = (TiXmlString *)(this + 0x38);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  TiXmlString::assign(this_00,"",0);
  pTVar2 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  if (param_2 != (TiXmlParsingData *)0x0) {
    TiXmlParsingData::Stamp(param_2,param_1,param_4);
    *(undefined8 *)(this + 8) = *(undefined8 *)param_2;
  }
  if ((this[0x50] == (TiXmlText)0x0) &&
     (cVar1 = TiXmlBase::StringEqual(param_1,&DAT_01440f54,0,param_4), cVar1 == '\0')) {
    pcVar3 = (char *)TiXmlBase::ReadText(param_1,this_00,1,"<",0,param_4);
    local_60 = pcVar3;
    if (pcVar3 != (char *)0x0) {
      local_60 = (char *)0x0;
      if (*pcVar3 != '\0') {
        local_60 = pcVar3 + -1;
      }
    }
  }
  else {
    this[0x50] = (TiXmlText)0x1;
    cVar1 = TiXmlBase::StringEqual(param_1,&DAT_01440f54,0,param_4);
    if (cVar1 == '\0') {
      local_60 = (char *)0x0;
      if (pTVar2 != (TiXmlDocument *)0x0) {
        local_60 = (char *)0x0;
        TiXmlDocument::SetError(pTVar2,0xe,param_1,param_2,param_4);
      }
    }
    else {
      pcVar3 = (char *)(param_1 + 9);
      if (pcVar3 == (char *)0x0) {
LAB_010ecac8:
        pcVar3 = (char *)0x0;
      }
      else {
        cVar1 = *(char *)(param_1 + 9);
        while ((cVar1 != '\0' &&
               (cVar1 = TiXmlBase::StringEqual(pcVar3,&DAT_01440f5e,0,param_4), cVar1 == '\0'))) {
          local_49 = *pcVar3;
          TiXmlString::append(this_00,&local_49,1);
          pcVar3 = pcVar3 + 1;
          if (pcVar3 == (char *)0x0) goto LAB_010ecac8;
          cVar1 = *pcVar3;
        }
      }
      local_48 = &TiXmlString::nullrep_;
                    /* try { // try from 010ec9eb to 010ec9ef has its CatchHandler @ 010ecad4 */
      local_60 = (char *)TiXmlBase::ReadText(pcVar3,&local_48,0,&DAT_01440f5e,0,param_4);
      if ((local_48 != (undefined8 *)0x0) && (local_48 != &TiXmlString::nullrep_)) {
        operator_delete__(local_48);
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_60;
}

