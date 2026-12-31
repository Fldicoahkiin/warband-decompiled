// hkxEnvironment::convertToString(hkStringBuf&) const  Linux 0x1346160

/* hkxEnvironment::convertToString(hkStringBuf&) const */

void __thiscall hkxEnvironment::convertToString(hkxEnvironment *this,hkStringBuf *param_1)

{
  char cVar1;
  int iVar2;
  ulong *puVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  long lVar9;
  
  lVar9 = 0;
  hkStringBuf::clear(param_1);
  if (0 < *(int *)(this + 0x18)) {
    do {
      iVar8 = (int)lVar9;
      puVar3 = (ulong *)(lVar9 * 0x10 + *(long *)(this + 0x10));
      pcVar4 = (char *)(*puVar3 & 0xfffffffffffffffe);
      cVar1 = *pcVar4;
      pcVar6 = (char *)(puVar3[1] & 0xfffffffffffffffe);
      if (cVar1 == '\0') {
LAB_013461fb:
        pcVar5 = "";
      }
      else {
        if (((' ' < cVar1) && (cVar1 != '=')) && (cVar1 != ';')) {
          pcVar5 = pcVar4;
          do {
            pcVar5 = pcVar5 + 1;
            cVar1 = *pcVar5;
            if (cVar1 == '\0') goto LAB_013461fb;
          } while (((' ' < cVar1) && (cVar1 != '=')) && (cVar1 != ';'));
        }
        pcVar5 = "\"";
      }
      cVar1 = *pcVar6;
      if (cVar1 == '\0') {
LAB_01346248:
        pcVar7 = "";
      }
      else {
        if (((' ' < cVar1) && (cVar1 != '=')) && (cVar1 != ';')) {
          pcVar7 = pcVar6;
          do {
            pcVar7 = pcVar7 + 1;
            cVar1 = *pcVar7;
            if (cVar1 == '\0') goto LAB_01346248;
          } while (((' ' < cVar1) && (cVar1 != '=')) && (cVar1 != ';'));
        }
        pcVar7 = "\"";
      }
      hkStringBuf::appendPrintf
                ((char *)param_1,"%s%s%s=%s%s%s",pcVar5,pcVar4,pcVar5,pcVar7,pcVar6,pcVar7);
      iVar2 = *(int *)(this + 0x18);
      if (iVar8 < iVar2 + -1) {
        hkStringBuf::operator+=(param_1,"; ");
        iVar2 = *(int *)(this + 0x18);
      }
      lVar9 = lVar9 + 1;
    } while (iVar8 + 1 < iVar2);
  }
  return;
}

