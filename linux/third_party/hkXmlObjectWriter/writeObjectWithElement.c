// hkXmlObjectWriter::writeObjectWithElement(hkStreamWriter*, void const*, hkClass const&, char const*, char const* const*)  Linux 0x1374580

/* hkXmlObjectWriter::writeObjectWithElement(hkStreamWriter*, void const*, hkClass const&, char
   const*, char const* const*) */

bool __thiscall
hkXmlObjectWriter::writeObjectWithElement
          (hkXmlObjectWriter *this,hkStreamWriter *param_1,void *param_2,hkClass *param_3,
          char *param_4,char **param_5)

{
  char cVar1;
  int iVar2;
  char **ppcVar3;
  undefined8 uVar4;
  int iVar5;
  long local_98;
  int local_90;
  int local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  
  if ((param_5 == (char **)0x0) || (*param_5 == (char *)0x0)) {
    iVar2 = 5;
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    ppcVar3 = param_5;
    do {
      iVar2 = iVar5;
      ppcVar3 = ppcVar3 + 1;
      iVar5 = iVar2 + 1;
    } while (*ppcVar3 != (char *)0x0);
    iVar2 = iVar2 + 6;
  }
  local_90 = 0;
  local_98 = 0;
  local_8c = -0x80000000;
  hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_98,iVar2,8);
  if (param_4 != (char *)0x0) {
    *(char **)(local_98 + (long)local_90 * 8) = "name";
    *(char **)(local_98 + (long)(local_90 + 1) * 8) = param_4;
    local_90 = local_90 + 2;
  }
  *(char **)(local_98 + (long)local_90 * 8) = "class";
  local_90 = local_90 + 1;
  uVar4 = hkClass::getName(param_3);
  *(undefined8 *)(local_98 + (long)local_90 * 8) = uVar4;
  iVar2 = local_90 + 1;
  if (param_5 == (char **)0x0) {
    local_90 = iVar2;
  }
  else {
    local_90 = iVar5 + iVar2;
    hkString::memCpy((void *)(local_98 + (long)iVar2 * 8),param_5,iVar5 * 8);
  }
  *(undefined8 *)(local_98 + (long)local_90 * 8) = 0;
  local_90 = local_90 + 1;
  beginElement(this,param_1,"hkobject",local_98,1);
  local_80 = 0;
  local_88 = 0;
  local_7c = 0x80000000;
  local_78 = 0;
  local_70 = 0;
  local_6c = 0x80000000;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  local_48 = 0;
  (**(code **)(*(long *)this + 0x28))(this,param_1,param_2,param_3,&local_88);
  endElement(this,param_1,"hkobject",1);
  cVar1 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  hkRelocationInfo::~hkRelocationInfo((hkRelocationInfo *)&local_88);
  local_90 = 0;
  if (-1 < local_8c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_98,local_8c << 3);
  }
  return cVar1 == '\0';
}

