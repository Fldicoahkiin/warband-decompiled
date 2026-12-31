// hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape()  Linux 0x121bce0

/* hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape() */

void __thiscall
hkpStorageExtendedMeshShape::~hkpStorageExtendedMeshShape(hkpStorageExtendedMeshShape *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkpStorageExtendedMeshShape(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x160;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0121bd1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

