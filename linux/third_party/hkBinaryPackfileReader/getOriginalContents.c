// hkBinaryPackfileReader::getOriginalContents() const  Linux 0x11c5500

/* hkBinaryPackfileReader::getOriginalContents() const */

undefined8 __thiscall hkBinaryPackfileReader::getOriginalContents(hkBinaryPackfileReader *this)

{
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar2;
  undefined8 uVar3;
  
  lVar1 = *(long *)this;
  if ((*(int *)(*(long *)(this + 0x30) + 0x1c) < 0) || (*(int *)(*(long *)(this + 0x30) + 0x18) < 0)
     ) {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar1 + 0x90);
    uVar2 = (**(code **)(lVar1 + 0x88))(this,"__data__");
                    /* WARNING: Could not recover jumptable at 0x011c5551. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)(this,uVar2,0,UNRECOVERED_JUMPTABLE);
    return uVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x011c5571. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(lVar1 + 0x90))();
  return uVar3;
}

