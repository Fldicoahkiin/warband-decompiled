// hkpMountedBallGun::~hkpMountedBallGun()  Linux 0x13275a0

/* hkpMountedBallGun::~hkpMountedBallGun() */

void __thiscall hkpMountedBallGun::~hkpMountedBallGun(hkpMountedBallGun *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpMountedBallGun_019d15d0;
  hkpBallGun::~hkpBallGun((hkpBallGun *)this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x80;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x013275ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

