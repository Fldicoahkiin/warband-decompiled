// FUN_01180570  Linux 0x1180570

void FUN_01180570(hkVariant *param_1,hkVariant *param_2)

{
  hkVersionUtil::renameMember(param_1,"maxNegForce",param_2,"minForce");
  hkVersionUtil::renameMember(param_1,"maxPosForce",param_2,"maxForce");
  return;
}

