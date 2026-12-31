// hkBinaryPackfileReader::getOriginalContentsClassName() const  Linux 0x11c5580

/* hkBinaryPackfileReader::getOriginalContentsClassName() const */

undefined8 __thiscall
hkBinaryPackfileReader::getOriginalContentsClassName(hkBinaryPackfileReader *this)

{
  undefined8 uVar1;
  
  if ((*(int *)(*(long *)(this + 0x30) + 0x24) < 0) || (*(int *)(*(long *)(this + 0x30) + 0x20) < 0)
     ) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x011c559c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(long *)this + 0x90))();
  return uVar1;
}

