// hkpConvexListAgent::switchToStreamMode(hkpConstraintOwner&)  Linux 0x1201260

/* hkpConvexListAgent::switchToStreamMode(hkpConstraintOwner&) */

void __thiscall
hkpConvexListAgent::switchToStreamMode(hkpConvexListAgent *this,hkpConstraintOwner *param_1)

{
  hkGskManifold_cleanup(this + 0x40,*(undefined8 *)(this + 0x10),param_1);
  this[0x90] = (hkpConvexListAgent)0x0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  hkAgent1nMachine_Create(this + 0x40);
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined2 *)(this + 0x92) = 0x19;
  return;
}

