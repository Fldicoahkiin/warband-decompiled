// hkSerializeDeprecated::readXmlPackfileHeader(hkStreamReader*, hkSerializeDeprecated::XmlPackfileHeader&, hkSerializeUtil::ErrorDetails*)  macOS 0x10084afb0

undefined8 FUN_10084afb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long *local_50;
  undefined1 local_48 [40];
  
  if (param_4 != (int *)0x0) {
    FUN_100863c30(local_48);
    local_50 = (long *)0x0;
    iVar5 = FUN_100863e40(local_48,&local_50,param_2);
    if (iVar5 == 0) {
      if (((*(int *)((long)local_50 + 0xc) == 1) && (local_50 != (long *)0x0)) &&
         ((char *)(local_50[2] & 0xfffffffffffffffeU) != (char *)0x0)) {
        iVar5 = _strcmp((char *)(local_50[2] & 0xfffffffffffffffeU),"hkpackfile");
        if ((iVar5 == 0) && (*param_4 == 0)) {
          *param_4 = 7;
          FUN_100816c60(param_4 + 2,
                        "Packfile versioning support is not linked. Versioning packfiles at runtime was deprecated in Havok-7.0.0.\nTo do so requires linking some deprecated code from Source/Common/Compat/Deprecated\nIf you are using hkProductFeatures.cxx, ensure you do not define HK_EXCLUDE_FEATURE_SerializeDeprecatedPre700.\nNote that by default this pulls in a lot of code and data (mainly previous versions of hkClasses).\nSome extra effort is required to strip the unused code and data but it will still cost several hundred Kb.\nAlternatively, you can use Tools/PackfileConvert/AsseetCc2 to convert your packfiles the the latest version before loading.\n"
                       );
        }
      }
      plVar3 = local_50;
      if (0xffff < *(uint *)(local_50 + 1)) {
        puVar1 = (uint *)(local_50 + 1);
        do {
          uVar2 = *puVar1;
          uVar6 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar6,puVar1);
        } while (cVar4 == '\0');
        if (uVar6 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
    }
    FUN_100863cf0(local_48);
  }
  return 1;
}

