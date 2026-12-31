// hkSerializeDeprecated2::readXmlPackfileHeader(hkStreamReader*, hkSerializeDeprecated::XmlPackfileHeader&, hkSerializeUtil::ErrorDetails*)  Linux 0x11a8610

/* hkSerializeDeprecated2::readXmlPackfileHeader(hkStreamReader*,
   hkSerializeDeprecated::XmlPackfileHeader&, hkSerializeUtil::ErrorDetails*) */

undefined4
hkSerializeDeprecated2::readXmlPackfileHeader
          (hkStreamReader *param_1,XmlPackfileHeader *param_2,ErrorDetails *param_3)

{
  undefined4 uVar1;
  hkXmlPackfileReader ahStack_98 [136];
  
  hkXmlPackfileReader::hkXmlPackfileReader(ahStack_98);
  uVar1 = hkXmlPackfileReader::readHeader
                    (ahStack_98,(hkStreamReader *)param_2,(XmlPackfileHeader *)param_3);
  hkXmlPackfileReader::~hkXmlPackfileReader(ahStack_98);
  return uVar1;
}

