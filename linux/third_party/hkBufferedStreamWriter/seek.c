// hkBufferedStreamWriter::seek(int, hkStreamWriter::SeekWhence)  Linux 0x1109850

/* hkBufferedStreamWriter::seek(int, hkStreamWriter::SeekWhence) */

undefined8 __thiscall
hkBufferedStreamWriter::seek(hkBufferedStreamWriter *this,int param_1,int param_3)

{
  undefined8 uVar1;
  
  if (*(long *)(this + 0x10) != 0) {
    flushBuffer(this);
    uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x48))(*(long **)(this + 0x10),param_1,param_3);
    return uVar1;
  }
  if (param_3 == 1) {
    param_1 = param_1 + *(int *)(this + 0x20);
  }
  else if (param_3 == 2) {
    param_1 = *(int *)(this + 0x20) - param_1;
  }
  else if (param_3 != 0) goto LAB_011098c0;
  if (-1 < param_1) {
    if (*(int *)(this + 0x24) < param_1) {
      *(int *)(this + 0x20) = *(int *)(this + 0x24);
      return 1;
    }
    *(int *)(this + 0x20) = param_1;
    return 0;
  }
LAB_011098c0:
  *(undefined4 *)(this + 0x20) = 0;
  return 1;
}

