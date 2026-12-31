// TiXmlDeclaration::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Linux 0x10ecb00

/* TiXmlDeclaration::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

byte * __thiscall
TiXmlDeclaration::Parse
          (TiXmlDeclaration *this,undefined8 param_1,TiXmlParsingData *param_2,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  TiXmlDocument *pTVar5;
  byte *pbVar6;
  size_t sVar7;
  long in_FS_OFFSET;
  undefined **local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar4 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
  pTVar5 = (TiXmlDocument *)TiXmlNode::GetDocument((TiXmlNode *)this);
  if (((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) ||
     (cVar2 = TiXmlBase::StringEqual(pcVar4,"<?xml",1,param_4), cVar2 == '\0')) {
    if (pTVar5 != (TiXmlDocument *)0x0) {
      TiXmlDocument::SetError(pTVar5,0xb,0,0,param_4);
      pbVar6 = (byte *)0x0;
      goto LAB_010ecb70;
    }
  }
  else {
    if (param_2 != (TiXmlParsingData *)0x0) {
      TiXmlParsingData::Stamp(param_2,pcVar4,param_4);
      *(undefined8 *)(this + 8) = *(undefined8 *)param_2;
    }
    pbVar6 = (byte *)(pcVar4 + 5);
    TiXmlString::assign((TiXmlString *)(this + 0x50),"",0);
    TiXmlString::assign((TiXmlString *)(this + 0x58),"",0);
    TiXmlString::assign((TiXmlString *)(this + 0x60),"",0);
    if (pbVar6 != (byte *)0x0) {
      bVar1 = pcVar4[5];
joined_r0x010ecc1c:
      if (bVar1 != 0) {
        if (bVar1 == 0x3e) {
          pbVar6 = pbVar6 + 1;
          goto LAB_010ecb70;
        }
        pbVar6 = (byte *)TiXmlBase::SkipWhiteSpace(pbVar6,param_4);
        cVar2 = TiXmlBase::StringEqual(pbVar6,"version",1,param_4);
        if (cVar2 != '\0') {
          local_7c = 0xffffffff;
          local_80 = 0xffffffff;
          local_78 = 0;
          local_88 = &PTR__TiXmlAttribute_01442428;
          local_68 = &TiXmlString::nullrep_;
          local_60 = &TiXmlString::nullrep_;
          local_70 = 0;
          local_50 = 0;
          local_58 = 0;
                    /* try { // try from 010eccb5 to 010eccdb has its CatchHandler @ 010ecf08 */
          pbVar6 = (byte *)TiXmlAttribute::Parse((TiXmlAttribute *)&local_88,pbVar6,param_2,param_4)
          ;
          pcVar4 = (char *)(local_60 + 2);
          sVar7 = strlen(pcVar4);
          TiXmlString::assign((TiXmlString *)(this + 0x50),pcVar4,sVar7);
LAB_010eccdc:
          local_88 = &PTR__TiXmlAttribute_01442428;
          if ((local_60 != (undefined8 *)0x0) && (local_60 != &TiXmlString::nullrep_)) {
LAB_010eccf8:
            local_88 = &PTR__TiXmlAttribute_01442428;
            operator_delete__(local_60);
          }
LAB_010eccfd:
          if ((local_68 != &TiXmlString::nullrep_) && (local_68 != (undefined8 *)0x0)) {
            operator_delete__(local_68);
          }
          if (pbVar6 != (byte *)0x0) goto LAB_010ece5a;
          goto LAB_010ecd20;
        }
        cVar2 = TiXmlBase::StringEqual(pbVar6,"encoding",1,param_4);
        if (cVar2 != '\0') {
          local_7c = 0xffffffff;
          local_80 = 0xffffffff;
          local_78 = 0;
          local_88 = &PTR__TiXmlAttribute_01442428;
          local_68 = &TiXmlString::nullrep_;
          local_60 = &TiXmlString::nullrep_;
          local_70 = 0;
          local_50 = 0;
          local_58 = 0;
                    /* try { // try from 010ecda8 to 010ecdd0 has its CatchHandler @ 010ecf1d */
          pbVar6 = (byte *)TiXmlAttribute::Parse((TiXmlAttribute *)&local_88,pbVar6,param_2,param_4)
          ;
          pcVar4 = (char *)(local_60 + 2);
          sVar7 = strlen(pcVar4);
          TiXmlString::assign((TiXmlString *)(this + 0x58),pcVar4,sVar7);
          local_88 = &PTR__TiXmlAttribute_01442428;
          if ((local_60 != &TiXmlString::nullrep_) && (local_60 != (undefined8 *)0x0))
          goto LAB_010eccf8;
          goto LAB_010eccfd;
        }
        cVar2 = TiXmlBase::StringEqual(pbVar6,"standalone",1,param_4);
        if (cVar2 != '\0') {
          local_7c = 0xffffffff;
          local_80 = 0xffffffff;
          local_78 = 0;
          local_88 = &PTR__TiXmlAttribute_01442428;
          local_68 = &TiXmlString::nullrep_;
          local_60 = &TiXmlString::nullrep_;
          local_70 = 0;
          local_50 = 0;
          local_58 = 0;
                    /* try { // try from 010ecedc to 010ecf02 has its CatchHandler @ 010ecf1f */
          pbVar6 = (byte *)TiXmlAttribute::Parse((TiXmlAttribute *)&local_88,pbVar6,param_2,param_4)
          ;
          pcVar4 = (char *)(local_60 + 2);
          sVar7 = strlen(pcVar4);
          TiXmlString::assign((TiXmlString *)(this + 0x60),pcVar4,sVar7);
          goto LAB_010eccdc;
        }
        while( true ) {
          if (pbVar6 == (byte *)0x0) goto LAB_010ecd20;
          bVar1 = *pbVar6;
          if ((bVar1 == 0) || (bVar1 == 0x3e)) goto joined_r0x010ecc1c;
          iVar3 = isspace((uint)bVar1);
          if ((iVar3 != 0) || ((bVar1 == 0xd || (bVar1 == 10)))) break;
          pbVar6 = pbVar6 + 1;
        }
LAB_010ece5a:
        bVar1 = *pbVar6;
        goto joined_r0x010ecc1c;
      }
    }
  }
LAB_010ecd20:
  pbVar6 = (byte *)0x0;
LAB_010ecb70:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pbVar6;
}

