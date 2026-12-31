// TiXmlDocument::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)  Linux 0x10ec430

/* TiXmlDocument::Parse(char const*, TiXmlParsingData*, TiXmlEncoding) */

char * __thiscall
TiXmlDocument::Parse(TiXmlDocument *this,char *param_1,undefined4 *param_2,int param_4)

{
  char cVar1;
  char *pcVar2;
  TiXmlNode *pTVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long in_FS_OFFSET;
  undefined4 local_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 local_38;
  long local_30;
  
  this[0x50] = (TiXmlDocument)0x0;
  *(undefined4 *)(this + 0x54) = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  TiXmlString::assign((TiXmlString *)(this + 0x58),"",0);
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 100) = 0;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_010ec631:
    param_4 = 0;
  }
  else {
    *(undefined4 *)(this + 0xc) = 0xffffffff;
    *(undefined4 *)(this + 8) = 0xffffffff;
    if (param_2 == (undefined4 *)0x0) {
      local_48 = 0;
      uStack_44 = 0;
    }
    else {
      local_48 = *param_2;
      uStack_44 = param_2[1];
    }
    local_38 = *(undefined4 *)(this + 0x60);
    *(ulong *)(this + 8) = CONCAT44(uStack_44,local_48);
    if ((((param_4 == 0) && (*param_1 == -0x11)) && (param_1[1] == -0x45)) && (param_1[2] == -0x41))
    {
      this[0x6c] = (TiXmlDocument)0x1;
      param_4 = 1;
    }
    local_40 = param_1;
    pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(param_1,param_4);
    if (pcVar2 == (char *)0x0) goto LAB_010ec631;
    do {
      if ((*pcVar2 == '\0') ||
         (pTVar3 = (TiXmlNode *)TiXmlNode::Identify((TiXmlNode *)this,pcVar2,param_4),
         pTVar3 == (TiXmlNode *)0x0)) break;
      uVar4 = (**(code **)(*(long *)pTVar3 + 0x18))(pTVar3,pcVar2,&local_48,param_4);
      TiXmlNode::LinkEndChild((TiXmlNode *)this,pTVar3);
      if ((param_4 == 0) && (lVar5 = (**(code **)(*(long *)pTVar3 + 0x78))(pTVar3), lVar5 != 0)) {
        lVar5 = (**(code **)(*(long *)pTVar3 + 0x78))(pTVar3);
        lVar6 = *(long *)(lVar5 + 0x58) + 0x10;
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("enc","/home/taleworlds/Develop/MBExp/tinyxml/tinyxmlparser.cpp",0x307,
                        "virtual const char* TiXmlDocument::Parse(const char*, TiXmlParsingData*, TiXmlEncoding)"
                       );
        }
        param_4 = 1;
        if ((*(char *)(*(long *)(lVar5 + 0x58) + 0x10) != '\0') &&
           (cVar1 = TiXmlBase::StringEqual(lVar6,"UTF-8",1,0), cVar1 == '\0')) {
          cVar1 = TiXmlBase::StringEqual(lVar6,&DAT_01441c69,1,0);
          param_4 = ~-(uint)(cVar1 == '\0') + 2;
        }
      }
      pcVar2 = (char *)TiXmlBase::SkipWhiteSpace(uVar4,param_4);
    } while (pcVar2 != (char *)0x0);
    if (*(long *)(this + 0x28) != 0) goto LAB_010ec5da;
  }
  SetError(this,0xc,0,0,param_4);
  pcVar2 = (char *)0x0;
LAB_010ec5da:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pcVar2;
}

