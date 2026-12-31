// FUN_10084af80  macOS 0x10084af80

undefined1  [16] FUN_10084af80(void)

{
  undefined1 auVar1 [16];
  ulong in_RAX;
  int *in_RCX;
  
  if ((in_RCX != (int *)0x0) && (*in_RCX == 0)) {
    *in_RCX = 7;
    FUN_100816c60(in_RCX + 2,
                  "Packfile versioning support is not linked. Versioning packfiles at runtime was deprecated in Havok-7.0.0.\nTo do so requires linking some deprecated code from Source/Common/Compat/Deprecated\nIf you are using hkProductFeatures.cxx, ensure you do not define HK_EXCLUDE_FEATURE_SerializeDeprecatedPre700.\nNote that by default this pulls in a lot of code and data (mainly previous versions of hkClasses).\nSome extra effort is required to strip the unused code and data but it will still cost several hundred Kb.\nAlternatively, you can use Tools/PackfileConvert/AsseetCc2 to convert your packfiles the the latest version before loading.\n"
                 );
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = in_RAX;
  return auVar1 << 0x40;
}

