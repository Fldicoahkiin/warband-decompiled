// hkArrayStreamWriter::~hkArrayStreamWriter()  Linux 0x11082d0

/* hkArrayStreamWriter::~hkArrayStreamWriter() */

void __thiscall hkArrayStreamWriter::~hkArrayStreamWriter(hkArrayStreamWriter *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkArrayStreamWriter_0196cc90;
  if ((*(int *)(this + 0x24) == 0) && (*(long *)(this + 0x10) != 0)) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(long *)(this + 0x10),0x10);
  }
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

