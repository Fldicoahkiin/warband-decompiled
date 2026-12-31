// TiXmlAttribute::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Linux 0x10ec030

/* TiXmlAttribute::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

byte * __thiscall
TiXmlAttribute::Parse
          (TiXmlAttribute *this,undefined8 param_1,TiXmlParsingData *param_2,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  char *pcVar4;
  long in_FS_OFFSET;
  byte local_41;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pbVar3 = (byte *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  if ((pbVar3 != (byte *)0x0) && (*pbVar3 != 0)) {
    if (param_2 != (TiXmlParsingData *)0x0) {
      TiXmlParsingData::Stamp(param_2,pbVar3,param_4);
      *(undefined8 *)(this + 8) = *(undefined8 *)param_2;
    }
    pcVar4 = (char *)TiXmlBase::ReadName(pbVar3,this + 0x20,param_4);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar4 = (char *)TiXmlBase::SkipWhiteSpace(pcVar4,param_4);
      if ((pcVar4 == (char *)0x0) || (*pcVar4 != '=')) {
        if (*(TiXmlDocument **)(this + 0x18) != (TiXmlDocument *)0x0) {
          TiXmlDocument::SetError(*(TiXmlDocument **)(this + 0x18),6,pcVar4,param_2,param_4);
          pbVar3 = (byte *)0x0;
          goto LAB_010ec0c5;
        }
        goto LAB_010ec110;
      }
      pbVar3 = (byte *)TiXmlBase::SkipWhiteSpace(pcVar4 + 1,param_4);
      if ((pbVar3 != (byte *)0x0) && (bVar1 = *pbVar3, bVar1 != 0)) {
        if (bVar1 == 0x27) {
          pbVar3 = (byte *)TiXmlBase::ReadText(pbVar3 + 1,this + 0x28,0,"\'",0,param_4);
        }
        else if (bVar1 == 0x22) {
          pbVar3 = (byte *)TiXmlBase::ReadText(pbVar3 + 1,this + 0x28,0,"\"",0,param_4);
        }
        else {
          TiXmlString::assign((TiXmlString *)(this + 0x28),"",0);
          do {
            bVar1 = *pbVar3;
            if (((((bVar1 == 0) || (iVar2 = isspace((uint)bVar1), iVar2 != 0)) || (bVar1 == 10)) ||
                ((bVar1 == 0xd || (bVar1 == 0x3e)))) || (bVar1 == 0x2f)) break;
            if ((bVar1 == 0x27) || (bVar1 == 0x22)) goto LAB_010ec0a7;
            local_41 = bVar1;
            TiXmlString::append((TiXmlString *)(this + 0x28),(char *)&local_41,1);
            pbVar3 = pbVar3 + 1;
          } while (pbVar3 != (byte *)0x0);
        }
        goto LAB_010ec0c5;
      }
    }
LAB_010ec0a7:
    if (*(TiXmlDocument **)(this + 0x18) != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(*(TiXmlDocument **)(this + 0x18),6,pbVar3,param_2,param_4);
      pbVar3 = (byte *)0x0;
      goto LAB_010ec0c5;
    }
  }
LAB_010ec110:
  pbVar3 = (byte *)0x0;
LAB_010ec0c5:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pbVar3;
}

