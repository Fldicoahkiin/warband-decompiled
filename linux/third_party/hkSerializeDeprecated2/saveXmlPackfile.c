// hkSerializeDeprecated2::saveXmlPackfile(void const*, hkClass const&, hkStreamWriter*, hkPackfileWriter::Options const&, hkPackfileWriter::AddObjectListener*, hkSerializeUtil::ErrorDetails*)  Linux 0x11ab430

/* hkSerializeDeprecated2::saveXmlPackfile(void const*, hkClass const&, hkStreamWriter*,
   hkPackfileWriter::Options const&, hkPackfileWriter::AddObjectListener*,
   hkSerializeUtil::ErrorDetails*) */

undefined4
hkSerializeDeprecated2::saveXmlPackfile
          (void *param_1,hkClass *param_2,hkStreamWriter *param_3,Options *param_4,
          AddObjectListener *param_5,ErrorDetails *param_6)

{
  undefined4 uVar1;
  undefined4 local_198;
  hkStructureLayout local_194 [4];
  undefined1 local_190;
  undefined1 local_18f;
  undefined8 local_188;
  undefined8 local_180;
  undefined4 local_178;
  uint local_174;
  undefined **local_168 [40];
  
  local_198 = 0;
  hkOptionalComponent_hkSerializeDeprecated[0x28] = 1;
  hkStructureLayout::hkStructureLayout(local_194);
  local_190 = 0;
  local_18f = 0;
  local_188 = 0;
  local_180 = 0;
  local_178 = 0;
  local_174 = 0x80000000;
  hkXmlPackfileWriter::hkXmlPackfileWriter((hkXmlPackfileWriter *)local_168,(Options *)&local_198);
  local_178 = 0;
  if (-1 < (int)local_174) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_180,(local_174 & 0x3fffffff) * 2);
  }
  hkPackfileWriter::setContents
            ((hkPackfileWriter *)local_168,param_2,(hkClass *)param_3,(AddObjectListener *)param_6);
  uVar1 = hkXmlPackfileWriter::save
                    ((hkXmlPackfileWriter *)local_168,(hkStreamWriter *)param_4,(Options *)param_5);
  local_168[0] = &PTR__hkXmlPackfileWriter_019bb730;
  hkPackfileWriter::~hkPackfileWriter((hkPackfileWriter *)local_168);
  return uVar1;
}

