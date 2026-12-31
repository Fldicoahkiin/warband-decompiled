// hkDataWorldDict::findObjectsByBaseClass(char const*, hkArray<hkDataObjectImpl*, hkContainerTempAllocator>&) const  Linux 0x134c3e0

/* hkDataWorldDict::findObjectsByBaseClass(char const*, hkArray<hkDataObjectImpl*,
   hkContainerTempAllocator>&) const */

void __thiscall
hkDataWorldDict::findObjectsByBaseClass(hkDataWorldDict *this,char *param_1,hkArray *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined4 *)(param_2 + 8) = 0;
  FUN_0134c160(uVar1,param_1,1,param_2);
  return;
}

