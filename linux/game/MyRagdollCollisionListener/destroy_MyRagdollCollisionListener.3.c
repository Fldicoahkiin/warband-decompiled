// MyRagdollCollisionListener::~MyRagdollCollisionListener()  Linux 0xe60b80

/* MyRagdollCollisionListener::~MyRagdollCollisionListener() */

void __thiscall
MyRagdollCollisionListener::~MyRagdollCollisionListener(MyRagdollCollisionListener *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  long *in_FS_OFFSET;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x28;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x00e60baa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(long **)(*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

