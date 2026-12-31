// hkTypeManager::appendTypeExpression(hkTypeManager::Type const*, hkOstream&)  Linux 0x136a820

/* hkTypeManager::appendTypeExpression(hkTypeManager::Type const*, hkOstream&) */

void hkTypeManager::appendTypeExpression(Type *param_1,hkOstream *param_2)

{
  int iVar1;
  char *pcVar2;
  hkOstream *phVar3;
  
  for (; param_1 != (Type *)0x0; param_1 = *(Type **)(param_1 + 8)) {
    switch(*(undefined4 *)param_1) {
    case 0:
      hkOstream::operator<<(param_2,"!");
      break;
    case 1:
      hkOstream::operator<<(param_2,"v");
      break;
    case 2:
      hkOstream::operator<<(param_2,"b");
      break;
    case 3:
      hkOstream::operator<<(param_2,"r");
      break;
    case 4:
      hkOstream::operator<<(param_2,"i");
      break;
    case 5:
      hkOstream::operator<<(param_2,"s");
      break;
    case 6:
      pcVar2 = (char *)Type::getTypeName(param_1);
      phVar3 = (hkOstream *)hkOstream::operator<<(param_2,"C");
      phVar3 = (hkOstream *)hkOstream::operator<<(phVar3,pcVar2);
      hkOstream::operator<<(phVar3,";");
      break;
    case 7:
      hkOstream::operator<<(param_2,"*");
      break;
    case 8:
      hkOstream::operator<<(param_2,"[]");
      break;
    case 9:
      iVar1 = Type::getTupleSize(param_1);
      phVar3 = (hkOstream *)hkOstream::operator<<(param_2,"{");
      phVar3 = (hkOstream *)hkOstream::operator<<(phVar3,iVar1);
      hkOstream::operator<<(phVar3,"}");
    }
  }
  return;
}

