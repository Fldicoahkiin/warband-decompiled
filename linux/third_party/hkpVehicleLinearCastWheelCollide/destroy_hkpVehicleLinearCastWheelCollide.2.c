// hkpVehicleLinearCastWheelCollide::~hkpVehicleLinearCastWheelCollide()  Linux 0x133d610

/* hkpVehicleLinearCastWheelCollide::~hkpVehicleLinearCastWheelCollide() */

void __thiscall
hkpVehicleLinearCastWheelCollide::~hkpVehicleLinearCastWheelCollide
          (hkpVehicleLinearCastWheelCollide *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpVehicleLinearCastWheelCollide(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x58;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0133d64c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

