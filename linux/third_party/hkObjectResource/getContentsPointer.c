// hkObjectResource::getContentsPointer(char const*, hkTypeInfoRegistry const*) const  Linux 0x1365290

/* hkObjectResource::getContentsPointer(char const*, hkTypeInfoRegistry const*) const */

undefined8 hkObjectResource::getContentsPointer(char *param_1,hkTypeInfoRegistry *param_2)

{
  long *plVar1;
  char cVar2;
  undefined8 uVar3;
  hkClass *phVar4;
  hkClass *this;
  
  if (param_2 != (hkTypeInfoRegistry *)0x0) {
    plVar1 = *(long **)(param_1 + 0x20);
    uVar3 = hkClass::getName(*(hkClass **)(param_1 + 0x18));
    phVar4 = (hkClass *)(**(code **)(*plVar1 + 0x30))(plVar1,uVar3);
    this = (hkClass *)(**(code **)(*plVar1 + 0x30))(plVar1,param_2);
    cVar2 = hkClass::isSuperClass(this,phVar4);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return *(undefined8 *)(param_1 + 0x10);
}

