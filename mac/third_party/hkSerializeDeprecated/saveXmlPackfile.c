// hkSerializeDeprecated::saveXmlPackfile(void const*, hkClass const&, hkStreamWriter*, hkPackfileWriter::Options const&, hkPackfileWriter::AddObjectListener*, hkSerializeUtil::ErrorDetails*)  macOS 0x10084af10

undefined1  [16] FUN_10084af10(void)

{
  undefined8 in_RAX;
  undefined1 auVar1 [16];
  int *in_stack_00000008;
  
  if ((in_stack_00000008 != (int *)0x0) && (*in_stack_00000008 == 0)) {
    *in_stack_00000008 = 7;
    FUN_100816c60(in_stack_00000008 + 2,
                  "XML packfile support is not linked. Perhaps you have HK_EXCLUDE_FEATURE_SerializeDeprecatedPre700 in hkProductFeatures"
                 );
  }
  auVar1._8_8_ = in_RAX;
  auVar1._0_8_ = 1;
  return auVar1;
}

