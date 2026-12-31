// FUN_01198610  Linux 0x1198610

void FUN_01198610(hkVariant *param_1,hkVariant *param_2)

{
  hkVersionUtil::renameMember
            (param_1,"processContactCallbackDelay",param_2,"contactPointCallbackDelay");
  hkVersionUtil::renameMember
            (param_1,"numUserDatasInContactPointProperties",param_2,
             "numShapeKeysInContactPointProperties");
  return;
}

