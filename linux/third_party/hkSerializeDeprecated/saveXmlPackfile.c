// hkSerializeDeprecated::saveXmlPackfile(void const*, hkClass const&, hkStreamWriter*, hkPackfileWriter::Options const&, hkPackfileWriter::AddObjectListener*, hkSerializeUtil::ErrorDetails*)  Linux 0x1368a30

/* hkSerializeDeprecated::saveXmlPackfile(void const*, hkClass const&, hkStreamWriter*,
   hkPackfileWriter::Options const&, hkPackfileWriter::AddObjectListener*,
   hkSerializeUtil::ErrorDetails*) */

undefined8
hkSerializeDeprecated::saveXmlPackfile
          (void *param_1,hkClass *param_2,hkStreamWriter *param_3,Options *param_4,
          AddObjectListener *param_5,ErrorDetails *param_6)

{
  int *in_stack_00000008;
  
  if ((in_stack_00000008 == (int *)0x0) || (*in_stack_00000008 != 0)) {
    return 1;
  }
  *in_stack_00000008 = 7;
  hkStringPtr::operator=
            ((hkStringPtr *)(in_stack_00000008 + 2),
             "XML packfile support is not linked. Perhaps you have HK_EXCLUDE_FEATURE_SerializeDeprecatedPre700 in hkProductFeatures"
            );
  return 1;
}

