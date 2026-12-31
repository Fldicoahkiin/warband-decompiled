// TiXmlElement::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Linux 0x10ed1b0

/* TiXmlElement::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlElement::Parse(TiXmlElement *this,undefined8 param_1,TiXmlParsingData *param_2,
                   undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  TiXmlDocument *pTVar3;
  undefined8 uVar4;
  char *pcVar5;
  TiXmlAttribute *pTVar6;
  long lVar7;
  long *plVar8;
  long in_FS_OFFSET;
  long *local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  pTVar3 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  if ((pcVar2 == (char *)0x0) || (cVar1 = *pcVar2, cVar1 == '\0')) {
    if (pTVar3 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar3,3,0,0,param_4);
    }
  }
  else {
    if (param_2 != (TiXmlParsingData *)0x0) {
      TiXmlParsingData::Stamp(param_2,pcVar2,param_4);
      *(undefined8 *)(this + 8) = *(undefined8 *)param_2;
      cVar1 = *pcVar2;
    }
    if (cVar1 == '<') {
      uVar4 = TiXmlBase::SkipWhiteSpace(pcVar2 + 1,param_4);
      pcVar2 = (char *)TiXmlBase::ReadName(uVar4,this + 0x38,param_4);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        local_48 = (long *)0x0;
        local_48 = operator_new__(0x1c);
        *local_48 = 2;
        *(undefined2 *)(local_48 + 2) = 0x2f3c;
        *(undefined1 *)((long)local_48 + 0x12) = 0;
        local_48[1] = 2;
                    /* try { // try from 010ed314 to 010ed563 has its CatchHandler @ 010ed569 */
        TiXmlString::append((TiXmlString *)&local_48,(char *)(*(ulong **)(this + 0x38) + 2),
                            **(ulong **)(this + 0x38));
        while (*pcVar2 != '\0') {
          pcVar5 = (char *)TiXmlBase::SkipWhiteSpace(pcVar2,param_4);
          if ((pcVar5 == (char *)0x0) || (cVar1 = *pcVar5, cVar1 == '\0')) {
            if (pTVar3 != (TiXmlDocument *)0x0) {
              TiXmlDocument::SetError(pTVar3,6,pcVar2,param_2,param_4);
            }
LAB_010ed47c:
            plVar8 = local_48;
LAB_010ed481:
            pcVar2 = (char *)0x0;
            goto LAB_010ed408;
          }
          if (cVar1 == '/') {
            if (pcVar5[1] != '>') {
              if (pTVar3 != (TiXmlDocument *)0x0) {
                TiXmlDocument::SetError(pTVar3,7,pcVar5 + 1,param_2,param_4);
              }
              goto LAB_010ed47c;
            }
            pcVar2 = pcVar5 + 2;
            plVar8 = local_48;
            goto LAB_010ed408;
          }
          if (cVar1 == '>') {
            pcVar2 = (char *)ReadValue(this,pcVar5 + 1,param_2,param_4);
            plVar8 = local_48;
            if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
              if (pTVar3 == (TiXmlDocument *)0x0) goto LAB_010ed47c;
LAB_010ed4ac:
              TiXmlDocument::SetError(pTVar3,8,pcVar2,param_2,param_4);
              goto LAB_010ed47c;
            }
            cVar1 = TiXmlBase::StringEqual(pcVar2,local_48 + 2,0,param_4);
            if (cVar1 == '\0') {
              if (pTVar3 != (TiXmlDocument *)0x0) goto LAB_010ed4ac;
              pcVar2 = (char *)0x0;
            }
            else {
              pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(pcVar2 + *plVar8,param_4);
              if ((pcVar2 == (char *)0x0) || (*pcVar2 != '>')) {
                if (pTVar3 != (TiXmlDocument *)0x0) {
                  TiXmlDocument::SetError(pTVar3,8,pcVar2,param_2,param_4);
                  goto LAB_010ed47c;
                }
                goto LAB_010ed481;
              }
              pcVar2 = pcVar2 + 1;
            }
            goto LAB_010ed408;
          }
          pTVar6 = ::operator_new(0x40);
          *(undefined4 *)(pTVar6 + 0xc) = 0xffffffff;
          *(undefined4 *)(pTVar6 + 8) = 0xffffffff;
          *(undefined8 *)(pTVar6 + 0x10) = 0;
          *(undefined ***)pTVar6 = &PTR__TiXmlAttribute_01442428;
          *(undefined8 **)(pTVar6 + 0x20) = &TiXmlString::nullrep_;
          *(undefined8 **)(pTVar6 + 0x28) = &TiXmlString::nullrep_;
          *(undefined8 *)(pTVar6 + 0x38) = 0;
          *(undefined8 *)(pTVar6 + 0x30) = 0;
          *(TiXmlDocument **)(pTVar6 + 0x18) = pTVar3;
          pcVar2 = (char *)TiXmlAttribute::Parse(pTVar6,pcVar5,param_2,param_4);
          if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
LAB_010ed433:
            if (pTVar3 != (TiXmlDocument *)0x0) {
              TiXmlDocument::SetError(pTVar3,3,pcVar5,param_2,param_4);
            }
            (**(code **)(*(long *)pTVar6 + 8))(pTVar6);
            pcVar2 = (char *)0x0;
            plVar8 = local_48;
            goto LAB_010ed408;
          }
          lVar7 = TiXmlAttributeSet::Find
                            ((TiXmlAttributeSet *)(this + 0x50),
                             (char *)(*(long *)(pTVar6 + 0x20) + 0x10));
          if (lVar7 != 0) goto LAB_010ed433;
          TiXmlAttributeSet::Add((TiXmlAttributeSet *)(this + 0x50),pTVar6);
        }
        plVar8 = local_48;
LAB_010ed408:
        if ((plVar8 != (long *)0x0) && (plVar8 != &TiXmlString::nullrep_)) {
          operator_delete__(plVar8);
        }
        goto LAB_010ed25b;
      }
      if (pTVar3 != (TiXmlDocument *)0x0) {
        TiXmlDocument::SetError(pTVar3,4,uVar4,param_2,param_4);
        pcVar2 = (char *)0x0;
        goto LAB_010ed25b;
      }
    }
    else if (pTVar3 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar3,3,pcVar2,param_2,param_4);
      pcVar2 = (char *)0x0;
      goto LAB_010ed25b;
    }
  }
  pcVar2 = (char *)0x0;
LAB_010ed25b:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pcVar2;
}

