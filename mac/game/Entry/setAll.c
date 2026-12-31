// hkFileSystem::Entry::setAll(hkFileSystem*, char const*, hkFlags<hkFileSystem::Entry::FlagValues, unsigned int>, hkFileSystem::TimeStamp, long)  macOS 0x1007f4ab0

void FUN_1007f4ab0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  *param_1 = param_2;
  FUN_100816c60(param_1 + 1,param_3);
  *(undefined4 *)(param_1 + 4) = param_4;
  param_1[2] = param_5;
  param_1[3] = param_6;
  return;
}

