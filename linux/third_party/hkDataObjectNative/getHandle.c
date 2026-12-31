// hkDataObjectNative::getHandle() const  Linux 0x1359300

/* hkDataObjectNative::getHandle() const */

undefined1  [16] __thiscall hkDataObjectNative::getHandle(hkDataObjectNative *this)

{
  undefined8 uVar1;
  char cVar2;
  hkClass *this_00;
  undefined1 auVar3 [16];
  
  this_00 = *(hkClass **)(this + 0x18);
  uVar1 = *(undefined8 *)(this + 0x10);
  cVar2 = hkClass::hasVtable(this_00);
  if (cVar2 != '\0') {
    this_00 = (hkClass *)0x0;
  }
  auVar3._8_8_ = this_00;
  auVar3._0_8_ = uVar1;
  return auVar3;
}

