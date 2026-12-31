// hkTypeManager::Type::asText(hkOstream&) const  Linux 0x13697d0

/* hkTypeManager::Type::asText(hkOstream&) const */

void __thiscall hkTypeManager::Type::asText(Type *this,hkOstream *param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  hkOstream *phVar4;
  
  for (; this != (Type *)0x0; this = *(Type **)(this + 8)) {
    switch(*(undefined4 *)this) {
    case 0:
      hkOstream::operator<<(param_1,"!");
      break;
    case 1:
      hkOstream::operator<<(param_1,"void");
      break;
    case 2:
      hkOstream::operator<<(param_1,"byte");
      break;
    case 3:
      hkOstream::operator<<(param_1,"real");
      break;
    case 4:
      hkOstream::operator<<(param_1,"int");
      break;
    case 5:
      hkOstream::operator<<(param_1,"cstring");
      break;
    case 6:
      lVar2 = getTypeName(this);
      if (lVar2 == 0) {
        hkOstream::operator<<(param_1,"homogeneous/variant class");
      }
      else {
        pcVar3 = (char *)getTypeName(this);
        phVar4 = (hkOstream *)hkOstream::operator<<(param_1,"class ");
        hkOstream::operator<<(phVar4,pcVar3);
      }
      break;
    case 7:
      hkOstream::operator<<(param_1,"*");
      break;
    case 8:
      hkOstream::operator<<(param_1,"[]");
      break;
    case 9:
      iVar1 = *(int *)(this + 0x10);
      phVar4 = (hkOstream *)hkOstream::operator<<(param_1,"{");
      phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,iVar1);
      hkOstream::operator<<(phVar4,"}");
    }
  }
  return;
}

