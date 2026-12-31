// hkBinaryPackfileReader::getContentsClassName() const  Linux 0x11c55b0

/* hkBinaryPackfileReader::getContentsClassName() const */

void __thiscall hkBinaryPackfileReader::getContentsClassName(hkBinaryPackfileReader *this)

{
  if (*(hkPackfileObjectUpdateTracker **)(this + 0xe8) == (hkPackfileObjectUpdateTracker *)0x0) {
    getOriginalContentsClassName(this);
    return;
  }
  hkPackfileObjectUpdateTracker::getTopLevelClassName
            (*(hkPackfileObjectUpdateTracker **)(this + 0xe8));
  return;
}

