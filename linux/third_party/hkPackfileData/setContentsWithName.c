// hkPackfileData::setContentsWithName(void*, char const*)  Linux 0x1366330

/* hkPackfileData::setContentsWithName(void*, char const*) */

void hkPackfileData::setContentsWithName(void *param_1,char *param_2)

{
  *(char **)((long)param_1 + 0x10) = param_2;
  return;
}

