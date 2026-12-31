// FUN_01192000  Linux 0x1192000

void FUN_01192000(hkVariant *param_1,hkVariant *param_2)

{
  hkVersionUtil::renameMember(param_1,"deformationRestitution",param_2,"softness");
  return;
}

