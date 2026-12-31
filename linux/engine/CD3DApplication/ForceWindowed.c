// CD3DApplication::ForceWindowed()  Linux 0x10e1300

/* CD3DApplication::ForceWindowed() */

undefined8 __thiscall CD3DApplication::ForceWindowed(CD3DApplication *this)

{
  if (this[0x1c] == (CD3DApplication)0x0) {
    this[0x1c] = (CD3DApplication)0x1;
    (**(code **)(*(long *)this + 0x80))(this,1);
    Cleanup3DEnvironment(this);
    Initialize3DEnvironment();
    (**(code **)(*(long *)this + 0x80))(this,0);
    return 0;
  }
  return 0;
}

