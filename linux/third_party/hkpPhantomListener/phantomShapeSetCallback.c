// hkpPhantomListener::phantomShapeSetCallback(hkpPhantom*)  Linux 0x131f810

/* hkpPhantomListener::phantomShapeSetCallback(hkpPhantom*) */

void __thiscall
hkpPhantomListener::phantomShapeSetCallback(hkpPhantomListener *this,hkpPhantom *param_1)

{
  if (*(long *)(param_1 + 0x10) == 0) {
    return;
  }
  (**(code **)(*(long *)this + 0x18))();
                    /* WARNING: Could not recover jumptable at 0x0131f84c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x10))(this,param_1);
  return;
}

