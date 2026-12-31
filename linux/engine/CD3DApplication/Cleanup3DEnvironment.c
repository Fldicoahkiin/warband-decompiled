// CD3DApplication::Cleanup3DEnvironment()  Linux 0x10e0fd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CD3DApplication::Cleanup3DEnvironment() */

void __thiscall CD3DApplication::Cleanup3DEnvironment(CD3DApplication *this)

{
  neosmart::WaitForEvent(hEvent_directxcopy_end,0xffffffff);
  rglCritical_section::enter((rglCritical_section *)directx_cs,true);
  if (this[0x22] != (CD3DApplication)0x0) {
    this[0x22] = (CD3DApplication)0x0;
    if (*(code **)(*(long *)this + 0x50) != InvalidateDeviceObjects_Imp) {
      (**(code **)(*(long *)this + 0x50))(this);
    }
  }
  finish_directx_calls();
  if (this[0x21] != (CD3DApplication)0x0) {
    this[0x21] = (CD3DApplication)0x0;
    if (*(code **)(*(long *)this + 0x58) != DeleteDeviceObjects) {
      (**(code **)(*(long *)this + 0x58))(this);
    }
  }
  finish_directx_calls();
  *(undefined4 *)(this + 0xc) = 1;
  _DAT_0448fce0 = 0;
  rglCritical_section::leave((rglCritical_section *)directx_cs,true);
  return;
}

