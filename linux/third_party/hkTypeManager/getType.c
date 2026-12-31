// hkTypeManager::getType(hkLegacyType::Type, char const*, int)  Linux 0x136abf0

/* hkTypeManager::getType(hkLegacyType::Type, char const*, int) */

Type * __thiscall hkTypeManager::getType(hkTypeManager *this,uint param_2,char *param_3,int param_4)

{
  Type *pTVar1;
  
  switch(param_2 & 0xf) {
  case 0:
    pTVar1 = *(Type **)(this + 0x20);
    break;
  case 1:
    pTVar1 = *(Type **)(this + 0x28);
    break;
  case 2:
    pTVar1 = *(Type **)(this + 0x38);
    break;
  case 3:
    pTVar1 = *(Type **)(this + 0x30);
    break;
  case 4:
    pTVar1 = (Type *)makeTuple(this,*(Type **)(this + 0x30),4);
    break;
  case 5:
    pTVar1 = (Type *)makeTuple(this,*(Type **)(this + 0x30),8);
    break;
  case 6:
    pTVar1 = (Type *)makeTuple(this,*(Type **)(this + 0x30),0xc);
    break;
  case 7:
    pTVar1 = (Type *)makeTuple(this,*(Type **)(this + 0x30),0x10);
    break;
  case 8:
    if (param_3 == (char *)0x0) {
      pTVar1 = (Type *)makePointer(this,*(Type **)(this + 0x10));
    }
    else {
      pTVar1 = (Type *)addClass(this,param_3);
      pTVar1 = (Type *)makePointer(this,pTVar1);
    }
    break;
  case 9:
    if (param_3 == (char *)0x0) {
      pTVar1 = *(Type **)(this + 0x10);
    }
    else {
      pTVar1 = (Type *)addClass(this,param_3);
    }
    break;
  case 10:
    pTVar1 = *(Type **)(this + 0x40);
    break;
  default:
    return (Type *)0x0;
  }
  if (pTVar1 != (Type *)0x0) {
    if ((param_2 & 0x10) != 0) {
      pTVar1 = (Type *)makeArray(this,pTVar1);
      return pTVar1;
    }
    if ((param_2 & 0x20) != 0) {
      pTVar1 = (Type *)makeTuple(this,pTVar1,param_4);
      return pTVar1;
    }
  }
  return pTVar1;
}

