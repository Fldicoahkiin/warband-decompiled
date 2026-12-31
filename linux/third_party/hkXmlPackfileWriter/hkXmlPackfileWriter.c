// hkXmlPackfileWriter::hkXmlPackfileWriter(hkPackfileWriter::Options const&)  Linux 0x11b7450

/* hkXmlPackfileWriter::hkXmlPackfileWriter(hkPackfileWriter::Options const&) */

void __thiscall hkXmlPackfileWriter::hkXmlPackfileWriter(hkXmlPackfileWriter *this,Options *param_1)

{
  hkPackfileWriter::hkPackfileWriter((hkPackfileWriter *)this,param_1);
  *(undefined ***)this = &PTR__hkXmlPackfileWriter_019bb730;
  hkPackfileWriter::addSection((hkPackfileWriter *)this,hkPackfileWriter::SECTION_TAG_TYPES);
  hkPackfileWriter::setSectionForClass
            ((hkPackfileWriter *)this,(hkClass *)::hkClassClass,hkPackfileWriter::SECTION_TAG_TYPES)
  ;
  hkPackfileWriter::setSectionForClass
            ((hkPackfileWriter *)this,(hkClass *)::hkClassMemberClass,
             hkPackfileWriter::SECTION_TAG_TYPES);
  hkPackfileWriter::setSectionForClass
            ((hkPackfileWriter *)this,(hkClass *)::hkClassEnumClass,
             hkPackfileWriter::SECTION_TAG_TYPES);
  hkPackfileWriter::setSectionForClass
            ((hkPackfileWriter *)this,(hkClass *)::hkClassEnumItemClass,
             hkPackfileWriter::SECTION_TAG_TYPES);
  return;
}

