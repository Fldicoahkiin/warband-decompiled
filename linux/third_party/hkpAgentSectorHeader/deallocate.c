// hkpAgentSectorHeader::deallocate()  Linux 0x128d160

/* hkpAgentSectorHeader::deallocate() */

void __thiscall hkpAgentSectorHeader::deallocate(hkpAgentSectorHeader *this)

{
  undefined8 uVar1;
  hkpAgentSectorHeader *phVar2;
  int iVar3;
  int iVar4;
  undefined8 *in_FS_OFFSET;
  
  phVar2 = this + 0x20;
  iVar4 = *(int *)this;
  if (0 < iVar4) {
    iVar3 = 0;
    do {
      uVar1 = *(undefined8 *)phVar2;
      iVar3 = iVar3 + 1;
      phVar2 = phVar2 + 8;
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),uVar1,*(undefined4 *)(this + 8));
      iVar4 = *(int *)this;
    } while (iVar3 < iVar4);
  }
                    /* WARNING: Could not recover jumptable at 0x0128d1ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,(short)iVar4 * 8 + 0x20);
  return;
}

