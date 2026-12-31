// hkIstream::hkIstream(char const*)  Linux 0x1381710

/* hkIstream::hkIstream(char const*) */

ulong __thiscall hkIstream::hkIstream(hkIstream *this,char *param_1)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkIstream_019d9950;
  uVar4 = (**(code **)(*hkSingleton<hkFileSystem>::s_instance + 0x28))
                    (hkSingleton<hkFileSystem>::s_instance,param_1,1);
  plVar3 = *(long **)(this + 0x10);
  uVar5 = uVar4;
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar3 + 1);
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar5 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar2 - 1) == 0) {
      uVar5 = (**(code **)(*plVar3 + 0x20))();
      *(ulong *)(this + 0x10) = uVar4;
      return uVar5;
    }
  }
  *(ulong *)(this + 0x10) = uVar4;
  return uVar5;
}

