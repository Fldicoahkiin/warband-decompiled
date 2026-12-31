// CD3DApplication::CD3DApplication()  Linux 0x10e0990

/* CD3DApplication::CD3DApplication() */

void __thiscall CD3DApplication::CD3DApplication(CD3DApplication *this)

{
  *(undefined ***)this = &PTR_FindBestWindowedMode_01440c18;
  this[0x11] = (CD3DApplication)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1c] = (CD3DApplication)0x1;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x1d] = (CD3DApplication)0x0;
  this[0x10] = (CD3DApplication)0x0;
  *(undefined8 *)(this + 0x30) = 0;
  this[0x1e] = (CD3DApplication)0x0;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x1f] = (CD3DApplication)0x0;
  this[0x20] = (CD3DApplication)0x0;
  this[0x21] = (CD3DApplication)0x0;
  this[0x22] = (CD3DApplication)0x0;
  this[0x23] = (CD3DApplication)0x1;
  this[0x24] = (CD3DApplication)0x0;
  this[0x3c] = (CD3DApplication)0x0;
  this[0x96] = (CD3DApplication)0x0;
  *(undefined4 *)(this + 0xf0) = 400;
  *(undefined4 *)(this + 0xf4) = 300;
  this[0xf9] = (CD3DApplication)0x0;
  DXUtil_Timer_Init();
  Pause(this,true);
  this[0xf8] = (CD3DApplication)0x1;
  return;
}

