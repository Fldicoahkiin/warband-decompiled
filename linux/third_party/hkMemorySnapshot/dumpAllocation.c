// hkMemorySnapshot::dumpAllocation(hkMemorySnapshot::Allocation const&, hkOstream&) const  Linux 0x1112140

/* hkMemorySnapshot::dumpAllocation(hkMemorySnapshot::Allocation const&, hkOstream&) const */

void __thiscall
hkMemorySnapshot::dumpAllocation(hkMemorySnapshot *this,Allocation *param_1,hkOstream *param_2)

{
  int iVar1;
  hkOstream *phVar2;
  char *pcVar3;
  
  hkOstream::operator<<(param_2,"Alloc: ");
  iVar1 = *(int *)(param_1 + 8);
  phVar2 = (hkOstream *)hkOstream::operator<<(param_2,*(void **)param_1);
  phVar2 = (hkOstream *)hkOstream::operator<<(phVar2," Size: ");
  phVar2 = (hkOstream *)hkOstream::operator<<(phVar2,iVar1);
  hkOstream::operator<<(phVar2,"\n");
  iVar1 = *(int *)(param_1 + 0xc);
  phVar2 = (hkOstream *)hkOstream::operator<<(param_2,*(void **)param_1);
  phVar2 = (hkOstream *)hkOstream::operator<<(phVar2," Provider: ");
  pcVar3 = "overhead";
  phVar2 = (hkOstream *)hkOstream::operator<<(phVar2,iVar1);
  hkOstream::operator<<(phVar2,"\n");
  if ((param_1[0x14] != (Allocation)0x0) && (pcVar3 = "used", param_1[0x14] != (Allocation)0x1)) {
    pcVar3 = "unused";
  }
  phVar2 = (hkOstream *)hkOstream::operator<<(param_2,*(void **)param_1);
  phVar2 = (hkOstream *)hkOstream::operator<<(phVar2," Status: ");
  phVar2 = (hkOstream *)hkOstream::operator<<(phVar2,pcVar3);
  hkOstream::operator<<(phVar2,"\n");
  hkStackTracer::CallTree::dumpTrace((CallTree *)(this + 0x40),*(int *)(param_1 + 0x10),param_2);
  return;
}

