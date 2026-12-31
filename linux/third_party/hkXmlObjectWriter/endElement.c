// hkXmlObjectWriter::endElement(hkStreamWriter*, char const*, hkBool)  Linux 0x13743d0

/* hkXmlObjectWriter::endElement(hkStreamWriter*, char const*, hkBool) */

void __thiscall
hkXmlObjectWriter::endElement(hkXmlObjectWriter *this,long *param_1,char *param_2,char param_4)

{
  code *pcVar1;
  ulong uVar2;
  
  adjustIndent(this,-1);
  if (param_4 != '\0') {
    (**(code **)(*param_1 + 0x30))(param_1,"\n",1);
    (**(code **)(*param_1 + 0x30))
              (param_1,*(undefined8 *)(this + 0x10),*(undefined4 *)(this + 0x18));
  }
  (**(code **)(*param_1 + 0x30))(param_1,&DAT_014348af,2);
  pcVar1 = *(code **)(*param_1 + 0x30);
  uVar2 = hkString::strLen(param_2);
  (*pcVar1)(param_1,param_2,uVar2 & 0xffffffff);
                    /* WARNING: Could not recover jumptable at 0x01374488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x30))(param_1,">",1);
  return;
}

