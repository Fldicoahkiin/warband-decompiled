// hkSerializeDeprecated::readXmlPackfileHeader(hkStreamReader*, hkSerializeDeprecated::XmlPackfileHeader&, hkSerializeUtil::ErrorDetails*)  Linux 0x1368a70

/* hkSerializeDeprecated::readXmlPackfileHeader(hkStreamReader*,
   hkSerializeDeprecated::XmlPackfileHeader&, hkSerializeUtil::ErrorDetails*) */

undefined8 __thiscall
hkSerializeDeprecated::readXmlPackfileHeader
          (hkSerializeDeprecated *this,hkStreamReader *param_1,XmlPackfileHeader *param_2,
          ErrorDetails *param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  Node *local_58 [2];
  hkXmlParser local_48 [56];
  
  if (param_3 != (ErrorDetails *)0x0) {
    hkXmlParser::hkXmlParser(local_48);
    local_58[0] = (Node *)0x0;
    iVar2 = hkXmlParser::nextNode(local_48,local_58,param_1);
    if (iVar2 == 0) {
      if ((((*(int *)(local_58[0] + 0xc) == 1) &&
           ((char *)(*(ulong *)(local_58[0] + 0x10) & 0xfffffffffffffffe) != (char *)0x0)) &&
          (iVar2 = hkString::strCmp((char *)(*(ulong *)(local_58[0] + 0x10) & 0xfffffffffffffffe),
                                    "hkpackfile"), iVar2 == 0)) && (*(int *)param_3 == 0)) {
        *(undefined4 *)param_3 = 7;
        hkStringPtr::operator=
                  ((hkStringPtr *)(param_3 + 8),
                   "Packfile versioning support is not linked. Versioning packfiles at runtime was deprecated in Havok-7.0.0.\nTo do so requires linking some deprecated code from Source/Common/Compat/Deprecated\nIf you are using hkProductFeatures.cxx, ensure you do not define HK_EXCLUDE_FEATURE_SerializeDeprecatedPre700.\nNote that by default this pulls in a lot of code and data (mainly previous versions of hkClasses).\nSome extra effort is required to strip the unused code and data but it will still cost several hundred Kb.\nAlternatively, you can use Tools/PackfileConvert/AsseetCc2 to convert your packfiles the the latest version before loading.\n"
                  );
      }
      if (*(short *)(local_58[0] + 10) != 0) {
        do {
          uVar1 = *(uint *)(local_58[0] + 8);
          LOCK();
          bVar3 = uVar1 == *(uint *)(local_58[0] + 8);
          if (bVar3) {
            *(uint *)(local_58[0] + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar3);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*(long *)local_58[0] + 0x20))(local_58[0]);
        }
      }
    }
    hkXmlParser::~hkXmlParser(local_48);
  }
  return 1;
}

