// hkOstream::hkOstream(hkMemoryTrack*)  Linux 0x10fb450

/* hkOstream::hkOstream(hkMemoryTrack*) */

undefined ** __thiscall hkOstream::hkOstream(hkOstream *this,hkMemoryTrack *param_1)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  undefined **ppuVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkOstream_0196c1d0;
  plVar4 = (long *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
  *(undefined4 *)(plVar4 + 1) = 0xffff0001;
  plVar4[2] = (long)param_1;
  *(undefined4 *)(plVar4 + 3) = 1;
  ppuVar5 = &PTR__hkMemoryTrackStreamWriter_0196cc10;
  *plVar4 = (long)&PTR__hkMemoryTrackStreamWriter_0196cc10;
  plVar3 = *(long **)(this + 0x10);
  if (((plVar3 != (long *)0x0) && (plVar4 != plVar3)) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar3 + 1);
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      ppuVar5 = (undefined **)(ulong)uVar1;
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar2 - 1) == 0) {
      ppuVar5 = (undefined **)(**(code **)(*plVar3 + 0x20))();
      *(long **)(this + 0x10) = plVar4;
      return ppuVar5;
    }
  }
  *(long **)(this + 0x10) = plVar4;
  return ppuVar5;
}

