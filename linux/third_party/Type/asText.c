// hkTypeManager::Type::asText(hkTypeManager::Type const*, hkOstream&)  Linux 0x1369630

/* hkTypeManager::Type::asText(hkTypeManager::Type const*, hkOstream&) */

void hkTypeManager::Type::asText(Type *param_1,hkOstream *param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  hkOstream *phVar4;
  
  for (; param_1 != (Type *)0x0; param_1 = *(Type **)(param_1 + 8)) {
    switch(*(undefined4 *)param_1) {
    case 0:
      hkOstream::operator<<(param_2,"!");
      break;
    case 1:
      hkOstream::operator<<(param_2,"void");
      break;
    case 2:
      hkOstream::operator<<(param_2,"byte");
      break;
    case 3:
      hkOstream::operator<<(param_2,"real");
      break;
    case 4:
      hkOstream::operator<<(param_2,"int");
      break;
    case 5:
      hkOstream::operator<<(param_2,"cstring");
      break;
    case 6:
      lVar2 = getTypeName(param_1);
      if (lVar2 == 0) {
        hkOstream::operator<<(param_2,"homogeneous/variant class");
      }
      else {
        pcVar3 = (char *)getTypeName(param_1);
        phVar4 = (hkOstream *)hkOstream::operator<<(param_2,"class ");
        hkOstream::operator<<(phVar4,pcVar3);
      }
      break;
    case 7:
      hkOstream::operator<<(param_2,"*");
      break;
    case 8:
      hkOstream::operator<<(param_2,"[]");
      break;
    case 9:
      iVar1 = *(int *)(param_1 + 0x10);
      phVar4 = (hkOstream *)hkOstream::operator<<(param_2,"{");
      phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,iVar1);
      hkOstream::operator<<(phVar4,"}");
    }
  }
  return;
}

