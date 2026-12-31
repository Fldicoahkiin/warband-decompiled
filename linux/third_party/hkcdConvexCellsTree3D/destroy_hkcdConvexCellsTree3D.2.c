// hkcdConvexCellsTree3D::~hkcdConvexCellsTree3D()  Linux 0x1157260

/* hkcdConvexCellsTree3D::~hkcdConvexCellsTree3D() */

void __thiscall hkcdConvexCellsTree3D::~hkcdConvexCellsTree3D(hkcdConvexCellsTree3D *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkcdConvexCellsTree3D(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x38;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0115729c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

