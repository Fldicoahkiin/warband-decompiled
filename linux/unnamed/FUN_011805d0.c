// FUN_011805d0  Linux 0x11805d0

void FUN_011805d0(hkVariant *param_1,hkVariant *param_2)

{
  hkVersionUtil::renameMember(param_1,"maxNegForce",param_2,"minForce");
  hkVersionUtil::renameMember(param_1,"maxPosForce",param_2,"maxForce");
  return;
}

