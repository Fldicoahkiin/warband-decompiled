// hkPackfileWriter::getCurrentVersion(char*, int)  Linux 0x1366ff0

/* hkPackfileWriter::getCurrentVersion(char*, int) */

void hkPackfileWriter::getCurrentVersion(char *param_1,int param_2)

{
  hkString::snprintf(param_1,param_2,"%s","hk_2014.2.0-r1");
  return;
}

