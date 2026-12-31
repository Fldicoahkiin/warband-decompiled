// CD3DApplication::Initialize3DEnvironment_Imp()  Linux 0x10e0a60

/* CD3DApplication::Initialize3DEnvironment_Imp() */

undefined8 __thiscall CD3DApplication::Initialize3DEnvironment_Imp(CD3DApplication *this)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(long *)this + 0x20);
  if (pcVar1 == InitDeviceObjects) {
    pcVar1 = *(code **)(*(long *)this + 0x28);
    this[0x21] = (CD3DApplication)0x1;
  }
  else {
    (*pcVar1)();
    this[0x21] = (CD3DApplication)0x1;
    pcVar1 = *(code **)(*(long *)this + 0x28);
  }
  if (pcVar1 == RestoreDeviceObjects) {
    this[0x22] = (CD3DApplication)0x1;
    return 0;
  }
  (*pcVar1)(this);
  this[0x22] = (CD3DApplication)0x1;
  return 0;
}

