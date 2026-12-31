// hkpConvexListAgent::switchToGskMode(hkpConstraintOwner&)  Linux 0x12012d0

/* hkpConvexListAgent::switchToGskMode(hkpConstraintOwner&) */

void __thiscall
hkpConvexListAgent::switchToGskMode(hkpConvexListAgent *this,hkpConstraintOwner *param_1)

{
  hkAgent1nMachine_Destroy
            (this + 0x40,*(undefined8 *)(this + 0x88),*(undefined8 *)(this + 0x10),param_1);
  *(undefined4 *)(this + 0x40) = 0;
  this[0x90] = (hkpConvexListAgent)0x1;
  return;
}

