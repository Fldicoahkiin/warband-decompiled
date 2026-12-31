// hkMemoryMeshVertexBuffer::~hkMemoryMeshVertexBuffer()  Linux 0x11d1180

/* hkMemoryMeshVertexBuffer::~hkMemoryMeshVertexBuffer() */

void __thiscall hkMemoryMeshVertexBuffer::~hkMemoryMeshVertexBuffer(hkMemoryMeshVertexBuffer *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  ~hkMemoryMeshVertexBuffer(this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x1b0;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x011d11bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

