// TiXmlString::append(char const*, unsigned long)  Linux 0x10e7030

/* TiXmlString::append(char const*, unsigned long) */

TiXmlString * __thiscall TiXmlString::append(TiXmlString *this,char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong *puVar2;
  long *plVar3;
  long lVar4;
  
  plVar3 = *(long **)this;
  lVar4 = *plVar3;
  uVar1 = param_2 + lVar4;
  if ((ulong)plVar3[1] < uVar1) {
    reserve(this,plVar3[1] + uVar1);
    plVar3 = *(long **)this;
    lVar4 = *plVar3;
  }
  memmove((void *)((long)plVar3 + lVar4 + 0x10),param_1,param_2);
  puVar2 = *(ulong **)this;
  *puVar2 = uVar1;
  *(undefined1 *)((long)puVar2 + uVar1 + 0x10) = 0;
  return this;
}

