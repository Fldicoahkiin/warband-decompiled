// hkDataClassNative::isSuperClass(hkDataClassImpl const*) const  Linux 0x1359340

/* hkDataClassNative::isSuperClass(hkDataClassImpl const*) const */

undefined8 __thiscall
hkDataClassNative::isSuperClass(hkDataClassNative *this,hkDataClassImpl *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  while( true ) {
    if (param_1 == (hkDataClassImpl *)0x0) {
      return 0;
    }
    pcVar2 = (char *)(**(code **)(*(long *)this + 0x18))(this);
    pcVar3 = (char *)(**(code **)(*(long *)param_1 + 0x18))(param_1);
    iVar1 = hkString::strCmp(pcVar3,pcVar2);
    if (iVar1 == 0) break;
    param_1 = (hkDataClassImpl *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
  }
  return 1;
}

