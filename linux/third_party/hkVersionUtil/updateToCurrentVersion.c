// hkVersionUtil::updateToCurrentVersion(hkPackfileReader&, hkVersionRegistry const&)  Linux 0x11b1580

/* hkVersionUtil::updateToCurrentVersion(hkPackfileReader&, hkVersionRegistry const&) */

void hkVersionUtil::updateToCurrentVersion(hkPackfileReader *param_1,hkVersionRegistry *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)getDeprecatedCurrentVersion();
  updateToVersion(param_1,param_2,pcVar1);
  return;
}

