// hkXmlObjectReader::readRaw(hkStreamReader*, void*, int)  Linux 0x136f6e0

/* hkXmlObjectReader::readRaw(hkStreamReader*, void*, int) */

int __thiscall
hkXmlObjectReader::readRaw
          (hkXmlObjectReader *this,hkStreamReader *param_1,void *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char local_38 [24];
  
  do {
    iVar1 = (**(code **)(*(long *)param_1 + 0x30))(param_1,local_38,1);
    if (iVar1 != 1) break;
  } while ((((local_38[0] == '\t') || (local_38[0] == ' ')) || (local_38[0] == '\r')) ||
          (local_38[0] == '\n'));
  pcVar3 = "![CDATA[";
  do {
    pcVar3 = pcVar3 + 1;
    (**(code **)(*(long *)param_1 + 0x30))(param_1,local_38,1);
  } while (*pcVar3 != '\0');
  iVar1 = base64read(param_1,param_2,param_3);
  if (iVar1 == 0) {
    do {
      iVar2 = (**(code **)(*(long *)param_1 + 0x30))(param_1,local_38,1);
      if (iVar2 != 1) break;
    } while (((local_38[0] == '\t') || (local_38[0] == ' ')) ||
            ((local_38[0] == '\r' || (local_38[0] == '\n'))));
    pcVar3 = "]>";
    do {
      pcVar3 = pcVar3 + 1;
      (**(code **)(*(long *)param_1 + 0x30))(param_1,local_38,1);
    } while (*pcVar3 != '\0');
  }
  return iVar1;
}

