// hkSerializeDeprecated::loadOldPackfileOnHeap(hkStreamReader&, hkSerializeUtil::FormatDetails const&, hkSerializeUtil::ErrorDetails*)  Linux 0x13689b0

/* hkSerializeDeprecated::loadOldPackfileOnHeap(hkStreamReader&, hkSerializeUtil::FormatDetails
   const&, hkSerializeUtil::ErrorDetails*) */

undefined8
hkSerializeDeprecated::loadOldPackfileOnHeap
          (hkStreamReader *param_1,FormatDetails *param_2,ErrorDetails *param_3)

{
  int *in_RCX;
  
  if ((in_RCX == (int *)0x0) || (*in_RCX != 0)) {
    return 0;
  }
  *in_RCX = 7;
  hkStringPtr::operator=
            ((hkStringPtr *)(in_RCX + 2),
             "Packfile versioning support is not linked. Versioning packfiles at runtime was deprecated in Havok-7.0.0.\nTo do so requires linking some deprecated code from Source/Common/Compat/Deprecated\nIf you are using hkProductFeatures.cxx, ensure you do not define HK_EXCLUDE_FEATURE_SerializeDeprecatedPre700.\nNote that by default this pulls in a lot of code and data (mainly previous versions of hkClasses).\nSome extra effort is required to strip the unused code and data but it will still cost several hundred Kb.\nAlternatively, you can use Tools/PackfileConvert/AsseetCc2 to convert your packfiles the the latest version before loading.\n"
            );
  return 0;
}

