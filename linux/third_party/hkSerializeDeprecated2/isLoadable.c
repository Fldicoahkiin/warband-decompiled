// hkSerializeDeprecated2::isLoadable(hkSerializeUtil::FormatDetails const&)  Linux 0x11a85c0

/* hkSerializeDeprecated2::isLoadable(hkSerializeUtil::FormatDetails const&) */

bool __thiscall
hkSerializeDeprecated2::isLoadable(hkSerializeDeprecated2 *this,FormatDetails *param_1)

{
  int iVar1;
  
  hkOptionalComponent_hkSerializeDeprecated[0x28] = 1;
  if (*(int *)param_1 == 2) {
    iVar1 = hkString::memCmp(param_1 + 0x10,&hkStructureLayout::HostLayoutRules,4);
    return iVar1 == 0;
  }
  return *(int *)param_1 == 3;
}

